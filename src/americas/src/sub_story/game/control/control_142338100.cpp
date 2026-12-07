#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142338100.h"
#include "americas/src/sub_story/game/audio/audio_14224fd10.h"
#include "americas/src/sub_story/game/control/control_1423379f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461be2a0 *sub_142338100(void)
{
    struct class_1461be2a0 *v1;

    v1 = (struct class_1461be2a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1461b8150 *)((struct class_1461b8150 *)v1))->ctor();
        v1->f0x50_64 = (uint64_t)&g_1461be390;
        v1->vt = ((struct class_1461be2a0_vtbl *)((void *)&g_1461be2a0));
        v1->f0x8_64 = (uint64_t)&g_1461be340;
        v1->f0x10_64 = (uint64_t)&g_1461be350;
        v1->f0x18_64 = (uint64_t)&g_1461be360;
        v1->f0x20_64 = (uint64_t)&g_1461be370;
        v1->f0x28_64 = (uint64_t)&g_1461be380;
    }
    return v1;
}

void sub_142338180(uint64_t a1, struct class_1461be2a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461b8150 *)((struct class_1461b8150 *)a2))->ctor();
        a2->f0x50_64 = (uint64_t)&g_1461be390;
        a2->vt = ((struct class_1461be2a0_vtbl *)((void *)&g_1461be2a0));
        a2->f0x8_64 = (uint64_t)&g_1461be340;
        a2->f0x10_64 = (uint64_t)&g_1461be350;
        a2->f0x18_64 = (uint64_t)&g_1461be360;
        a2->f0x20_64 = (uint64_t)&g_1461be370;
        a2->f0x28_64 = (uint64_t)&g_1461be380;
    }
    return;
}
