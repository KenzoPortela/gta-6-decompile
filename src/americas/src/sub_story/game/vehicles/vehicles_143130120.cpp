#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143130120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/task/ai_14312fdf0.h"

void *class_1463ce370::vf17(void *a2)
{
    sub_143130140(((struct class_1463cdf90 *)(this)), a2, *(uint32_u *)(this->f0x8_64 + 64));
    return a2;
}

void sub_143130140(struct class_1463cdf90 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v10, v11, v13, v14, v15;
    struct s_143130140_34 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_143130140_35 *v5;
    void *v8, *v12;
    struct s_143130140_33 *v9;
    uint64_t local_20;

    if (a3 <= 4) {
        switch ((uint64_t)a3) {
        case 0: case 3:
            ((struct class_1463cdf90 *)(a1))->vf17(a2); return;
        case 1:
            break;
        case 2:
            v1 = *(uint128_t *)(a1->f0x8_64 + 16);
            *(uint128_t *)a2 = v1;
            return;
        case 4:
            sub_140240750(((struct class_1463cd830 *)(*(uint64_u *)(a1->f0x18_64 + 72))), &local_20, *(uint32_u *)(a1->f0x8_64 + 56), 1, 0);
            v2 = (struct s_143130140_34 *)local_20;
            if (v2 == NULL) {
                v1 = 0;
                *(uint128_t *)a2 = v1;
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   == 0) {
                v1 = 0;
                *(uint128_t *)a2 = v1;
                return;
            }
            v3 = v2->f0x110_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 == 0x1ffff) {
                v1 = 0;
                *(uint128_t *)a2 = v1;
                return;
            }
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v1 = 0;
                *(uint128_t *)a2 = v1;
                return;
            }
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
                v1 = 0;
                *(uint128_t *)a2 = v1;
                return;
            }
            v7 = v5->f0x30_32;
            if ((v6 & v7) != v7) {
                v1 = 0;
                *(uint128_t *)a2 = v1;
                return;
            }
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) {
                v1 = 0;
                *(uint128_t *)a2 = v1;
                return;
            }
            v9 = (struct s_143130140_33 *)a1->f0x8_64;
            v10 = v9->f0x14_32;
            v11 = v9->f0x18_32;
            v12 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
            v13 = *(uint128_t *)(((char *)(v12)) + 112);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v9->f0x10_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 80), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 64), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13))));
            return;
        default:
            __unreachable();
        }
    }
    if (*(uint32_u *)(a1->f0x8_64 + 64) == 1) {
        ((struct class_1463cdf90 *)(a1))->vf17(a2); return;
    }
    v1 = 0;
    *(uint128_t *)a2 = v1;
    return;
}
