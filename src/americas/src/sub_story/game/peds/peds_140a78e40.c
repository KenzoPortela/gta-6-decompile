#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a78e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_140a78e40(struct s_140a78e40_0 *a1, uint128_t a2, uint128_t a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_140a78e60(a1->f0x9c_32, a2, a3); return;
}

void sub_140a78e60(uint32_t a1, float a2, uint128_t a3)
{
    float v1, v2;

    if ((uint8_t)sub_144da28f0(a1) != 0) {
        v1 = *(float_u *)&g_1476d0574;
        v2 = v1 - a2;
        if (__builtin_expect(!!(!(0.1f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))), 0)) {
            sub_142636850(insert128(a3, as_u32(as_f32((uint32_t)a3) - v1), 0, 32), insert128(a3, as_u32(as_f32((uint32_t)a3) - a2), 0, 32), a3);
            sub_140004b40(&g_1476cf8b8);
            *(float_u *)&g_1476d0574 = a2;
            sub_144d9dab0(&g_1476cf8b8); return;
        }
    }
    return;
}
