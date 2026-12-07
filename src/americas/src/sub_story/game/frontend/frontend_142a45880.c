#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631a7f0 *sub_142a45880(void)
{
    struct class_14631a7f0 *v1;

    v1 = (struct class_14631a7f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631a7f0;
        v1->f0x8_64 = (uint64_t)&g_14631a810;
        v1->f0x10_64 = 0;
    }
    return v1;
}

void sub_142a458c0(uint64_t a1, struct class_14631a7f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14631a7f0;
        a2->f0x8_64 = (uint64_t)&g_14631a810;
        a2->f0x10_64 = 0;
    }
    return;
}
