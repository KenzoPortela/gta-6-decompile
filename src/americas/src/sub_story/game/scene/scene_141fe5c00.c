#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe5c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

int32_t sub_141fe5c00(struct s_141fe5c00_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_144fa9920_0 *v4;

    v1 = a1->f0x0_32;
    v2 = sub_144fa9750(v1);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_144fc2ca0(v1);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    if ((v1 & 0xff00) == 0) {
        return v2;
    }
    v3 = a1->f0xc_32;
    if (v3 != 0) {
        v4 = (struct s_144fa9920_0 *)a1->f0x10_64;
        v5 = (uint64_t)v3 * 216;
        do {
            sub_144fa98f0(v4);
            v4 = (void *)v4 + 216;
            v5 = v5 - 216;
        } while (v5 != 0);
    }
    a1->f0xc_32 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x59_8 = a1->f0x4_32 == 0;
    return 0;
}
