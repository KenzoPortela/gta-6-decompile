#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144287e40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e71d60.h"
#include "americas/src/sub_story/game/animation/animation_144284440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_1465c3960::vf3(void *a2)
{
    struct s_144287e40_32 *v1, *v21;
    uint32_t v2, v3, v6, v8, v10, v17, v22;
    int32_t v4;
    uint64_t v5, v11, v13, v19, v23;
    uint8_t v7;
    void *v9, *v12, *v16, *v18;
    struct s_144287e40_33 *v14, *v15;
    struct s_144287e40_34 *v20;
    struct s_144287e40_35 *v24;

    v1 = (struct s_144287e40_32 *)this->f0x8_64;
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x8_32;
    if (!(v3 == 0)) {
        v6 = v3;
        v7 = v1->f0x17_8 == 0;
    } else {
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
                v14 = ((struct s_144287e40_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_144287e40_33 *)v14->f0xe8_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0xe8_64 = *(uint64_u *)v16;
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
    v18 = ((char *)(v9)) + ((uint64_t)(v2 % v6) << 3);
    v19 = *(uint64_u *)v18;
    v20 = (struct s_144287e40_34 *)sub_144f97130(240);
    if (v20 != NULL) {
        v20->f0x0_32 = v2;
        v20->f0x8_64 = (uint64_t)&g_1465c38b0;
        *(v256_u *)(((char *)((void *)v20)) + 16) = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
        *(v256_u *)(((char *)((void *)v20)) + 48) = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
        *(v256_u *)(((char *)((void *)v20)) + 80) = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
        *(v256_u *)(((char *)((void *)v20)) + 112) = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
        *(v256_u *)(((char *)((void *)v20)) + 144) = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
        *(v256_u *)(((char *)((void *)v20)) + 176) = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
        *(uint64_u *)(((char *)((void *)v20)) + 208) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v20)) + 216) = 0x3f8000003f800000;
        v20->f0xe0_64 = 0x3f800000;
        v20->f0xe8_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    v21 = (struct s_144287e40_32 *)this->f0x8_64;
    v22 = v21->f0x8_32;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v24 = ((struct s_144287e40_35 *)(*(ptr_u *)(v21->f0x0_64 + ((uint64_t)(v2 % v22) << 3))));
        if (v24 == NULL) {
            return 0;
        }
        while (v2 != v24->f0x0_32) {
            v24 = (struct s_144287e40_35 *)v24->f0xe8_64;
            if (v24 == NULL) {
                return 0;
            }
        }
        v23 = (uint64_t)v24 + 8;
    }
    return v23;
}
