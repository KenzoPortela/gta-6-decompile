#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571dd60.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_14571dd60(uint64_t a1, struct s_14571dd60_1 *a2)
{
    uint64_t v1;
    struct s_14571ddc0_0 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = sub_140597320(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14571ddc0_0 *)sub_140eaa590(v1);
    if (v2 != NULL) {
        sub_14571ddc0(v2, a2); return;
    }
    if (a2 != NULL) {
        VCALL(a2, 0)(a2, 1); return;
    }
    return;
}

void sub_14571ddc0(struct s_14571ddc0_0 *a1, struct s_14503e5b0_0 *a2)
{
    struct s_14503e5b0_0 *v1;

    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    v1 = (struct s_14503e5b0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0x153_8 = a1->f0x153_8 | 2;
    return;
}
