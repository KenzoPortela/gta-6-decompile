#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ea6dc0.h"
#include "americas/src/sub_story/game/network/network_141913ee0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"

void sub_145ea6dc0(uint64_t a1, struct class_1461958e0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0xc_16 = 1;
        a2->vt = (void *)&g_1461958e0;
        a2->f0x20_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
