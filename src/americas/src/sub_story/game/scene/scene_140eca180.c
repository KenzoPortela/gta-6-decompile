#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140eca180.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

void sub_140eca180(struct s_140eca180_0 *a1, struct s_140eca180_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3, *v5;
    uint8_t local_48[40];

    if ((uint8_t)sub_140eca220(a2->f0x0_64, a2->f0x10_32) != 0) {
        sub_144ff6bf0(local_48);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v1 + 1;
        v3 = v2 + (uint64_t)v1 * 40;
        *(v256_u *)v3 = *(v256_u *)local_48;
        *(uint64_u *)(v3 + 32) = *(uint64_u *)&local_48[32];
        sub_1400854e0((uint64_t)(a1->f0x4_32 - 1) * 40 + a1->f0x8_64, a2);
        sub_144edb2c0(a2, local_48, 0);
        v4 = a1->f0x14_32;
        v5 = (void *)a1->f0x18_64;
        a1->f0x14_32 = v4 + 1;
        *(uint128_t *)(v5 + ((uint64_t)v4 << 4)) = *(uint128_t *)local_48;
    }
    return;
}

int8_t sub_140eca220(struct s_140eca220_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_140eca220_32 *v2;

    v1 = 1;
    if (a1 != NULL && a1->f0x74_16 != 0xffff) {
        v2 = (struct s_140eca220_32 *)sub_1451c6b80(a1, a2);
        if (v2 == NULL) {
            v1 = 1;
        } else {
            v1 = v2->f0x206_8 ^ 1;
        }
    }
    return v1 & 1;
}
