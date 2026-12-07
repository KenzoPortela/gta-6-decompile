#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab3690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144ab3690(struct s_144ab3690_0 *a1, struct s_144ab3690_1 *a2)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    struct s_144ab3690_32 *v4;
    struct s_144ab3690_33 *v7;
    struct s_1450ab140_0 *v8;
    struct s_144ab3690_34 *v9;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_144ab3690_32 *)sub_14526e340(local_20);
        if (v4 == NULL) {
            return 0;
        }
        if (sub_1450ab0d0(v4->f0x9c_32) == 0) {
            return 0;
        }
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        *(uint64_u *)local_20 = v5;
        *(uint64_u *)&local_20[8] = v6;
        if (v5 == 0) {
            return 0;
        }
        v7 = (struct s_144ab3690_33 *)sub_14133bbd0(local_20);
        if (v7 == NULL) {
            v3 = 0;
        } else {
            v8 = (struct s_1450ab140_0 *)sub_144eaa5a0(v7->f0x9c_32);
            if (v8 == NULL) {
                v3 = 0;
            } else {
                v9 = (struct s_144ab3690_34 *)sub_1450ab140(v8, 0xffffffff, 0);
                if (v9 == NULL) {
                    v3 = 0;
                } else {
                    v3 = v9->f0x20_32;
                }
            }
        }
    }
    return v3;
}
