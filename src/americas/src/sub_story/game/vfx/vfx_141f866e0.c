#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f866e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"

int32_t sub_141f866e0(void *a1)
{
    uint64_t rbx;
    void *v1;
    uint64_t v2, v3;
    struct s_141f866e0_32 *v4;
    uint64_t local_28;

    sub_140347fd0(&local_28, &g_1476454b8);
    v1 = (void *)&g_147645500;
    v2 = 0;
    v3 = (rbx & 0xffffffffffffff00) | 1;
    for (;;) {
        v4 = *(ptr_u *)v1;
        if (v4 != NULL && v4->f0x20_64 == (uint64_t)a1) {
            if (*(uint8_t *)(sub_140c65040(v4->f0x0_32) + 149) != 0) break;
        }
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v2 < 31);
        if (v2 == 31) break;
        v1 = v1 + 8;
        v2 = v2 + 1;
    }
    sub_1402c59f0(local_28);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
