#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1421086f0.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_1421086f0(uint32_t a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1, v4, v5;
    struct s_1421086f0_32 *v2;
    uint64_t v3;

    v1 = a5;
    v2 = (struct s_1421086f0_32 *)sub_144d9f7c0(a3);
    if (((v2 == NULL) | !((a1 >> 17) & 1)) == 0) {
        if (v2->f0xf04_f32 > 0.75f) {
            if (!((a1 >> 22) & 1)) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            if ((a1 >> 18) & 1) {
                v4 = 0x3fc00000;
                v5 = 0x41800000;
                v3 = (uint32_t)(v_fcmp_olt32x4(a4, v5) & v_fcmp_olt32x4(v1, v4));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v4 = 0x3fc00000;
            v5 = 0x40c80000;
            v3 = (uint32_t)(v_fcmp_olt32x4(a4, v5) & v_fcmp_olt32x4(v1, v4));
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    if ((a1 >> 18) & 1) {
        if (!((a1 >> 22) & 1)) {
            if ((uint8_t)sub_140ba9e00(a2) == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
        v4 = 0x3fc00000;
        v5 = 0x41c80000;
        v3 = (uint32_t)(v_fcmp_olt32x4(a4, v5) & v_fcmp_olt32x4(v1, v4));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((a1 >> 22) & 1) {
        v4 = 0x3fc00000;
        v5 = 0x41800000;
        v3 = (uint32_t)(v_fcmp_olt32x4(a4, v5) & v_fcmp_olt32x4(v1, v4));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((uint8_t)sub_140ba9e00(a2) != 0) {
        v4 = 0x3fc00000;
        v5 = 0x41800000;
        v3 = (uint32_t)(v_fcmp_olt32x4(a4, v5) & v_fcmp_olt32x4(v1, v4));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
