#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0f240.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/task/ai_14144d810.h"
#include "americas/src/sub_story/game/network/network_141dff5c0.h"
#include "americas/src/sub_story/game/network/network_143d68660.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_145c0f240(struct s_145c0f240_0 *a1)
{
    void *v1;
    struct s_145c0f240_32 *v2;
    uint64_t v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_145c0f240_32 *)sub_144e258f0(v1);
    if (v2 != NULL) {
        v3 = sub_144e25940(v2->f0x170_64, v2->f0x1a0_64);
        if (v3 != 0) {
            sub_141dff5c0((void *)a1 + 544, v1, v3);
        }
    }
    sub_14087d240((void *)a1 + 544); return;
}
