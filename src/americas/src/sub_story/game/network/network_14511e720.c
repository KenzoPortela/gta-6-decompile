#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14511e720.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

int32_t sub_14511e720(uint8_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 != 3) {
        v1 = 1;
    } else {
        v2 = sub_144ef6110(a2);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            if ((*(uint8_t *)(sub_144ef6100(v2) + 14) & 0x40) == 0) {
                v1 = 1;
            } else {
                v1 = 2;
            }
        } else {
            v1 = 1;
        }
    }
    return v1;
}
