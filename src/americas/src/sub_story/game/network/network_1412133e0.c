#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412133e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/peds/peds_1402f08d0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abbe50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1451b8cd0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"

void sub_1412133e0(struct s_141213430_0 *a1, void *a2)
{
    struct s_1409e7f00_3 *v1;
    uint8_t local_20[8];

    v1 = (struct s_1409e7f00_3 *)sub_141213430(a1);
    sub_1402f08d0(local_20);
    sub_1409e7ee0(a2, local_20, 1, v1, 0);
    return;
}

uint64_t sub_141213430(struct s_141213430_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!((v1 & 0x7ff) == 267), 1)) {
        return sub_141213460(a1);
    }
    if ((int32_t)(v1 << 21) >> 21 == 268) {
        return sub_141213520(a1);
    }
    return 0;
}

uint64_t sub_141213460(struct s_141213460_0 *a1)
{
    uint64_t v1;
    struct s_14521d3d0_0 *v2;
    struct s_141213460_32 *v3;
    uint32_t v4;
    uint64_t local_20;

    v1 = a1->f0x370_64;
    if (v1 != 0) {
        a1->f0x378_8 = a1->f0x378_8 + 1;
        return v1;
    }
    v2 = (struct s_14521d3d0_0 *)sub_144f97130(64);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_140433170(&local_20);
        a1->f0x370_64 = local_20;
    } else {
        sub_14521d3d0(v2, &g_149e39bb8, 0, 0, 1);
        sub_1400f2130(&local_20, v2);
        v3 = (struct s_141213460_32 *)a1->f0x370_64;
        a1->f0x370_64 = local_20;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
            if (v4 == 1) {
                sub_144e3f350(v3);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
            }
        }
    }
    sub_1451b8d40(a1);
    v1 = a1->f0x370_64;
    a1->f0x378_8 = a1->f0x378_8 + 1;
    return v1;
}

uint64_t sub_141213520(struct s_141213520_0 *a1)
{
    uint64_t v1;
    struct s_14521d3d0_0 *v2;
    struct s_141213520_32 *v3;
    uint32_t v4;
    uint64_t local_20;

    v1 = a1->f0x540_64;
    if (v1 != 0) {
        a1->f0x548_8 = a1->f0x548_8 + 1;
        return v1;
    }
    v2 = (struct s_14521d3d0_0 *)sub_144f97130(64);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_140433170(&local_20);
        a1->f0x540_64 = local_20;
    } else {
        sub_14521d3d0(v2, &g_149e39bb8, 0, 0, 1);
        sub_1400f2130(&local_20, v2);
        v3 = (struct s_141213520_32 *)a1->f0x540_64;
        a1->f0x540_64 = local_20;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
            if (v4 == 1) {
                sub_144e3f350(v3);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
            }
        }
    }
    sub_1402f0770(a1->f0x3c8_64, 0xcea0cb3f, a1->f0x540_64);
    sub_140abbed0(a1->f0x3c8_64, a1->f0x540_64);
    v1 = a1->f0x540_64;
    a1->f0x548_8 = a1->f0x548_8 + 1;
    return v1;
}
