#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f049c0.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/network/network_1441c3eb0.h"

void sub_145f049c0(uint64_t a1, struct class_1465b5030 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0xc_16 = 1;
        a2->vt = (void *)&g_1465b5030;
        a2->f0x28_64 = 0xffffffff00000000;
        a2->f0x30_32 = 0xffffffff;
    }
    return;
}
