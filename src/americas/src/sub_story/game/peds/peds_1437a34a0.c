#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437a34a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/audio/audio_14161db30.h"
#include "americas/src/sub_story/game/audio/audio_14161dbe0.h"

int8_t sub_1437a34a0(struct s_1437a34a0_0 *a1, struct s_14161dbe0_1 *a2, struct s_14161dbe0_2 *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1437a34a0_0 *v5;

    for (;;) {
    continue_b1:
        v1 = a1->f0x30_16;
        if (v1 == 0) {
            return a1->f0x3_8 & 1;
        }
        v2 = (void *)a1->f0x28_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                if ((uint8_t)sub_14161dbe0(v5, a2, a3) != 0) {
                    a1 = v5;
                    goto continue_b1;
                }
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        return a1->f0x3_8 & 1;
    }
}
