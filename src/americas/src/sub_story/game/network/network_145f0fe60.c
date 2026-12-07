#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f0fe60.h"
#include "americas/src/sub_story/game/network/network_1420e2a40.h"
#include "americas/src/sub_story/game/frontend/frontend_145e4a450.h"

void sub_145f0fe60(uint64_t a1, struct class_146616530 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146616530;
    }
    return;
}
