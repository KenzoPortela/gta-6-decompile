#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd4440.h"
#include "americas/src/sub_story/game/renderer/renderer_142a302b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd44b0.h"

struct class_14631c680 *sub_145bd4440(void)
{
    struct class_14631c680 *v1;

    v1 = (struct class_14631c680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(800, 8);
    if (v1 != NULL) {
        ((struct class_1463141d0 *)((struct class_1463141d0 *)v1))->ctor();
        v1->vt = ((struct class_14631c680_vtbl *)((void *)&g_14631c680));
        v1->f0x8_64 = (uint64_t)&g_14631c278;
        v1->f0x10_64 = (uint64_t)&g_14631c288;
        v1->f0x18_64 = (uint64_t)&g_14631c298;
        v1->f0x20_64 = (uint64_t)&g_14631c2a8;
        v1->f0x28_64 = (uint64_t)&g_14631c2b8;
    }
    return v1;
}
