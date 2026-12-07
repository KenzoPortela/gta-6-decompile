#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ca9e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ddf8 *sub_144ca9e40(void)
{
    struct class_14671ddf8 *v1;

    v1 = (struct class_14671ddf8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671ddf8;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_144ca9e70(uint64_t a1, struct class_14671ddf8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14671ddf8;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
    }
    return;
}
