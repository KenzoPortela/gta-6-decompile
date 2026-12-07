#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b4b10.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/physics/physics_1447b4980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_14667e750::vf3(void *a2)
{
    struct s_1447b4b10_32 *v1, *v22;
    uint32_t v2, v3, v6, v8, v10, v17, v23;
    int32_t v4;
    uint64_t v5, v11, v13, v18, v19, v24;
    uint8_t v7;
    void *v9, *v12, *v16, *v21;
    struct s_1447b4b10_33 *v14, *v15;
    struct s_1447b4b10_34 *v20;
    struct s_1447b4b10_35 *v25;

    v1 = (struct s_1447b4b10_32 *)this->f0x8_64;
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x8_32;
    if (v3 == 0) {
        v4 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v4;
        v1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        v1->f0x17_8 = 1;
        v6 = v4;
        v7 = 0;
    } else {
        v6 = v3;
        v7 = v1->f0x17_8 == 0;
    }
    v8 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v8;
    if (v8 != v6 || v7 != 0) {
        v9 = (void *)v1->f0x0_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v6);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)v1->f0x0_64;
        if (v6 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_1447b4b10_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_1447b4b10_33 *)v14->f0x18_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0x18_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v6);
        }
        v1->f0x8_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v9;
        v6 = v17;
    }
    v18 = (uint64_t)(v2 % v6) << 3;
    v19 = *(uint64_u *)(((char *)(v9)) + v18);
    v20 = (struct s_1447b4b10_34 *)sub_144f97130(32);
    if (v20 != NULL) {
        v20->f0x0_32 = v2;
        v21 = ((char *)((void *)v20)) + 8;
        *(uint128_u *)v21 = 0;
        sub_1401bd1f0(((struct s_140008d40_0 *)(v21)), 0, 0);
        v20->f0x18_64 = v19;
        v9 = (void *)v1->f0x0_64;
    }
    *(ptr_u *)(((char *)(v9)) + v18) = v20;
    v22 = (struct s_1447b4b10_32 *)this->f0x8_64;
    v23 = v22->f0x8_32;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v25 = ((struct s_1447b4b10_35 *)(*(ptr_u *)(v22->f0x0_64 + ((uint64_t)(v2 % v23) << 3))));
        if (v25 == NULL) {
            return 0;
        }
        while (v2 != v25->f0x0_32) {
            v25 = (struct s_1447b4b10_35 *)v25->f0x18_64;
            if (v25 == NULL) {
                return 0;
            }
        }
        v24 = (uint64_t)v25 + 8;
    }
    return v24;
}
