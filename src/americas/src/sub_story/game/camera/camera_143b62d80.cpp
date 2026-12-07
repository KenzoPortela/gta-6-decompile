#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b62d80.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_14652cfe0::vf3(void *a2)
{
    struct s_143b62d80_32 *v1, *v26;
    uint32_t v2, v3, v6, v8, v10, v17, v27;
    int32_t v4;
    uint64_t v5, v11, v13, v19, v28;
    uint8_t v7;
    void *v9, *v12, *v16, *v18;
    struct s_143b62d80_33 *v14, *v15;
    struct s_143b62d80_34 *v20;
    v256_t v21, v22, v23, v24, v25;
    struct s_143b62d80_35 *v29;

    v1 = (struct s_143b62d80_32 *)this->f0x8_64;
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
                v14 = ((struct s_143b62d80_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_143b62d80_33 *)v14->f0xe0_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0xe0_64 = *(uint64_u *)v16;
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
    v20 = (struct s_143b62d80_34 *)sub_144f97130(232);
    if (v20 != NULL) {
        v21 = *(v256_t *)&g_146177a40;
        v20->f0x0_32 = v2;
        v22 = *(v256_t *)&g_146177a60;
        *(v256_u *)(((char *)((void *)v20)) + 16) = v21;
        *(v256_u *)(((char *)((void *)v20)) + 48) = v256(0x4080000040800000, 0x4080000040800000, 0x4080000040800000, 0x4080000040800000);
        v23 = *(v256_t *)&g_146177a80;
        *(v256_u *)(((char *)((void *)v20)) + 80) = v22;
        v24 = *(v256_t *)&g_146177aa0;
        *(v256_u *)(((char *)((void *)v20)) + 112) = v23;
        v25 = *(v256_t *)&g_146177ac0;
        *(v256_u *)(((char *)((void *)v20)) + 144) = v24;
        *(v256_u *)(((char *)((void *)v20)) + 176) = v25;
        v20->f0xd0_64 = 0x40a0000040c80000;
        v20->f0xd8_32 = 0x40a00000;
        v20->f0xe0_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    v26 = (struct s_143b62d80_32 *)this->f0x8_64;
    v27 = v26->f0x8_32;
    if (v27 == 0) {
        v28 = 0;
    } else {
        v29 = ((struct s_143b62d80_35 *)(*(ptr_u *)(v26->f0x0_64 + ((uint64_t)(v2 % v27) << 3))));
        if (v29 == NULL) {
            return 0;
        }
        while (v2 != v29->f0x0_32) {
            v29 = (struct s_143b62d80_35 *)v29->f0xe0_64;
            if (v29 == NULL) {
                return 0;
            }
        }
        v28 = (uint64_t)v29 + 4;
    }
    return v28;
}
