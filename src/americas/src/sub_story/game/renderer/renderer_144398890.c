#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144398890.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/network/network_141226960.h"

void sub_144398890(uint64_t a1, struct class_14666da30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0003;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14666da30;
        a2->f0x10_8 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x28_32 = 0;
        *(uint128_u *)((void *)a2 + 48) = 0;
    }
    return;
}
