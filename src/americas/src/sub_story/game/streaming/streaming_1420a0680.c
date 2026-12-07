#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0680.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"

int32_t sub_1420a0680(uint32_t a1)
{
    struct s_1420a0680_32 *v1;
    uint16_t v2;
    struct s_1420a0680_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            return 0;
        }
    }
    v1 = *(ptr_u *)&g_14abb9aa8;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1420a0680_33 *)v1->f0x30_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + v6 * 40;
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_1420a0680_33 *)(v8 < a1 ? (uint64_t)v7 + 40 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 40 || v5->f0x0_32 != a1) {
        return 0;
    }
    return (uint32_t)v5->f0x20_16;
}
