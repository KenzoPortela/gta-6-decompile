#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671e0f0 *sub_144ca6300(void)
{
    struct class_14671e0f0 *v1;

    v1 = (struct class_14671e0f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671e0f0;
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_144ca6330(uint64_t a1, struct class_14671e0f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14671e0f0;
        a2->f0x8_32 = 0;
    }
    return;
}
