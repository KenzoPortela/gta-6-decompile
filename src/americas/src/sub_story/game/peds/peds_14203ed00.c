#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14203ed00.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_140470730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/audio/audio_144ea55a0.h"

uint64_t sub_14203ed00(struct s_14203ed00_0 *a1, struct s_144ea55a0_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_144ea5550_0 *v3, *v5, *v7, *v8;
    uint64_t v6, v9, v10, v11;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_144ea5550_0 *)sub_144d9c140(2, (uint64_t)v2 << 2);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (struct s_144ea5550_0 *)a1->f0x8_64;
            v6 = (uint64_t)v4 << 2;
            v7 = v3;
            v8 = v5;
            v9 = v6;
            do {
                if (v7 != NULL) {
                    sub_144ea55a0(v7, v8);
                }
                v7 = (void *)v7 + 4;
                v8 = (void *)v8 + 4;
                v9 = v9 - 4;
            } while (v9 != 0);
            do {
                sub_144ea5460(v5);
                v5 = (void *)v5 + 4;
                v6 = v6 - 4;
            } while (v6 != 0);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v2;
        v11 = a1->f0x4_32;
    } else {
        v11 = v1;
        v3 = (struct s_144ea5550_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = v11 + 1;
    if (v3 == NULL) {
        return v11;
    }
    return sub_144ea55a0((void *)v3 + ((uint64_t)(uint32_t)v11 << 2), a2);
}
