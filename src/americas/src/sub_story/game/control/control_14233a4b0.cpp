#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233a4b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/control/control_1423397b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461be020 *sub_14233a4b0(void)
{
    struct class_1461be020 *v1;

    v1 = (struct class_1461be020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1461b7a00 *)((struct class_1461b7a00 *)v1))->ctor();
        v1->vt = ((struct class_1461be020_vtbl *)((void *)&g_1461be020));
        v1->f0x8_64 = (uint64_t)&g_1461be0b8;
        v1->f0x10_64 = (uint64_t)&g_1461be0c8;
        v1->f0x18_64 = (uint64_t)&g_1461be0d8;
        v1->f0x20_64 = (uint64_t)&g_1461be0e8;
        v1->f0x28_64 = (uint64_t)&g_1461be0f8;
        v1->f0x58_32 = 0;
        v1->f0x60_64 = 0;
        v1->f0x50_64 = (uint64_t)&g_146317120;
    }
    return v1;
}
