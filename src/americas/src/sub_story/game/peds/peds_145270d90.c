#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t sub_145270d90(struct s_145270d90_0 *a1, uint8_t a2)
{
    int8_t v1;
    uint32_t v2, v3, v4, v6, v7, v9;
    uint64_t v5;
    struct s_145270d90_32 *v8;

    v1 = a1->f0x40_8;
    v2 = (uint32_t)sub_144db6280(a1->f0x8_64);
    if (v2 == 0) {
        v3 = 0;
    } else {
        if (a2 == 0) {
            v4 = 0;
            v3 = 0;
            for (;;) {
                v5 = sub_144db6390((void *)a1 + 64, v4);
                v6 = v4 + 1;
                v3 = v3 + (((uint32_t)v1 != v4) & (v5 != 0));
                if (v2 == v6) {
                    return v3;
                }
                v4 = v6;
            }
        }
        v7 = 0;
        v3 = 0;
        do {
            v8 = (struct s_145270d90_32 *)sub_144db6390((void *)a1 + 64, v7);
            if ((((uint32_t)v1 == v7) | (v8 == NULL)) == 0) {
                v3 = v3 + ((uint8_t)sub_144e238f0(v8->f0x9c_32) ^ 1);
            }
            v9 = v7 + 1;
            v7 = v9;
        } while (v2 != v7);
    }
    return v3;
}
