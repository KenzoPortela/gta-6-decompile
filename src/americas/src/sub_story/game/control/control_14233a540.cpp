#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233a540.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/control/control_1423397b0.h"

void sub_14233a540(uint64_t a1, struct class_1461be020 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461b7a00 *)((struct class_1461b7a00 *)a2))->ctor();
        a2->vt = ((struct class_1461be020_vtbl *)((void *)&g_1461be020));
        a2->f0x8_64 = (uint64_t)&g_1461be0b8;
        a2->f0x10_64 = (uint64_t)&g_1461be0c8;
        a2->f0x18_64 = (uint64_t)&g_1461be0d8;
        a2->f0x20_64 = (uint64_t)&g_1461be0e8;
        a2->f0x28_64 = (uint64_t)&g_1461be0f8;
        a2->f0x58_32 = 0;
        a2->f0x60_64 = 0;
        a2->f0x50_64 = (uint64_t)&g_146317120;
    }
    return;
}
