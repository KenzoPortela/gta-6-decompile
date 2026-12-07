#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14440cf80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660fa70 *sub_14440cf80(void)
{
    struct class_14660fa70 *v1;

    v1 = (struct class_14660fa70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660fa70;
    }
    return v1;
}
