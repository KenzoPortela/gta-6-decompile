#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aa9930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

int32_t sub_144aa9930(struct s_144aa9930_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_144aa9930_32 *v4;
    struct s_144aa9930_33 *v5;
    struct s_144aa9930_34 *v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_144aa9930_32 *)sub_14133bbd0(local_18);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_144aa9930_33 *)sub_144eaa5c0(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = (struct s_144aa9930_34 *)v5->f0x1f08_64;
                if (v6 == NULL) {
                    v3 = 0;
                } else {
                    v3 = v6->f0x10_32;
                }
            }
        }
    }
    return v3;
}
