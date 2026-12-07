#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142a302b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd44b0.h"

void sub_142a302b0(uint64_t a1, struct class_14631c680 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463141d0 *)((struct class_1463141d0 *)a2))->ctor();
        a2->vt = ((struct class_14631c680_vtbl *)((void *)&g_14631c680));
        a2->f0x8_64 = (uint64_t)&g_14631c278;
        a2->f0x10_64 = (uint64_t)&g_14631c288;
        a2->f0x18_64 = (uint64_t)&g_14631c298;
        a2->f0x20_64 = (uint64_t)&g_14631c2a8;
        a2->f0x28_64 = (uint64_t)&g_14631c2b8;
    }
    return;
}
