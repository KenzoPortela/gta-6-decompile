#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206d290.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14206d290(void)
{
    uint32_t v1;

    if (*(uint8_t *)&g_1491874b2 != 1) {
        return;
    }
    sub_140004b40(&g_1491874b8);
    if (*(uint8_t *)&g_1491874d8 == 0) {
        v1 = atomic_add32((uint64_t)&g_14ab42df8, 0xffffffff);
        if (v1 == 0x80000001) {
            SetEvent(*(uint64_u *)&g_14ab42e00);
        }
        *(uint8_t *)&g_1491874d8 = 1;
    }
    *(uint8_t *)&g_14ab42de0 = 1;
    sub_144d9dab0(&g_1491874b8); return;
}
