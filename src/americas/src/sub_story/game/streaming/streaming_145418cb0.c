#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145418cb0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

void *sub_145418cb0(struct s_145418cb0_0 *a1, struct s_145418cb0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a2->f0x40_32;
    if ((uint8_t)sub_1451565c0(v1, a2->f0x58_32) == 0) {
        return NULL;
    }
    v2 = a2->f0x88_8;
    if ((v2 & 4) != 0 && v1 == a1->f0xcd8_32) {
        return (void *)a1 + 2312;
    }
    if ((v2 & 2) != 0) {
        if (v1 == a1->f0x870_32) {
            return (void *)a1 + 1184;
        }
    } else if (v1 == a1->f0x408_32) {
        return (void *)a1 + 56;
    }
    return NULL;
}
