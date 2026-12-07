#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144defb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"

uint64_t sub_144defb90(struct s_144defb90_0 *a1, struct s_144defb90_1 *a2, uint32_t a3)
{
    float v1, v5;
    uint128_t v2, v3, v4, v6;
    uint64_t v7;
    uint128_t local_18;

    v1 = a2->f0x8_f32;
    if (a1->f0x480_f32 > v1 || v1 > a1->f0x484_f32) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    if (a3 != 2) {
        if (a3 == 0) {
            v3 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 16));
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = a1->f0x0_f32;
            v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            return v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        }
        if (a1->f0x460_8 == 1) {
            local_18 = v2;
            v7 = sub_144ed86f0((void *)a1 + 992, &local_18);
            return v7;
        }
    } else if (a1->f0x461_8 == 1) {
        return sub_144defc80((void *)a1 + 192, v2, a2->f0x4_32);
    }
    return 0;
}

void *sub_144defc40(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a020ec4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a020ec8;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        do {
            if (*(uint32_u *)v2 == a1) {
                return v2;
            }
            v2 = v2 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    return NULL;
}

uint64_t sub_144defc80(struct s_144defc80_0 *a1, float a2, uint128_t a3)
{
    uint32_t v1, v3;
    void *v2, *v4, *v8;
    uint64_t v5, v6, v11;
    float v7, v9, v10;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1 + 16;
        v3 = v1 - 1;
        v4 = (void *)a1 + 20;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(float_u *)v4;
            v8 = v2 + ((uint64_t)v3 << 4);
            v9 = *(float_u *)(v8 + 4);
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(a3, (uint128_t)as_u32(v7)) ^ (uint32_t)v_fcmp_uge32x4(a3, (uint128_t)as_u32(v9))) & 1) != 0) goto continue_b3;
            v10 = *(float_u *)(v4 - 4);
            if (__builtin_expect(!!((*(float_u *)v8 - v10) * (as_f32((uint32_t)a3) - v7) / (v9 - v7) + v10 > a2), 0)) {
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
            }
        continue_b3:
            v11 = v6 + 1;
            if (v1 == v11) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v3 = v6;
            v4 = v4 + 16;
            v6 = v11;
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
