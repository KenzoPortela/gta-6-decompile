#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523d840.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"

int32_t sub_14523d840(struct s_14523d8a0_0 *a1, struct s_14523d840_1 *a2)
{
    if (a2 != NULL) {
        a1 = (struct s_14523d8a0_0 *)sub_1451c6b80(a2->f0x0_64, a2->f0x10_32);
    }
    if (a1 == NULL) {
        return 0;
    }
    return sub_14523d880(a1);
}

int8_t sub_14523d880(struct s_14523d8a0_0 *a1)
{
    uint8_t local_4[4];

    return sub_14523d8a0(a1, local_4);
}

int8_t sub_14523d8a0(struct s_14523d8a0_0 *a1, void *a2)
{
    uint16_t v1;
    struct s_14523d8a0_32 *v2;
    uint32_t v3;

    v1 = a1->f0x130_16;
    v2 = (struct s_14523d8a0_32 *)sub_14523d920(v1);
    *(uint32_u *)a2 = 4;
    if (v1 == 0xffff) {
        v3 = 60;
        *(uint32_u *)a2 = v3;
        return *(uint32_u *)a2 == 4;
    }
    if (sub_144eae720((void *)a1 + 32) == 0 || a1->f0x130_16 == 0xffff) {
        v3 = 60;
    } else {
        if (v2 == NULL || (v2->f0x204_8 & 0x18) == 0) {
            return *(uint32_u *)a2 == 4;
        }
        v3 = 56;
    }
    *(uint32_u *)a2 = v3;
    return *(uint32_u *)a2 == 4;
}
