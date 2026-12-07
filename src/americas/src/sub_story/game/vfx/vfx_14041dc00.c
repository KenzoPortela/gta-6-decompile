#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14006a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"

int32_t sub_14041dc00(struct s_14041dc00_0 *a1)
{
    uint8_t v1, v5;
    uint32_t v2, v4, v6;
    struct s_14041dc00_34 *v3;
    struct s_14041dc00_32 *v7;
    struct s_14041dc00_33 *v8;

    v1 = a1->f0x30_8;
    if (v1 != 2) {
        if (v1 == 3) {
            v2 = a1->f0x9c_32;
            v3 = (struct s_14041dc00_34 *)sub_14025e1d0(v2);
            if (v3 == NULL || (v3->f0x10_8 & 1) == 0) {
                return 0;
            }
            v4 = v2;
        } else {
            v4 = a1->f0x9c_32;
        }
    } else {
        v5 = a1->f0xfa_8;
        if (v5 != 0) {
            if (v5 > 14) {
                return 0;
            }
            if (!(((uint32_t)0x718c >> ((uint32_t)v5 & 0x1f)) & 1)) {
                if (v5 == 1) goto L_14041dc26;
                return 0;
            }
        }
        if (v5 > 11) {
            return 0;
        }
    L_14041dc26:
        v6 = a1->f0x9c_32;
        v7 = (struct s_14041dc00_32 *)sub_144f855e0(v6);
        if (v7 != NULL && (((uint32_t)v7->f0x10_16 & 0x8002) != 0 || v7->f0x1e0_8 == 14)) {
            return 0;
        }
        if ((uint8_t)sub_14525ef70(v6) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144ff8f50(a1) != 0) {
            return 0;
        }
        v4 = v6;
    }
    v8 = (struct s_14041dc00_33 *)sub_144f85530(v1, v4);
    if (v8 == NULL) {
        return 0;
    }
    return sub_144eb5740(v8->f0x0_16, v8->f0x8_16);
}
