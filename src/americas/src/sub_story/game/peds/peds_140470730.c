#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140470730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea55a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14537b1c0.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"

uint64_t sub_140470730(struct s_140470730_0 *a1, struct s_140470730_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v8, v11, v12, v13;
    struct s_140470730_32 *v4, *v7, *v9, *v10;
    void *v14;
    uint8_t local_48[8];

    v1 = a3 + *(uint32_u *)&g_14abbef40;
    sub_14540ab70(local_48);
    sub_14537b1c0(local_48, (uint32_t)(int8_t)a2->f0x2_8);
    sub_140426f90(local_48, a2);
    *(uint32_u *)&local_48[4] = v1;
    v2 = a1->f0x4_32;
    if (v2 != a1->f0x0_32) {
        v3 = v2;
        v4 = (struct s_140470730_32 *)a1->f0x8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (struct s_140470730_32 *)sub_144d9c140(4, (uint64_t)v5 << 3);
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            v7 = (struct s_140470730_32 *)a1->f0x8_64;
            v8 = (uint64_t)v6 << 3;
            v9 = v4;
            v10 = v7;
            v11 = v8;
            do {
                if (v9 != NULL) {
                    sub_144ea55a0(v9, v10);
                    v9->f0x4_32 = v10->f0x4_32;
                }
                v9 = (void *)v9 + 8;
                v10 = (void *)v10 + 8;
                v11 = v11 - 8;
            } while (v11 != 0);
            for (;;) {
                sub_144ea5460(v7);
                v7 = (void *)v7 + 8;
                v12 = v8 - 8;
                if (v8 == 8) break;
                v8 = v12;
            }
        }
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = v5;
        v3 = a1->f0x4_32;
    }
    a1->f0x4_32 = v3 + 1;
    if (v4 != NULL) {
        v14 = (void *)v4 + ((uint64_t)(uint32_t)v3 << 3);
        sub_144ea55a0(v14, local_48);
        *(uint32_u *)(v14 + 4) = *(uint32_u *)&local_48[4];
    }
    return sub_144ea5460(local_48);
}
