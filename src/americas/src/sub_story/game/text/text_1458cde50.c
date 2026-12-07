#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cde50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/text/text_1431c7ed0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"

void sub_1458cde50(struct s_140aefa20_0 *a1, void *a2)
{
    struct s_1458cde80_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1458cde80_0 *)sub_140aefa20(a1);
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a2;
        sub_1458cde80(v1, &local_18);
    }
    return;
}

void sub_1458cde80(struct s_1458cde80_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t local_28;

    sub_1458cdec0(a1);
    v1 = a1->f0x60_32;
    local_28 = *(uint128_t *)a2;
    sub_1458cdee0(a1, &local_28, v1);
    return;
}

void sub_1458cdec0(struct s_1458cdec0_0 *a1)
{
    float v1;

    v1 = a1->f0x60_f32;
    if (v1 != 0.0f && (a1->f0x16b_8 & 0x10) == 0) {
        sub_1431c7ed0(a1); return;
    }
    return;
}

void sub_1458cdee0(struct s_1458cdee0_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[25];

    v1 = *(uint128_t *)a2;
    local_78 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_78, &local_68);
    v2 = v_fsub32x4(v1, local_68);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
        *(uint128_t *)local_58 = 0;
        *(float_u *)&local_58[16] = a3;
        *(uint32_u *)&local_58[20] = 0x3f000000;
        *(uint8_t *)&local_58[24] = 2;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        local_88 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        sub_1452444e0(local_58, &local_88);
        sub_144e2c710(a1, local_58);
    }
    return;
}
