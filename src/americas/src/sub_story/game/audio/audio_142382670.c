#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142382670.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142382670(uint64_t a1, struct s_142382670_1 *a2)
{
    void *v1, *v7;
    uint32_t v2;
    uint64_t v3, v5, v8, v9;
    struct s_142382670_32 *v4, *v6;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656 + (uint64_t)v1;
        v4 = v1 + 24;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b9;
                *(uint8_t *)v7 = 128;
                sub_14087d240((void *)v6 + 16);
                v8 = v6->f0x18_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                v6->f0x18_64 = 0;
                sub_14087d240(v6);
                v9 = v6->f0x8_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                v6->f0x8_64 = 0;
            continue_b9:
                v5 = v5 + 1;
                v6 = (void *)v6 + 40;
            } while (v5 != 16);
            v1 = v1 + 656;
            v4 = (void *)v4 + 656;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
