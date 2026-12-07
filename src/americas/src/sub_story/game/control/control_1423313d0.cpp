#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423313d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461beb30 *sub_1423313d0(void)
{
    struct class_1461beb30 *v1;

    v1 = (struct class_1461beb30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->ctor();
        v1->vt = ((struct class_1461beb30_vtbl *)((void *)&g_1461beb30));
        v1->f0x8_64 = (uint64_t)&g_1461bd608;
        v1->f0x10_64 = (uint64_t)&g_1461bd618;
        v1->f0x18_64 = (uint64_t)&g_1461bd628;
        v1->f0x20_64 = (uint64_t)&g_1461bd638;
        v1->f0x28_64 = (uint64_t)&g_1461bd648;
    }
    return v1;
}

void sub_142331440(uint64_t a1, struct class_1461beb30 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->ctor();
        a2->vt = ((struct class_1461beb30_vtbl *)((void *)&g_1461beb30));
        a2->f0x8_64 = (uint64_t)&g_1461bd608;
        a2->f0x10_64 = (uint64_t)&g_1461bd618;
        a2->f0x18_64 = (uint64_t)&g_1461bd628;
        a2->f0x20_64 = (uint64_t)&g_1461bd638;
        a2->f0x28_64 = (uint64_t)&g_1461bd648;
    }
    return;
}
