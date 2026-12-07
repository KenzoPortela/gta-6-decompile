#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411cc8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

void sub_1411cc8d0(struct s_1411cc8d0_0 *a1, struct s_1411cc8d0_1 *a2, uint32_t a3)
{
    struct s_1411cc8d0_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    struct s_1411cc970_0 *v5;
    uint8_t local_40[40];

    v1 = (struct s_1411cc8d0_32 *)a2->f0x0_64;
    if (v1 == NULL || v1->f0x74_16 == 0xffff) {
        sub_144ff6bf0(local_40);
        v2 = a1->f0x4_32;
        v3 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v2 + 1;
        v4 = v3 + (uint64_t)v2 * 40;
        *(v256_u *)v4 = *(v256_u *)local_40;
        *(uint64_u *)(v4 + 32) = *(uint64_u *)&local_40[32];
        sub_1400854e0((uint64_t)(a1->f0x4_32 - 1) * 40 + a1->f0x8_64, a2);
    } else {
        v5 = (struct s_1411cc970_0 *)sub_1451c6b80(v1, a2->f0x10_32);
        if (v5 != NULL) {
            sub_1411cc970(v5, a3); return;
        }
    }
    return;
}

int32_t sub_1411cc970(struct s_1411cc970_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 512;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    v2 = *(uint32_u *)&g_14abbef40;
    a1->f0x1e8_32 = v2;
    return v2;
}
