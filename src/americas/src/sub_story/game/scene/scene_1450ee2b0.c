#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450ee2b0.h"
#include "americas/src/sub_story/game/peds/peds_1402338e0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

void sub_1450ee2b0(struct s_1450ee2b0_0 *a1)
{
    if ((uint8_t)sub_145126e40(a1) != 0) {
        sub_1402338e0(a1->f0x46b4_32, a1->f0x46b8_64);
    }
    if ((uint8_t)sub_144f87230(a1) == 0) {
        return;
    }
    sub_1450ee300((void *)a1 + 0x46d0); return;
}

void sub_1450ee300(struct s_1450ee300_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    if (a1->f0xc0_64 != 0) {
        v1 = a1->f0x4_32;
        sub_1402338e0(v1, a1->f0x8_64);
    }
    if (a1->f0xc8_64 != 0) {
        v2 = a1->f0x24_32;
        sub_1402338e0(v2, a1->f0x28_64);
    }
    if (a1->f0xd0_64 != 0) {
        v3 = a1->f0x44_32;
        sub_1402338e0(v3, a1->f0x48_64);
    }
    if (a1->f0xd8_64 != 0) {
        v4 = a1->f0x64_32;
        sub_1402338e0(v4, a1->f0x68_64);
    }
    if (a1->f0xe0_64 != 0) {
        v5 = a1->f0x84_32;
        sub_1402338e0(v5, a1->f0x88_64);
    }
    if (__builtin_expect(!!(a1->f0xe8_64 != 0), 0)) {
        v6 = a1->f0xa4_32;
        sub_1402338e0(v6, a1->f0xa8_64); return;
    }
    return;
}
