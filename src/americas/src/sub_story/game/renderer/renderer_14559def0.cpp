#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14559def0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

uint64_t class_14667d0d0::vf3(void *a2)
{
    struct s_14559def0_32 *v1, *v18;
    uint32_t v2, v3, v4, v5, v7, v14, v19;
    void *v6, *v9, *v13;
    uint64_t v8, v10, v15, v16, v20;
    struct s_14559def0_35 *v11, *v12;
    struct s_14559def0_33 *v17;
    struct s_14559def0_34 *v21;

    v1 = (struct s_14559def0_32 *)this->f0x8_64;
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x8_32;
    if (v3 == 0) {
        sub_145810bd0(v1);
        v4 = v1->f0x8_32;
    } else {
        v4 = v3;
    }
    v5 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v5;
    if (v5 != v4 || v1->f0x17_8 == 0) {
        v6 = (void *)v1->f0x0_64;
    } else {
        v7 = (uint32_t)sub_1400f6200(v4);
        v8 = (uint64_t)v7 << 3;
        v6 = (void *)sub_144f97130((int32_t)v7 > -1 ? v8 : 0xffffffffffffffff);
        memset(v6, 0, v8);
        v9 = (void *)v1->f0x0_64;
        if (v4 != 0) {
            v10 = 0;
            do {
                v11 = ((struct s_14559def0_35 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
                while (v11 != NULL) {
                    v12 = (struct s_14559def0_35 *)v11->f0x18_64;
                    v13 = ((char *)(v6)) + ((uint64_t)(v11->f0x0_32 % v7) << 3);
                    v11->f0x18_64 = *(uint64_u *)v13;
                    *(ptr_u *)v13 = v11;
                    v11 = v12;
                }
                v10 = v10 + 1;
            } while (v10 != v4);
        }
        v1->f0x8_32 = v7;
        if (v9 == NULL) {
            v14 = v7;
        } else {
            sub_144d9c130(((uint64_t)(v9)));
            v14 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v6;
        v4 = v14;
    }
    v15 = (uint64_t)(v2 % v4) << 3;
    v16 = *(uint64_u *)(((char *)(v6)) + v15);
    v17 = (struct s_14559def0_33 *)sub_144f97130(32);
    if (v17 != NULL) {
        v17->f0x0_32 = v2;
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v17)) + 8)), 0, 0);
        v17->f0x18_64 = v16;
        v6 = (void *)v1->f0x0_64;
    }
    *(ptr_u *)(((char *)(v6)) + v15) = v17;
    v18 = (struct s_14559def0_32 *)this->f0x8_64;
    v19 = v18->f0x8_32;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v21 = ((struct s_14559def0_34 *)(*(ptr_u *)(v18->f0x0_64 + ((uint64_t)(v2 % v19) << 3))));
        for (;;) {
            if (v21 == NULL) {
                v20 = 0;
                break;
            }
            if (v2 == v21->f0x0_32) {
                v20 = (uint64_t)v21 + 8;
                break;
            }
            v21 = (struct s_14559def0_34 *)v21->f0x18_64;
        }
    }
    return v20;
}
