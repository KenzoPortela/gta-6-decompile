#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1402917c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"

void *sub_1402917c0(struct s_1402917c0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x38_64;
    if (v1 != NULL && *(uint8_t *)(v1 + 342) == 1 && (*(uint8_t *)(v1 + 28) & 8) == 0) {
        return NULL;
    }
    v2 = sub_144faf160(a1->f0x9c_32);
    if (v2 == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 37, 1, 1, 1, 0, 5);
        v2 = sub_144faf160(a1->f0x9c_32);
        if (v2 == 0) {
            return NULL;
        }
    }
    *(uint8_t *)(v2 + 187) = 1;
    *(uint8_t *)(v2 + 190) = 0;
    if ((uint8_t)(a1->f0xfa_8 - 12) < 3) {
        *(uint8_t *)(v2 + 178) = 1;
    }
    *(uint8_t *)(v2 + 197) = 1;
    return (void *)v2;
}
