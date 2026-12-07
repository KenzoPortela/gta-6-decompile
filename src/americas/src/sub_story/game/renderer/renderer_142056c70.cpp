#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142056c70.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_146509b50 *sub_142056c70(void)
{
    struct class_146509b50 *v1;

    v1 = (struct class_146509b50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_146509b50_vtbl *)((void *)&g_146509b50));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return v1;
}
