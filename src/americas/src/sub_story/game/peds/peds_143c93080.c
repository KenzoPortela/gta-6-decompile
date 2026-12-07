#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c93080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/peds/peds_140394fb0.h"

int32_t sub_143c93080(int32_t a1, struct s_140394fb0_0 *a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 < 834330132) {
        if (a1 > -590717634) {
            if (a1 == -590717633) goto L_143c930e4;
            if (__builtin_expect(!!(a1 == 147004056), 1)) {
                return (rsi & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1280) != 0);
            }
            return v1;
        }
        if (a1 != -762290521 && a1 != -633298724) {
            return v1;
        }
    } else {
        if (a1 >= 1140525470) {
            if (a1 == 1772316371 || a1 == 1687431867) goto L_143c930e4;
            if (a1 == 1140525470) {
                return (rsi & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1280) != 0);
            }
            return v1;
        }
        if (a1 != 834330132) {
            if (a1 != 898879241) {
                return v1;
            }
            return (rsi & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1280) != 0);
        }
    }
    if (a2 == NULL) {
        return v1;
    L_143c930e4:
        if (a2 == NULL) {
            return v1;
        }
        if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1280) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140394fa0(a2) != 0) {
        return v1;
    }
    return 0;
}
