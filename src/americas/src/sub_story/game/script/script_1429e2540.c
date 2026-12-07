#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e2540.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"

void sub_1429e2540(uint32_t a1)
{
    uint64_t v1, v2;

    if (*(uint32_u *)g_14a4a7a20 == 0) {
        v1 = 0;
    } else if (*(uint32_u *)&g_14a4a7a28 == 0) {
        v1 = 1;
    } else if (*(uint32_u *)&g_14a4a7a30 == 0) {
        v1 = 2;
    } else if (*(uint32_u *)&g_14a4a7a38 == 0) {
        v1 = 3;
    } else if (*(uint32_u *)&g_14a4a7a40 == 0) {
        v1 = 4;
    } else {
        if (*(uint32_u *)&g_14a4a7a48 != 0) {
            return;
        }
        v1 = 5;
    }
    v2 = v1 << 3;
    *(uint32_u *)(g_14a4a7a20 + v2) = a1;
    *(uint32_u *)(g_14a4a7a24 + v2) = 0;
    return;
}
