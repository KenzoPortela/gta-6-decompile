#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c89b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_1405756b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c8b20.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_144556840.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b6a0.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"

void sub_1406c89b0(struct class_1461f7f70 *a1, uint32_t a2)
{
    a1->f0x30_32 = a2;
    if (a2 == 0) {
        return;
    }
    sub_1406c89d0(a1->f0x10_64); return;
}

void sub_1406c89d0(struct s_1406c89d0_0 *a1)
{
    uint32_t v1;
    struct s_1406c89d0_32 *v2;
    struct s_1406c89d0_33 *v3;
    uint64_t v4;
    void *v5, *v6;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1406c89d0_32 *)sub_144ec34b0(v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_144f4b6a0(v1) == 0) {
            v3 = (struct s_1406c89d0_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 0x30009, 0, 1, 5);
            if (v3 == NULL) {
                return;
            }
            v4 = v3->f0x70_64;
            v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v4 != 0) {
                ((fn_t)v4)(v5);
            }
            if (v5 != NULL) {
                *(ptr_u *)(v5 + 8) = a1;
            }
            v3->f0x60_64 = (uint64_t)sub_144556850;
            v3->f0x68_64 = (uint64_t)sub_1408d04c0;
            v3->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v2 = (struct s_1406c89d0_32 *)sub_144ec34b0(v1);
    }
    v6 = (void *)sub_1404cba40(*(uint32_u *)((v2->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v6 == NULL) {
        return;
    }
    if (sub_144dd9c90(VCALL(v6, 44)(v6), 0xf77d2a3e) != 0) {
        return;
    }
    local_28 = 0;
    if ((uint8_t)sub_145171e80(sub_144ddb100(0), 0x44dc3b10, &local_28) == 0) {
        return;
    }
    sub_1406c8b20(VCALL(v6, 45)(v6), &local_28, 0, 0xf77d2a3e, 0);
    return;
}
