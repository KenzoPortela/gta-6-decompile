#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3cd0.h"
#include "americas/src/sub_story/game/network/network_141a2e050.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458092b0.h"

void sub_1416a3ba0(struct s_1416a3ba0_0 *a1, struct s_1416a3ba0_1 *a2)
{
    struct s_1416a3ba0_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    sub_14049c2d0(a1);
    sub_1416a3c50(a1);
    sub_1416a3c90((void *)a1 + 1200, a2);
    v1 = (struct s_1416a3ba0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_1416a3cd0(v1, a1->f0x4b0_32) == 0), 1)) {
        return;
    }
    v2 = sub_144da10f0(v1->f0x9c_32);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = sub_144e92640(v2 + 288, 14);
        v3 = (uint32_t)v4 != -1;
    }
    if (__builtin_expect(!!(a2->f0x30_64 != 0 || ((v3 | a2->f0x38_8) & 1) == 0), 0)) {
        sub_145809360(a1);
        sub_141a2e050(a1, a2->f0x30_64); return;
    }
    sub_140888cb0(a1); return;
}

void sub_1416a3c50(struct s_1416a3c50_0 *a1)
{
    struct s_1416a3c50_32 *v1;
    struct s_1416a3c50_33 *v2;

    v1 = (struct s_1416a3c50_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_1416a3c50_33 *)sub_144e63d10(v1->f0x9c_32);
        if (v2 != NULL) {
            a1->f0x5c0_64 = sub_1450021b0(v2->f0x688_64);
        }
    }
    return;
}

void sub_1416a3c90(struct s_1416a3c90_0 *a1, void *a2)
{
    v256_t v1;

    sub_14049c3c0(a1);
    a1->f0x0_32 = 8;
    v1 = *(v256_u *)(a2 + 16);
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = v1;
    return;
}
