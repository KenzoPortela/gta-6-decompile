#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_14006a8a0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

uint64_t sub_14186c1e0(void *a1, struct s_14186c1e0_1 *a2)
{
    struct s_14186c1e0_32 *v1;
    uint32_t v2, v5, v7, v12;
    struct s_14186c1e0_33 *v3;
    struct s_14186c1e0_34 *v4;
    uint8_t v6;
    uint64_t v8;
    void *v9;
    struct s_14186c1e0_35 *v10;
    struct s_14186c1e0_36 *v11;
    struct s_14186c1e0_37 *v13;
    struct s_14186c1e0_38 *v14;

    if ((uint8_t)sub_144ff8f50(a2) != 0) {
        return 0;
    }
    v1 = (struct s_14186c1e0_32 *)a2->f0x20_64;
    if ((uint8_t)sub_144e72d10(v1) != 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    if (sub_14515da00(a2->f0x30_8, v2) != 0) {
        return 0;
    }
    if ((uint8_t)(a2->f0xfa_8 - 7) < 2) {
        return 0;
    }
    if ((uint8_t)sub_1451bb770(v1->f0x5c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ec4150(v2) != 0 || (v1->f0x404_8 & 2) != 0) {
        return 0;
    }
    v3 = (struct s_14186c1e0_33 *)sub_144e24670(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14186c1e0_34 *)VCALL(a1, 14)(a1);
    if (v4 == NULL) {
        v5 = a2->f0x9c_32;
    } else {
        v6 = v4->f0x8_16;
        if ((v6 & 1) == 0 && (v3->f0x12_8 & 0x20) != 0) {
            return 0;
        }
        v7 = a2->f0x9c_32;
        v8 = sub_144db6340(v7);
        if (v8 == 0) {
            v5 = v7;
        } else {
            if ((v6 & 2) != 0) {
                if ((uint8_t)sub_1401a2a90(v8 + 1664, 0xc703db5f) != 0) {
                    return 0;
                }
            }
            v9 = (void *)(v8 + 1664);
            if ((uint8_t)sub_1401a2a90(v9, 0x4fadee09) != 0) {
                return 0;
            }
            if ((uint8_t)sub_1401a2a90(v9, 0x86f26a9f) != 0) {
                return 0;
            }
            v5 = v7;
        }
    }
    v10 = (struct s_14186c1e0_35 *)sub_144f85630(v5);
    if (v10 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v10->f0x0_16, v10->f0x8_16) == 0) {
        return 0;
    }
    v11 = (struct s_14186c1e0_36 *)sub_144ef6310(v5);
    if (v11 == NULL || (v11->f0x10_8 & 8) == 0) {
        v12 = v3->f0x10_32;
        if ((v12 >> 14) & 1 || (v3->f0x14_8 & 8) != 0) {
            return 0;
        }
        v13 = (struct s_14186c1e0_37 *)sub_144e24640(v5);
        if (v13 == NULL || (v13->f0x644_32 & 0x8000080) == 0) {
            v14 = (struct s_14186c1e0_38 *)sub_144fe39f0(v5);
            if (v14 != NULL && ((v12 & 0x40) | (v14->f0x60_32 & 2)) == 0) {
                return VCALL(a1, 26)(a1, a2);
            }
        }
    }
    return 0;
}
