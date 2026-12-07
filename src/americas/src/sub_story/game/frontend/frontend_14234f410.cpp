#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f410.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/system/system_1416f7080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bcb90 *sub_14234f410(void)
{
    struct class_1461bcb90 *v1;

    v1 = (struct class_1461bcb90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->ctor();
        v1->vt = ((struct class_1461bcb90_vtbl *)((void *)&g_1461bcb90));
        v1->f0x8_64 = (uint64_t)&g_1461b0328;
        v1->f0x10_64 = (uint64_t)&g_1461b0338;
        v1->f0x18_64 = (uint64_t)&g_1461b0348;
        v1->f0x20_64 = (uint64_t)&g_1461b0358;
        v1->f0x28_64 = (uint64_t)&g_1461b0368;
    }
    return v1;
}

void sub_14234f480(uint64_t a1, struct class_1461bcb90 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->ctor();
        a2->vt = ((struct class_1461bcb90_vtbl *)((void *)&g_1461bcb90));
        a2->f0x8_64 = (uint64_t)&g_1461b0328;
        a2->f0x10_64 = (uint64_t)&g_1461b0338;
        a2->f0x18_64 = (uint64_t)&g_1461b0348;
        a2->f0x20_64 = (uint64_t)&g_1461b0358;
        a2->f0x28_64 = (uint64_t)&g_1461b0368;
    }
    return;
}
