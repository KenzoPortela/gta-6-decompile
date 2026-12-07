#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417eb130.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

int32_t class_1466899e0::vf64(void *a2, void *a3)
{
    uint32_t v1, v3;
    struct s_1417eb130_32 *v2;
    void *v4;
    uint64_t v5, v9;
    v256_t v6;
    uint128_t v7, v8;
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = this->f0x128_32;
    v2 = (struct s_1417eb130_32 *)sub_144f1f810(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v4 = (void *)v2->f0x18_64;
        if (v4 == NULL) {
            v5 = v1;
        } else {
            v6 = *(v256_u *)(((char *)(a2)) + 64);
            *(v256_u *)&local_78[16] = *(v256_u *)(((char *)(a2)) + 80);
            *(v256_u *)local_78 = v6;
            v7 = *(uint128_t *)(((char *)(a2)) + 112);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
            VCALL(a2, 70)(a2, local_98);
            v2 = (struct s_1417eb130_32 *)VCALL(v4, 16)(v4, local_98, local_78);
            if (__builtin_expect(!!(a3 == NULL || (uint8_t)(uint64_t)v2 == 0), 1)) {
                v5 = __clobbered_rcx;
            } else {
                v9 = this->f0x8_64 + 56;
                *(uint64_u *)a3 = v9;
                v5 = __clobbered_rcx;
                v2 = (struct s_1417eb130_32 *)((v9 & 0xffffffffffffff00) | 1);
            }
        }
        v3 = (v5 & 0xffffffffffffff00) | ((v4 != NULL) & (uint8_t)(uint64_t)v2);
    }
    return v3;
}
