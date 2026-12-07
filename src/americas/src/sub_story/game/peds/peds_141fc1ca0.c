#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"

void sub_141fc1ca0(uint64_t a1, struct s_141fc1ca0_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = 0;
        do {
            sub_140f3e620((void *)a2 + v1);
            v1 = v1 + 32;
        } while (v1 != 256);
        a2->f0x100_32 = 0;
    }
    return;
}
