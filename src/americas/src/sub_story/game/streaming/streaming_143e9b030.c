#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9b030.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"

int32_t sub_143e9b030(uint32_t a1, uint32_t a2)
{
    struct s_143e9b030_32 *v1;
    uint16_t v2;
    struct s_143e9b030_33 *v3, *v5;
    uint64_t v4, v7;
    int64_t v6;
    void *v8;

    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            return 0;
        }
    }
    v1 = *(ptr_u *)&g_14abb75a0;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x118_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143e9b030_33 *)v1->f0x110_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v7 = v4 >> 1;
        v8 = (void *)v5 + ((v7 + (v4 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v8 >= a1) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = v8 + 48;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)((uint64_t)v2 * 3) << 4) || v5->f0x0_32 != a1) {
        return 0;
    }
    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (v5->f0x18_16 <= a2) {
        return 0;
    }
    return *(uint32_u *)(v5->f0x10_64 + (uint64_t)a2 * 24);
}
