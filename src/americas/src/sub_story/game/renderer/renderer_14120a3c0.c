#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_14120a3c0(struct s_14120a3c0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1400b25e0_0 *v3;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = sub_144e6ea40(*(uint32_u *)(v1 + 156));
        if (v2 != 0) {
            v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v2);
            sub_1400b25e0(v3, 0x1692a1d3);
            sub_1400b25e0(v3, 0xa5d185b9);
            sub_1400b25e0(v3, 0xd8ba3947);
            sub_1400b25e0(v3, 0x5538f1d1);
            sub_1400b25e0(v3, 0x2d34c501);
            sub_1400b25e0(v3, 0x7bb3a9f5);
            sub_1400b25e0(v3, 0x48bde661);
            sub_1400b25e0(v3, 0x222b34da);
            sub_1402191e0(v3, 0xa6fd9bc7);
            sub_1402191e0(v3, 0x7c931f3d);
            sub_1402191e0(v3, 0x6ede0e7b);
            sub_1400b25e0(v3, 0x2e0dcd07);
            sub_14120a4c0(v3);
            a1->f0x260_32 = 0;
        }
    }
    return;
}

void sub_14120a4c0(struct s_1402191e0_0 *a1)
{
    if ((uint8_t)sub_14044d3a0(a1, 0x18117be5) != 0) {
        sub_1402191e0(a1, 0x18117be5); return;
    }
    return;
}
