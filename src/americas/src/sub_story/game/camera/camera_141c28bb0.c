#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c28bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1418f5950.h"
#include "americas/src/sub_story/game/network/network_141a8dc10.h"
#include "americas/src/sub_story/game/frontend/frontend_141a91a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141c28df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c28ef0.h"
#include "americas/src/sub_story/game/task/ai_1433b8f40.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

void sub_141c28bb0(struct class_146663950 *a1)
{
    struct s_141c28bb0_32 *v1;
    struct s_141c28bb0_33 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_141c28bb0_32 *)a1->f0x10_64;
    v2 = (struct s_141c28bb0_33 *)sub_144dd7540(v1->f0x9c_32);
    if ((uint8_t)sub_14158aee0((void *)v2 + 1232) != 0) {
        sub_1446dc980(a1); return;
    }
    sub_141c28cf0(a1->f0x1c8_32, v1);
    if ((uint8_t)sub_1411d25d0(a1) == 0) {
        if ((v2->f0x554_8 & 4) != 0) {
            sub_1446d9640(a1);
        }
        sub_141a8de50(a1); return;
    }
    if ((int8_t)a1->f0x1c6_8 < 0 || (a1->f0x1b8_8 & 2) != 0) {
        v3 = 57;
        sub_140ecd880(a1, v3); return;
    }
    v4 = a1->f0x1c8_32;
    if ((v4 >> 19) & 1) {
        v3 = 40;
        sub_140ecd880(a1, v3); return;
    }
    if ((v4 >> 30) & 1) {
        v3 = 41;
        sub_140ecd880(a1, v3); return;
    }
    if ((uint8_t)sub_141c28df0(a1) != 0) {
        v3 = 26;
        sub_140ecd880(a1, v3); return;
    }
    if ((uint8_t)sub_141c28ef0(a1) != 0) {
        v3 = 26;
        sub_140ecd880(a1, v3); return;
    }
    if ((uint8_t)sub_1418f59d0(a1) != 0) {
        v3 = 44;
        sub_140ecd880(a1, v3); return;
    }
    if ((uint8_t)sub_141a91a00(a1) == 0) {
        v3 = 57;
        sub_140ecd880(a1, v3); return;
    }
    sub_1433bbc00((void *)a1 + 968, sub_1410eaa40(a1, 1));
    v3 = 43;
    sub_140ecd880(a1, v3); return;
}

void sub_141c28cf0(uint32_t a1, struct s_141c28cf0_1 *a2)
{
    struct s_141c28cf0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_30;
    uint64_t local_28;

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0 || !((a1 >> 19) & 1)) {
        return;
    }
    v1 = (struct s_141c28cf0_32 *)sub_1450718b0(a2, 1);
    if (v1 != NULL) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2b18_16, v1->f0x2b1a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(sub_14501bc50(local_28), 0, 0.5f, v2) == 0) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_30, v1->f0x2b10_16, v1->f0x2b12_8);
            if ((uint8_t)sub_1452d2920(sub_14501bc50(local_30), 0, 0.5f, v2) == 0) {
                return;
            }
        }
        v3 = sub_144dd7540(a2->f0x9c_32) + 1361;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 0x40;
    }
    return;
}
