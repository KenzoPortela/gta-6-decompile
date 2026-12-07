#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"

void *sub_140b1ed80(struct s_140b1ed80_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    if ((uint8_t)sub_14093e910() == 0) {
        if (a1 == NULL) {
            return NULL;
        }
    } else if (((a1 == NULL) | (uint8_t)sub_1433397d0(a2)) != 0) {
        return NULL;
    }
    v1 = a1->f0x60_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v4 + v3 * 104;
        if (*(uint32_u *)v6 < a2) {
            v3 = ~v3 + v5;
            v4 = v6 + 104;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 104 || *(uint32_u *)v4 != a2) {
        return NULL;
    }
    return v4 + 8;
}
