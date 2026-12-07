#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fbd8b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631a880 *sub_141fbd8b0(void)
{
    struct class_14631a880 *v1;

    v1 = (struct class_14631a880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x8_64 = (uint64_t)&g_146317120;
        v1->f0x20_64 = (uint64_t)&g_14631a8a0;
        v1->vt = (void *)&g_14631a880;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x34_8 = 0;
    }
    return v1;
}
