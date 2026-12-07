#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f31100.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448ccd10.h"

void sub_145f31100(uint64_t a1, struct class_146693a88 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146693a88;
        a2->f0x8_64 = (uint64_t)&g_146720420;
        a2->f0x10_32 = 0;
        a2->f0x18_64 = (uint64_t)&g_146720420;
        a2->f0x20_32 = 0;
        a2->f0x28_64 = (uint64_t)&g_146720420;
        a2->f0x30_32 = 0;
    }
    return;
}
