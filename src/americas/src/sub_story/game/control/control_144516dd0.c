#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144516dd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/system/system_142042810.h"

void sub_144516dd0(uint32_t a1)
{
    struct s_144516dd0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144516dd0_32 *)sub_1409e4c30(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x28_32;
    if (v2 == 3) {
        sub_144516f10(a1); return;
    }
    if (v2 == 6) {
        sub_144516e20(a1); return;
    }
    return;
}

void sub_144516e20(uint32_t a1)
{
    struct s_144516e20_32 *v1;
    struct s_144516e20_33 *v2;
    struct s_144516e20_34 *v3, *v4, *v5, *v6;

    v1 = (struct s_144516e20_32 *)sub_1409e4c30(a1);
    if (v1 == NULL || v1->f0x28_32 != 6) {
        return;
    }
    if (v1->f0x5fc_8 != 1) {
        v2 = (struct s_144516e20_33 *)v1->f0x1f0_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_144516e20_34 *)v2->f0xc40_64;
        if (v3 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x6ca37987)   != 0) {
            if (!(*(float_u *)(v2->f0xc40_64 + 20) >= 0.0f)) {
                return;
            }
            return;
        }
        v4 = (struct s_144516e20_34 *)v2->f0xc40_64;
        if (v4 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x79cc6b8c)   != 0) {
            if (!(*(float_u *)(v2->f0xc40_64 + 20) >= 0.0f)) {
                return;
            }
            return;
        }
        v5 = (struct s_144516e20_34 *)v2->f0xc40_64;
        if (v5 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x4db25b44)   == 0) {
            v6 = (struct s_144516e20_34 *)v2->f0xc40_64;
            if (v6 == NULL) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2ba70c4b)   == 0) {
                return;
            }
        }
    }
    return;
}

void sub_144516f10(uint32_t a1)
{
    struct s_144516f10_32 *v1;
    struct s_144516f10_33 *v2;
    struct s_144516f10_34 *v3, *v4;

    v1 = (struct s_144516f10_32 *)sub_1409e4c30(a1);
    if (v1 == NULL || v1->f0x28_32 != 3) {
        return;
    }
    if (v1->f0x5fc_8 != 1) {
        v2 = (struct s_144516f10_33 *)v1->f0x1f0_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_144516f10_34 *)v2->f0xc40_64;
        if (v3 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0xd4472091)   != 0) {
            v4 = (struct s_144516f10_34 *)v2->f0xc40_64;
        }
    }
    return;
}
