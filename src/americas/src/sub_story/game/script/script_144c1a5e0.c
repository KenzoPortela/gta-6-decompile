#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1a5e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_1450705c0.h"

void sub_144c1a5e0(struct s_144c1a5e0_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144c1a5e0_32 *v3;
    void *v4;
    struct s_144f425f0_0 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c1a5e0_32 *)sub_14133bbd0(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x28_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144f425f0_0 *)sub_1450705c0(v4);
    if (v5 != NULL) {
        if (a3 == 0) {
            sub_144f42640(v5, a2); return;
        }
        sub_144f425f0(v5, a2); return;
    }
    return;
}
