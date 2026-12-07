#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"

void sub_1418ff690(struct s_142db4730_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142db4730_1 *v3;
    uint8_t local_68[32];
    uint8_t local_48[48];

    if ((uint8_t)sub_144fc0700(a1) == 0) {
        return;
    }
    v1 = (uint32_t)sub_14522cfa0(a1, local_48, 6);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(local_68 + (v2 << 3) + 32);
        if (v3 != NULL) {
            sub_142db4730(a1, v3);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}
