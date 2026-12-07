#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145430570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_145430570(struct s_145430570_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint64_t r9;
    uint8_t v1, v3, v4;
    uint64_t v2, v5, v6;
    uint32_t v7;
    float v8;
    uint128_t v9;

    if (a1->f0x30_8 != 2) {
        return 0;
    }
    v1 = a1->f0xfa_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    v3 = v1 == (uint32_t)a2;
    v4 = ((uint32_t)a2 == -1) | v3;
    v5 = (a2 & 0xffffffffffffff00) | v4;
    if (v4 != 1) {
        v6 = (r9 & 0xffffffffffffff00) | v3;
    } else {
        v7 = v2 - 12;
        v6 = v7;
        if (__builtin_expect(!!((uint8_t)v7 <= 252), 0)) {
            if (v1 > 6 || !(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1)) {
                v8 = 3.4028235e38f;
                v9 = VCALL(a1, 66)(a1, v5, v1, v6);
                return as_f32((uint32_t)v9) > v8;
            }
            v8 = *(float_u *)&g_14abbe10c;
            v9 = VCALL(a1, 66)(a1, v5, v1, v6);
            return as_f32((uint32_t)v9) > v8;
        }
    }
    if (v4 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v1 <= 6), 1)) {
        if (((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1) {
            v5 = 98;
            v8 = *(float_u *)&g_14abbe10c;
            v9 = VCALL(a1, 66)(a1, v5, v1, v6);
            return as_f32((uint32_t)v9) > v8;
        }
        v5 = 98;
    }
    if ((uint8_t)(v1 - 9) < 3) {
        v8 = *(float_u *)&g_14abbe110;
        v9 = VCALL(a1, 66)(a1, v5, v1, v6);
        return as_f32((uint32_t)v9) > v8;
    }
    v8 = 3.4028235e38f;
    v9 = VCALL(a1, 66)(a1, v5, v1, v6);
    return as_f32((uint32_t)v9) > v8;
}
