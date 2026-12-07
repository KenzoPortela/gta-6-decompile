#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404de260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404de2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"
#include "americas/src/sub_story/game/system/system_1451f1730.h"

int8_t sub_1404de260(struct s_144ecb080_0 *a1)
{
    return sub_1404de270(a1);
}

int8_t sub_1404de270(struct s_144ecb080_0 *a1)
{
    struct s_1404de270_32 *v1;
    uint64_t v2;
    struct s_1404de270_33 *v3;
    uint8_t v4;
    struct s_1404de270_34 *v5;
    struct s_1404de270_35 *v6;

    v1 = (struct s_1404de270_32 *)sub_144ecb080(a1);
    if (v1 != NULL) {
        v2 = v1->f0x78_32;
    } else {
        v2 = 0xffffffff;
    }
    v3 = (struct s_1404de270_33 *)sub_1451f1730(v2);
    v4 = 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = (struct s_1404de270_34 *)v3->f0x0_64;
    if (v5 == NULL) {
        return v4;
    }
    v6 = (struct s_1404de270_35 *)sub_1404de2e0(v5->f0x28_64, v3->f0x170_32);
    if (v6 != NULL) {
        v6 = (struct s_1404de270_35 *)v6->f0x30_64;
        if (v6 != NULL) {
            v6 = (struct s_1404de270_35 *)v6->f0x10_64;
            if ((v6->f0x16a_8 & 0x40) != 0) {
                return 3;
            }
        }
    }
    return 1;
}
