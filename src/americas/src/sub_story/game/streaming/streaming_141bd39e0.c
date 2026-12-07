#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd39e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3ae0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"

int32_t sub_141bd39e0(struct s_14004dc20_0 *a1, void *a2)
{
    struct s_141bd39e0_32 *v1;
    uint32_t v2;
    struct s_141bd39e0_33 *v3;
    void *v4;
    struct s_142b4c7b0_0 *v5;
    uint64_t v6;
    struct s_141bd39e0_34 *v7;

    v1 = (struct s_141bd39e0_32 *)sub_144e6ea00(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        return 0;
    }
    v3 = (struct s_141bd39e0_33 *)sub_144ef65c0(v1->f0x20_64, v2, 0, 0, 1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x10_64;
    if ((*(uint8_t *)(v4 + 840) & 0x10) == 0 && (*(uint8_t *)(v4 + 844) & 0x20) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d0cb10(v1, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140e19000(v1->f0x9c_32) == 0) {
        return 0;
    }
    v5 = (struct s_142b4c7b0_0 *)sub_140d2e5c0(v1->f0x30_8, v1->f0x9c_32);
    if (v5 != NULL) {
        v6 = sub_142b4c7b0(v5, 0);
        v7 = (struct s_141bd39e0_34 *)sub_141bd3ae0(v1);
        if ((int32_t)v6 > -1) {
            return 0;
        }
    } else {
        v7 = (struct s_141bd39e0_34 *)sub_141bd3ae0(v1);
    }
    if (v7->f0x0_64 == 0 || v7->f0x8_64 == 0) {
        return 0;
    }
    *(uint64_u *)a2 = sub_140c59a30(v1->f0x9c_32, v7);
    return 1;
}
