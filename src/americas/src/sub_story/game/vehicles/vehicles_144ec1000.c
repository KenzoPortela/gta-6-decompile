#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ec1000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_14028b800.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec1180.h"
#include "americas/src/sub_story/game/system/system_144ec11c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int32_t sub_144ec1000(struct s_144ec1000_0 *a1)
{
    uint32_t v1, v4, v9, v16;
    struct s_144ec1000_32 *v2;
    struct s_144ec1000_33 *v3;
    struct s_144ec1000_35 *v5;
    struct s_144ec1000_36 *v6;
    uint16_t v7;
    struct s_144ec1000_38 *v8;
    struct s_144ec1000_39 *v10;
    struct s_144ec1000_0 *v11;
    uint64_t v12;
    uint8_t v13, v14;
    struct s_144ec1000_37 *v15;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144ec1000_32 *)sub_144db7a10(v1);
    if (v2 != NULL && (v2->f0x222_8 & 1) != 0) {
        return 3;
    }
    if ((uint8_t)sub_144ec1180(v1, *(uint32_u *)&g_14a172c00) != 0) {
        return 3;
    }
    v3 = (struct s_144ec1000_33 *)sub_144eb34d0(v1);
    if (v3 != NULL) {
        if ((v3->f0x10_8 & 2) != 0) {
            return 1;
        }
    }
    v4 = *(uint32_u *)&g_14abbef40;
    if (v4 - *(uint32_u *)(sub_144db6340(v1) + 1704) < 1000) {
        return 0;
    }
    v5 = (struct s_144ec1000_35 *)sub_144da0df0(v1);
    if (v5 != NULL) {
        if (v5->f0x64_f32 > 0.25f) {
            return 0;
        }
    }
    v6 = (struct s_144ec1000_36 *)sub_144f855e0(v1);
    if (v6 != NULL) {
        v7 = v6->f0x10_32;
        if ((uint8_t)sub_144ec11c0(v7, v6->f0x48_32) != 0) {
            return 4;
        }
        if (((uint8_t)v7 & 2) != 0) {
            return 2;
        }
    }
    if ((uint8_t)(a1->f0xfa_8 - 12) < 3) {
        v8 = (struct s_144ec1000_38 *)sub_144e2a320(v1);
        if (v8 == NULL) {
            v9 = v1;
        } else {
            v10 = (struct s_144ec1000_39 *)sub_140830a90(v8->f0x3c_32);
            if (v10 == NULL) {
                v9 = v1;
            } else {
                v11 = (struct s_144ec1000_0 *)(v10->f0x8_64 & 0xfffffffffffffff0);
                v9 = *(uint32_u *)((v11 == NULL ? (uint64_t)a1 : (uint64_t)v11) + 156);
            }
        }
    } else {
        v9 = v1;
    }
    v12 = sub_144eb3550(v9);
    if (v12 == 0) {
        v13 = 0;
    } else {
        v14 = (uint32_t)sub_144eb3520(v12 + 128, 3) > 250;
        v13 = v14;
        if (((uint8_t)sub_144ec4150(v9) & v14) != 0) {
            return 4;
        }
    }
    v15 = (struct s_144ec1000_37 *)sub_144fe39f0(v9);
    if (v15 == NULL || (v15->f0x5c8_8 & 2) == 0) {
        v16 = (uint32_t)v13 << 2;
    } else {
        v16 = 0;
    }
    return v16;
}
