#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14192b070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_14192b070(struct s_14192b070_0 *a1, struct s_14192b070_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_1400b25e0_0 *v5;
    struct s_14192b070_32 *v6;

    v1 = a1->f0xa_8;
    if ((v1 & 1) == 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    a1->f0xa_8 = v1 & 0xfe;
    a1->f0x9_8 = 0;
    a1->f0x8_8 = a1->f0x8_8 & 0xf8;
    *(uint64_u *)((void *)a1 + 32) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x7f8000007f800000;
    v2 = a2->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v3);
        sub_1402191e0(v5, 0xbb2f1bdc);
        sub_1400b25e0(v5, 0x15d8971a);
        sub_1402191e0(v5, 0x26f943e9);
        sub_1402191e0(v5, 0xbe5d3e0d);
        sub_1402191e0(v5, 0x21c778e1);
        sub_1402191e0(v5, 0xfa2ad0e7);
        v4 = a2->f0x9c_32;
    }
    v6 = (struct s_14192b070_32 *)sub_144d9f7c0(v4);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    if (v6->f0x2bc0_64 == a1->f0x38_64) {
        sub_143201c60(a1, (void *)v6 + 8144, 0);
    }
    if (v6->f0x1610_64 == (uint64_t)a1) {
        return sub_14004f4b0(v6);
    }
    return (uint64_t)v6;
}
