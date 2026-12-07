#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c166c0.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"

int8_t sub_140c166c0(struct s_140c166c0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)&g_149d171e1 != 1) {
        return 0;
    }
    if ((uint8_t)sub_140c16720(a1->f0x28_64, a1->f0x30_64) == 0) {
        return 0;
    }
    v1 = sub_140c16720(a1->f0x128_64, a1->f0x130_64);
    if ((uint8_t)v1 != 0 && (int8_t)a1->f0x5c_8 >= 0) {
        v2 = 1;
        if ((int8_t)a1->f0x15c_8 >= 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_140c16720(struct s_140f355f0_0 *a1, struct s_140f355f0_1 *a2)
{
    return sub_140f355f0(a1, a2);
}
