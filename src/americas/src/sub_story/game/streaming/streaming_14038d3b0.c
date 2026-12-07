#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"

void sub_14038d3b0(struct s_14038d3b0_0 *a1)
{
    if ((a1->f0x12e8_8 & 1) != 0) {
        if ((uint8_t)sub_14038d3f0(a1) != 0) {
            sub_14038d440(a1->f0x12e0_8); return;
        }
    }
    return;
}

int8_t sub_14038d3f0(struct s_14038d3f0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1->f0x1260_32 == 6) {
        return 0;
    }
    if ((int32_t)a1->f0x102c_32 > 0) {
        v1 = 0;
    } else {
        v2 = sub_1454c6bf0((void *)a1 + 32);
        if ((uint32_t)v2 == 0) {
            v1 = 1;
        } else {
            v1 = ((int32_t)v2 < 2) & ((a1->f0x12e9_8 & 4) >> 2);
        }
    }
    return v1;
}
