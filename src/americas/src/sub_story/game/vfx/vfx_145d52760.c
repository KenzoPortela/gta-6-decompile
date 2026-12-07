#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/vfx/vfx_1437ff1d0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/audio/audio_1458a7600.h"

void sub_145d52760(struct s_145d52760_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1458a76a0_1 *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    struct s_145d52760_32 *v5;
    uint64_t local_28;
    uint64_t local_20;

    if ((a3 & 4) != 0) {
        v1 = *(ptr_u *)&g_14ab56e38;
    } else {
        v1 = (struct s_1458a76a0_1 *)sub_144de7c70(a2);
    }
    local_28 = (uint64_t)v1;
    v2 = a1->f0x9c_32;
    v3 = sub_144eb3780(v2);
    if (((v3 == 0) | (v1 != NULL)) == 0) {
        v1 = (struct s_1458a76a0_1 *)sub_14503f360(v3 + 64);
        v4 = *(ptr_u *)&g_14ab56e38;
        if (v1 != v4) {
            v4 = NULL;
            goto L_b11;
        }
        local_28 = (uint64_t)v4;
    } else {
        v4 = v1;
    }
    if (v1 == NULL) {
    L_b11:
        v5 = (struct s_145d52760_32 *)sub_1451e6790(v2);
        if (v5 != NULL) {
            v4 = (struct s_1458a76a0_1 *)sub_1437ff1d0(v5->f0x10_64);
            local_28 = (uint64_t)v4;
        }
    }
    if ((uint8_t)sub_1458a76a0(v2, v4) != 0) {
        local_20 = (uint64_t)a1;
        sub_143331570(&local_20, &local_28);
    }
    return;
}
