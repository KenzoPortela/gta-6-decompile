#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f4b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_1436c3f40.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1444f4b60(struct s_1444f4b60_0 *a1, struct s_1436c4310_1 *a2, uint32_t a3)
{
    struct s_1444f4b60_32 *v1;
    uint8_t v2;
    struct s_1444f4b60_33 *v3;
    struct s_141a5f680_1 *v4;
    uint8_t local_51;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == NULL || a2 == NULL) {
        return;
    }
    local_48 = 0;
    sub_1402a6520(a1, &local_48, 2);
    if (local_48 == 0) {
        return;
    }
    local_51 = 0;
    local_50 = 0;
    if (a3 == 1) {
        sub_1436c4310(a1, a2, &local_51, &local_50);
    }
    v1 = (struct s_1444f4b60_32 *)sub_144e23bb0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x10_8 & 3) != 0;
    }
    v3 = (struct s_1444f4b60_33 *)local_50;
    if (v3 != NULL && (v2 & (v3->f0x30_8 == 4)) == 1) {
        if ((uint8_t)sub_1436e3c40(a1, a2, v3) != 0) {
            return;
        }
    }
    v4 = (struct s_141a5f680_1 *)sub_1436c4c40(a1, a2, a3, (__clobbered_r9 & 0xffffffffffffff00) | local_51);
    if (v4 != NULL) {
        local_38 = local_48;
        sub_141a5f680(&local_38, v4, 49, 0.0, 0, 0, 0, 0, 0);
    }
    return;
}
