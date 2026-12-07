#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cddf00.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_141223420.h"
#include "americas/src/sub_story/game/peds/peds_14194f140.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd550.h"
#include "americas/src/sub_story/game/frontend/frontend_142a44d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631a9a0 *sub_145cddf00(void)
{
    struct class_14631a9a0 *v1;

    v1 = (struct class_14631a9a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(448, 8);
    if (v1 != NULL) {
        ((struct class_146310470 *)((struct class_146310470 *)v1))->ctor();
        v1->vt = ((struct class_14631a9a0_vtbl *)((void *)&g_14631a9a0));
        v1->f0x8_64 = (uint64_t)&g_1461a7608;
        v1->f0x10_64 = (uint64_t)&g_1461a7618;
        v1->f0x18_64 = (uint64_t)&g_1461a7628;
        v1->f0x20_64 = (uint64_t)&g_1461a7638;
        v1->f0x28_64 = (uint64_t)&g_1461a7648;
    }
    return v1;
}
