#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141df52b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/script/script_141df5350.h"
#include "americas/src/sub_story/game/scene/scene_144851bd0.h"
#include "americas/src/sub_story/game/audio/audio_144851ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_145bfdb30.h"

void sub_141df52b0(struct s_145bfdb30_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7;
    uint8_t local_40[12];

    if (a1 == NULL) {
        return;
    }
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = 0;
    sub_145bfdb30(a1, local_40);
    v1 = *(uint32_u *)&local_40[8];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)local_40;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        v6 = sub_144e66270(*(uint32_u *)v5);
        v7 = sub_144e66270(*(uint32_u *)(v5 + 8));
        if (*(uint8_t *)(v5 + 16) != 0) {
            if ((uint32_t)v7 == 0) {
                sub_144851ee0((uint32_t)v6);
            } else {
                sub_144851bd0((uint32_t)v6, (uint32_t)v7);
            }
        } else {
            sub_141df5350((uint32_t)v6, (uint32_t)v7);
        }
        v4 = v4 + 20;
        if (v3 == v4) break;
    }
    return;
}
