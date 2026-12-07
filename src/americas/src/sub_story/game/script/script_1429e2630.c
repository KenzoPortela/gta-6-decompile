#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e2630.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"

int8_t sub_1429e2630(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_14a4a7a20 != a1), 1)) {
        if (*(uint32_u *)&g_14a4a7a28 == a1) {
            return *(uint32_u *)(g_14a4a7a24 + ((uint64_t)1 << 3)) > 7000;
        }
        if (*(uint32_u *)&g_14a4a7a30 == a1) {
            return *(uint32_u *)(g_14a4a7a24 + ((uint64_t)2 << 3)) > 7000;
        }
        if (*(uint32_u *)&g_14a4a7a38 == a1) {
            v1 = 3;
        } else if (*(uint32_u *)&g_14a4a7a40 == a1) {
            v1 = 4;
        } else {
            if (*(uint32_u *)&g_14a4a7a48 != a1) {
                return 0;
            }
            v1 = 5;
        }
    } else {
        v1 = 0;
    }
    return *(uint32_u *)(g_14a4a7a24 + (v1 << 3)) > 7000;
}
