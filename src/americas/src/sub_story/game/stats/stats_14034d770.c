#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034d770.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

int8_t sub_14034d770(struct s_14034d770_0 *a1, uint32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x14_32 == a2), 0)) {
        if (__builtin_expect(!!(a1->f0x40_8 != 0), 0)) {
            v1 = 1;
        } else {
            v1 = a1->f0x18_32 != a2;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
