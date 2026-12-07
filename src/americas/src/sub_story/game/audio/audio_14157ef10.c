#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14157ef10.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/peds/peds_140fd60a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac8f10.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"

uint64_t sub_14157ef10(struct s_14157ef20_1 *a1)
{
    return sub_14157ef20(&g_14759a330, a1);
}

void *sub_14157ef20(struct s_1443b21c0_0 *a1, struct s_14157ef20_1 *a2)
{
    struct s_14157ef20_32 *v1;
    uint8_t v2;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_14157ef20_32 *)sub_1443b21c0(a1);
    if (v1 != NULL) {
        sub_140fd60a0(v1, a2);
        return (void *)v1;
    }
    v2 = a2->f0x1c_8 & 1;
    v1 = (struct s_14157ef20_32 *)sub_1443b21f0(a1, a2->f0x18_16, v2, v2);
    if (v1 == NULL) {
        if ((a2->f0x1c_8 & 1) == 0) {
            return NULL;
        }
        v1 = (struct s_14157ef20_32 *)sub_1443b2290(a1);
        if (v1 != NULL && v1->f0x48_64 != 0) {
            sub_140fd60a0(v1, a2);
            return (void *)v1;
        }
        v1 = (struct s_14157ef20_32 *)sub_1443b21f0(a1, a2->f0x18_16, 1, 0);
        if (v1 == NULL) {
            return NULL;
        }
    }
    sub_1443b20e0(v1, a2->f0x10_32);
    sub_140fd60a0(v1, a2);
    return (void *)v1;
}
