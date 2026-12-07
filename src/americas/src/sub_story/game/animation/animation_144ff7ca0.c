#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_144787000.h"
#include "americas/src/sub_story/game/scene/scene_144da2d90.h"
#include "americas/src/sub_story/game/scene/scene_144da2e30.h"

void sub_144ff7ca0(struct s_144ff7ca0_0 *a1, uint32_t a2)
{
    uint64_t local_10;

    if (a2 != 0) {
        local_10 = 0;
        sub_144ff7cd0(a1, a2, &local_10);
        a1->f0x2b_8 = a1->f0x2b_8 | 0x20;
    }
    return;
}

void sub_144ff7cd0(struct s_144ff7cd0_0 *a1, uint32_t a2, struct s_144ff7cd0_2 *a3)
{
    struct s_144ff7cd0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_144ff7cd0_32 *)sub_144da2d90(a1, a2, 10, 0);
    v1->f0xd_8 = v1->f0xd_8 | 0x20;
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v1->f0x0_32 = v2;
    v1->f0x4_32 = v3;
    if (((v3 != 0) & (v2 != 0)) == 1) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v4 = sub_144da2ee0(v1);
    if (v4 != 0) {
        v5 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
        v6 = ((v5 >> 47) ^ (v4 ^ v5)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
    }
    return;
}
