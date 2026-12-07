#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450f8030.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"

struct s_1450f8030_0 *sub_1450f8030(struct s_1450f8030_0 *a1, struct s_1450f8030_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_1450f8030_32 *v1;
    uint32_t v2, v3;
    struct s_1450f8030_33 *v4;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3;
    a1->f0x10_64 = 0;
    v1 = (struct s_1450f8030_32 *)sub_1450f80c0(a2->f0x264_32);
    a1->f0x18_64 = (uint64_t)v1;
    *(uint128_u *)&a1->f0x20_64 = 0;
    a1->f0x30_64 = a4;
    if (v1 == NULL) {
        return a1;
    }
    if (a3 != -1) {
        v2 = a3;
    } else {
        v3 = v1->f0x4_32;
        a1->f0x8_32 = v3;
        v2 = v3;
    }
    if (v1->f0x0_32 != 0xf6a70676) {
        v4 = (struct s_1450f8030_33 *)sub_144fb8980(v1, v2, 0);
        a1->f0x20_64 = sub_144db6300(v4->f0x20_64, v4->f0x28_64);
    }
    return a1;
}
