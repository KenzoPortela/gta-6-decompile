#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f6060.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"

void sub_1453f6060(struct s_1453f60c0_0 *a1, uint32_t a2)
{
    struct s_1453f6060_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_1453f6060_32 *)sub_1453f60c0(a1);
    local_1c = 0;
    if (v1 != NULL) {
        (void)((uint8_t)sub_144e53040(v1->f0x4_32, v1->f0x8_64, a2, &local_1c) == 0);
    }
    return;
}

void *sub_1453f60c0(struct s_1453f60c0_0 *a1)
{
    int32_t v1;
    struct s_1453f60c0_32 *v2;
    uint16_t v3;
    uint64_t v4;
    uint64_t local_18;

    v1 = a1->f0x538_32;
    if (v1 == 2) {
        return NULL;
    }
    local_18 = *(uint64_u *)((void *)a1 + ((int64_t)v1 << 4) + 1280);
    if (sub_144da31b0(&local_18) == 0) {
        return NULL;
    }
    v2 = (struct s_1453f60c0_32 *)sub_144da31b0((void *)a1 + ((int64_t)v1 << 3) + 1312);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x200_16;
    v4 = 0;
    while (*(uint16_u *)(g_14a9240f8 + v4) != v3) {
        if (v4 == 1512) {
            return NULL;
        }
        v4 = v4 + 24;
    }
    return (void *)&g_14a9240e8 + v4;
}
