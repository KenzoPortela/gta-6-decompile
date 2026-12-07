#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d61d0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1411d61b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148de20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458dcf40.h"

struct s_1411d61d0_0 *sub_1411d61d0(struct s_1411d61d0_0 *a1, struct s_1411d61d0_1 *a2)
{
    struct s_14148e130_0 *v1, *v2;
    uint32_t v3, v4;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = (struct s_14148e130_0 *)a1->f0x0_64;
    v2 = (struct s_14148e130_0 *)a2->f0x0_64;
    if (v1 == v2) {
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    }
    if (v1 != NULL) {
        v3 = a1->f0x8_32;
        if (v3 == 1) {
            a1->f0x0_64 = 0;
            v2 = (struct s_14148e130_0 *)a2->f0x0_64;
        } else if (v3 == 2) {
            sub_14148e130(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
            a1->f0x0_64 = 0;
            v2 = (struct s_14148e130_0 *)a2->f0x0_64;
        }
    }
    if (v2 == NULL) {
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    }
    v4 = a2->f0x8_32;
    if (v4 != 1) {
        if (v4 != 2) {
            a1->f0x8_32 = a2->f0x8_32;
            return a1;
        }
        v2 = (struct s_14148e130_0 *)sub_1458dcf40(v2);
    }
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_32 = a2->f0x8_32;
    return a1;
}
