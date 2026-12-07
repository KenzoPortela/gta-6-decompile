#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb1880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_141bb1880(void *a1, struct s_141bb1880_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_141bb1880_32 *v2;
    struct s_141bb1880_33 *v3;
    uint32_t v4;

    if (a2 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = (struct s_141bb1880_32 *)sub_144eda700(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_141bb1880_33 *)v2->f0x640_64;
        if (v3 != NULL) {
            v4 = v3->f0x4_32;
            if (v4 != 0) {
                v1 = *(uint64_u *)(v3->f0x8_64 + ((uint64_t)(v4 - 1) << 3));
                if (*(uint32_u *)&g_14abbef40 - (uint32_t)(v1 >> 32) <= a3) {
                    *(uint32_u *)a1 = v1;
                    return;
                }
            }
        }
    }
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}
