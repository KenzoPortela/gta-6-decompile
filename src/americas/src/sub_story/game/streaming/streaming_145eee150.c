#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145eee150.h"
#include "americas/src/sub_story/game/network/network_145ab57a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d8b160.h"

void sub_145eee150(uint64_t a1, struct class_1464f2270 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->f0x18_32 = 0;
        a2->vt = (void *)&g_1464f2270;
        a2->f0x20_32 = 0;
    }
    return;
}
