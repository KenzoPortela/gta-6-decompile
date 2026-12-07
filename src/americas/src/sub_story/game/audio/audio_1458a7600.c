#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458a7600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/vfx/vfx_1437ff1d0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

void sub_1458a7600(struct s_1458a7600_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1458a76a0_1 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1458a7600_32 *v5;
    uint64_t local_20;

    if ((a3 & 4) != 0) {
        v1 = *(ptr_u *)&g_14ab56e38;
    } else {
        v1 = (struct s_1458a76a0_1 *)sub_144de7c70(a2);
    }
    v2 = a1->f0x9c_32;
    v3 = sub_144eb3780(v2);
    if (((v3 == 0) | (v1 != NULL)) == 0) {
        v4 = sub_14503f360(v3 + 64);
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v4 != (uint64_t)v1) goto L_b8;
    }
    if (v1 == NULL) {
    L_b8:
        v5 = (struct s_1458a7600_32 *)sub_1451e6790(v2);
        if (v5 != NULL) {
            v1 = (struct s_1458a76a0_1 *)sub_1437ff1d0(v5->f0x10_64);
        } else {
            v1 = NULL;
        }
    }
    if ((uint8_t)sub_1458a76a0(v2, v1) != 0) {
        local_20 = (uint64_t)a1;
        sub_1433314b0(&local_20);
    }
    return;
}

int32_t sub_1458a76a0(uint32_t a1, struct s_1458a76a0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    v1 = *(uint64_u *)&g_14ab56e38;
    if (a2 == NULL) {
        v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(sub_144eb3750(a1) == v1);
    } else {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1 == (uint64_t)a2) {
            return v2;
        }
        if (a2->f0x30_8 == 2) {
            if (sub_144eb3750(a2->f0x9c_32) == v1) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
