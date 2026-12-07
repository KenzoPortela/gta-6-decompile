#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e25a0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/physics/physics_1431621e0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

int8_t sub_1437e25a0(struct s_1437e25a0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9;
    struct s_1437e25a0_32 *v2, *v4;
    void *v6, *v8;
    uint8_t local_58[16];
    uint8_t local_48[28];

    if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) != 4) {
        return 0;
    }
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1437e25a0_32 *)a1->f0x28_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v2->f0xc_32;
        if (v5 == 0) goto continue_b12;
        v6 = (void *)v2->f0x10_64;
        v7 = v5;
        v8 = v6;
        do {
            if (*(uint32_u *)(v6 + 4) - 1 < 2) goto continue_b10;
            v9 = *(uint32_u *)v6;
            sub_140073530(local_58, v2->f0x0_32, v2->f0x4_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_58[8]) != 0) {
                if ((uint8_t)sub_140d860b0(local_58) != 0) {
                    if ((uint8_t)sub_1431621e0(local_58, v9) != 0) {
                        *(uint64_u *)&local_48[16] = 0x200000000;
                        *(uint64_u *)&local_48[8] = 0;
                        *(uint32_u *)&local_48[24] = 0;
                        *(uint32_u *)local_48 = v9;
                        *(uint16_u *)&local_48[16] = 257;
                        sub_14197b5b0(local_58, local_48);
                        return 1;
                    }
                }
            }
            v7 = v2->f0xc_32;
            v8 = (void *)v2->f0x10_64;
        continue_b10:
            v6 = v6 + 12;
        } while ((uint64_t)v6 != (uint64_t)v8 + (uint64_t)v7 * 12);
        v3 = a1->f0x24_32;
        v4 = (struct s_1437e25a0_32 *)a1->f0x28_64;
    continue_b12:
        v2 = (void *)v2 + 64;
    } while ((uint64_t)v2 != ((uint64_t)v3 << 6) + (uint64_t)v4);
    return 0;
}
