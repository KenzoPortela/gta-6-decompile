#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef5bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"

void sub_145ef5bc0(uint64_t a1, struct class_146520ec8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146520ec8;
        a2->f0x8_32 = 0;
        a2->f0xc_8 = 0;
        *(uint64_u *)((void *)a2 + 16) = 0x3f80000000000000;
        *(uint64_u *)((void *)a2 + 24) = 0x3f800000;
    }
    return;
}
