#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141489420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ab0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404b1fe0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void class_14625e170::vf176(struct s_1400016d0_33 *a2)
{
    struct s_141489420_32 *v1;
    struct s_141489420_33 *v2;
    uint64_t v3, v4, v5, v8, v9;
    struct s_141489420_34 *v6;
    uint32_t v7;
    uint32_t local_28c;
    uint8_t local_288[80];

    v1 = (struct s_141489420_32 *)this->vt->vf94(this);
    if ((uint8_t)sub_1414895b0(a2, v1) == 0) {
        return;
    }
    v2 = (struct s_141489420_33 *)sub_140d01e10(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_142dc4270(v2->f0x5f24_32) == 0) {
        return;
    }
    v3 = sub_1410a9b10(v1);
    local_28c = 16;
    v4 = this->vt->vf174(this);
    v5 = this->vt->vf173(this);
    sub_14246a410(((struct class_1466e56c0 *)(local_288)), (uint32_t)v3, v1, &local_28c, v5, v4);
    v6 = (struct s_141489420_34 *)sub_141460980(a2->f0x9c_32);
    v7 = local_28c;
    v8 = *(uint64_u *)&g_146df5b88;
    if (((v7 != 16) & (v6 != NULL)) == 1) {
        v8 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        if (((uint32_t)v8 & 0x7fff) > 0x3ffe) {
            sub_14195f600(v6->f0x14_32, v7, 0);
            goto L_b7;
        }
    }
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    *(uint32_u *)&local_288[76] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v9 & 0x7fff) * 0.022888184f) + 750;
    sub_140365c60(((struct s_14019a870_32 *)(local_288)));
L_b7:
    v2->f0x5f24_32 = (uint32_t)sub_144fd53c0();
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_288))->dtor();
    return;
}

uint64_t class_14625e170::vf94()
{
    return ((uint64_t)(this->sub_1411883f0()));
}

int32_t sub_1414895b0(struct s_140113ab0_1 *a1, struct s_140493a30_0 *a2)
{
    struct s_1414895b0_32 *v1;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140113ab0(a2, a1, 0) == 0) {
        return 0;
    }
    v1 = (struct s_1414895b0_32 *)sub_145234a80(a1, 0, 0);
    if (v1 != NULL) {
        if (v1->f0xfa_8 == 5) {
            if ((uint8_t)sub_144efb5e0(((struct class_1463e5de0 *)(v1->f0x20_64)), 5) == 0) {
                return sub_140263e20(a1, a2);
            }
        }
    }
    return 0;
}
