#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238ee20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cbea0 *sub_14238ee20(void)
{
    struct class_1461cbea0 *v1;

    v1 = (struct class_1461cbea0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1461cbea0;
        v1->f0x10_16 = 0;
    }
    return v1;
}

void sub_14238ee50(uint64_t a1, struct class_1461cbea0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1461cbea0;
        a2->f0x10_16 = 0;
    }
    return;
}
