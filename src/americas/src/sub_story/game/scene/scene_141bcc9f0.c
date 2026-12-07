#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141bcc9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

void *sub_141bcc9f0(struct s_14522cfc0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14546d520_0 *v3;
    uint8_t local_68[32];
    uint8_t local_48[48];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (uint32_t)sub_14522cfa0(a1, local_48, 6);
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(local_68 + (v2 << 3) + 32);
        if (v3 != NULL) {
            if ((uint32_t)sub_1401e85d0(v3) == 1) {
                return (void *)v3;
            }
        }
        v2 = v2 + 1;
        if (v1 == v2) break;
    }
    return NULL;
}
