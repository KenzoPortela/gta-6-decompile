#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140633770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140633770(void)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    uint8_t v3, v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if (__builtin_expect(!!((v3 & 6) == 0), 1)) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v3 = *(uint32_u *)v1;
            }
            if ((v3 & 0x20) == 0) {
                v4 = 88;
                v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 56;
                return *(uint8_t *)(g_148528180 + v5);
            }
        }
        v4 = 92;
        v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 56;
        return *(uint8_t *)(g_148528180 + v5);
    }
    v6 = 1;
    if (__builtin_expect(!!(*(uint8_t *)&g_148528161 == 0 && *(uint8_t *)&g_148528160 == 0 && *(uint8_t *)&g_148528162 == 0 && *(uint8_t *)&g_148528163 == 0 && *(uint8_t *)&g_148528164 == 0 && *(uint8_t *)&g_148528165 == 0), 0)) {
        v6 = *(uint8_t *)&g_148528166;
    }
    return v6;
}
