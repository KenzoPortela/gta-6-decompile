#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ade270.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/physics/physics_1403dc190.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ade3b0.h"
#include "americas/src/sub_story/game/peds/peds_14399f030.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_141ade270(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_141ade270_32 *v1;
    struct s_141ade270_33 *v2;
    struct s_140066b50_0 *v3;
    uint16_t v4;
    void *v5, *v8, *v12;
    uint64_t v6, v7, v11;
    uint32_t v9, v10, v13, v14;
    uint8_t local_3a;
    uint8_t local_39;

    v1 = (struct s_141ade270_32 *)sub_141ade3b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141ade270_33 *)sub_144e6ea40(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v2);
    v4 = v1->f0x8_16;
    if (v4 != 0) {
        v5 = (void *)v1->f0x0_64;
        v6 = (uint32_t)v4 << 2;
        if (a3 != 0) {
            v7 = 0;
            for (;;) {
                v8 = v5 + v7;
                v9 = *(uint32_u *)v8;
                if ((uint32_t)sub_1403dc190(v2->f0x40e4_32, v2->f0x40e8_64, v9) != -1) {
                    sub_14399f030(v2, v9);
                    v10 = *(uint32_u *)v8;
                } else {
                    v10 = v9;
                }
                sub_140c5aec0(v2, v10, 1, a3);
                v7 = v7 + 4;
                if (v6 == v7) break;
            }
        } else {
            v11 = 0;
            do {
                v12 = v5 + v11;
                v13 = *(uint32_u *)v12;
                if ((uint32_t)sub_1403dc190(v2->f0x40e4_32, v2->f0x40e8_64, v13) != -1) {
                    sub_14399f030(v2, v13);
                    v14 = *(uint32_u *)v12;
                } else {
                    v14 = v13;
                }
                local_3a = 1;
                sub_140264ac0(v3, v14, &local_3a, 1);
                v11 = v11 + 4;
            } while (v6 != v11);
        }
    }
    if ((uint8_t)sub_140066b50(v3, 0xdc64675f) == 0) {
        local_39 = 1;
        sub_140264ac0(v3, 0xdc64675f, &local_39, 1);
    }
    return;
}
