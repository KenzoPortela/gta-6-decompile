#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bce400.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194b0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcefd0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_145728270.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

void sub_142bce400(uint32_t a1)
{
    if (a1 == 8) {
        sub_142bce440(1);
        sub_140abe350();
        sub_142bce4d0(); return;
    }
    if (a1 == 1) {
        sub_145ec4370(); return;
    }
    return;
}

void sub_142bce440(uint8_t a1)
{
    struct s_142bce440_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_14194b0a0_0 *v6;

    v1 = *(ptr_u *)&g_148004788;
    v2 = v1->f0x38_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x30_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 != NULL) {
                sub_14194b0a0(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    if (a1 == 0) {
        v7 = v1->f0x30_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    } else {
        v1->f0x38_16 = 0;
    }
    return;
}

uint64_t sub_142bce4d0(void)
{
    struct s_142bce4d0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint64_t local_30;

    v1 = (struct s_142bce4d0_32 *)(uint64_t)*(uint32_u *)&g_1480046e4;
    if (*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)v1 << 3)) == 0) {
        return (uint64_t)v1;
    }
    local_30 = (uint64_t)&g_1480046d8;
    sub_145350ed0(&local_30, local_40);
    v1 = *(ptr_u *)local_40;
    v2 = *(uint32_u *)&local_40[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return (uint64_t)v1;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_48);
        v4 = local_48;
        if (*(uint64_u *)sub_145728270(&g_1480046d8, v4) == 0) goto continue_b6;
        if ((uint8_t)sub_14503f4a0(*(uint32_u *)&g_1480046e0, v4) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_1480046e0, &local_44, v4);
            sub_144f665e0(local_44);
        }
    continue_b6:
        sub_144eaa760(local_40);
        v1 = *(ptr_u *)local_40;
        v5 = *(uint32_u *)&local_40[8];
        v3 = v5;
    } while (((v5 != -1) | (v1 != NULL)) != 0);
    return (uint64_t)v1;
}
