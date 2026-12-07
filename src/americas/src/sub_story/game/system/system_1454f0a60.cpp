#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f0a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141075bb0.h"
#include "americas/src/sub_story/game/audio/audio_1420dcdd0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t class_1466211f0::vf4(struct s_1400b6b50_32 *a2)
{
    struct s_1454f0a60_32 *v1;
    uint32_t v2, v4;
    struct s_1454f0a60_33 *v3;
    uint64_t v5, v10;
    struct s_1454f0a60_34 *v6;
    struct s_1454f0a60_35 *v7;
    struct s_141075bb0_3 *v8;
    struct s_1454f0a60_36 *v9;
    uint8_t v11;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (struct s_1454f0a60_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1454f0a60_33 *)sub_144eda820(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        if ((uint8_t)sub_144e2df50(v2) != 0) {
            return 0;
        }
    }
    v4 = v3->f0x10_32;
    v5 = (v4 & 0x40) >> 6;
    if ((v4 >> 30) & 1) {
        return v5;
    }
    v6 = (struct s_1454f0a60_34 *)sub_1450e1340(((void *)(a2->f0xa0_64)));
    if (v6 == NULL) {
        return v5;
    }
    if (this->f0x15_8 == 0) {
        return v5;
    }
    v7 = (struct s_1454f0a60_35 *)v6->f0x18_64;
    if (v7 == NULL) {
        return v5;
    }
    v8 = (struct s_141075bb0_3 *)v7->f0x28_64;
    if (v8 == NULL) {
        return v5;
    }
    v9 = (struct s_1454f0a60_36 *)v6->f0x30_64;
    if (v9 != NULL) {
        v10 = v9->f0x28_64;
    } else {
        v10 = 0;
    }
    local_29 = 0;
    local_2a = 0;
    if ((uint8_t)sub_141075bb0(v1, &local_29, &local_2a, v8, v10) == 0) {
        return v5;
    }
    v11 = (uint8_t)v4 & 0x40;
    if (v11 != 0) {
        if (local_29 != 0) {
            return v5;
        }
    } else if (local_2a == 1) {
        return v5;
    }
    return (v5 & 0xffffffffffffff00) | (uint8_t)(v11 == 0);
}
