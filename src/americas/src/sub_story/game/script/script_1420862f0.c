#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420862f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t sub_1420862f0(struct s_144fe0120_0 *a1, struct s_144fe0120_0 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    v2 = sub_144fe0120(a1, a2, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1);
    if (a3 == 0) {
        if ((uint8_t)v2 != 0) {
            return (uint64_t)v1;
        }
    } else if ((uint8_t)v2 == 0) {
        v1 = 0;
        return (uint64_t)v1;
    }
    v3 = sub_144fe0120(a2, a1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
    return v3;
}
