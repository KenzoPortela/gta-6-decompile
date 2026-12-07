#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437ed8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1412219a0.h"
#include "americas/src/sub_story/game/network/network_141221a60.h"
#include "americas/src/sub_story/game/network/network_141a16110.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/system/system_143b0bc30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

void sub_1437ed8e0(struct s_1437ed8e0_0 *a1)
{
    struct s_1437ed8e0_32 *v1, *v5;
    struct s_1437ed8e0_33 *v2;
    struct s_141221a60_0 *v3;
    struct s_1437ed8e0_34 *v4;
    uint64_t v6;

    v1 = (struct s_1437ed8e0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1->f0x30_8 != 4) {
        return;
    }
    v2 = (struct s_1437ed8e0_33 *)sub_14536abf0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_143b0bc30(v2->f0x8_64, v2->f0x16c_32) != 0) {
            sub_142e760a0((void *)a1 + 48);
        }
    }
    v3 = (struct s_141221a60_0 *)sub_144e258f0(v1);
    if (v3 != NULL) {
        v4 = (struct s_1437ed8e0_34 *)sub_141221a60(v3);
        if (v4 != NULL) {
            v5 = (struct s_1437ed8e0_32 *)v4->f0x48_64;
            if (((v5 == NULL) | ((v4->f0x154_8 & 1) == 0)) == 0) {
                v1 = v5->f0x30_8 == 4 ? v5 : v1;
            }
        }
    }
    v6 = sub_141a16110(v1);
    a1->f0x30_8 = (a1->f0x30_8 & 0xfb) | ((uint8_t)v6 << 2);
    return;
}
