#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5c70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_1418fac50.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"

int8_t sub_1458a5c70(struct s_1458a5c70_0 *a1, struct s_1458a5c70_1 *a2)
{
    uint64_t v1, v4, v13, v16, v21;
    struct s_1458a5c70_32 *v2;
    uint32_t v3, v6, v10, v15;
    struct s_1458a5c70_35 *v5;
    struct s_1458a5c70_33 *v7, *v8;
    struct s_1458a5c70_34 *v9;
    uint8_t v11, v14, v17, v18, v22;
    struct s_1458a5c70_36 *v12;
    void *v19;
    uint128_t v20;

    if ((uint8_t)sub_1418fac50(a1, a2) == 0) {
        v1 = sub_141c22960(a2, 0);
        v2 = *(ptr_u *)&g_14abbf348;
        if ((uint8_t)v1 == 0) {
            v3 = a2->f0x20_32;
            v4 = v2->f0x28_64 + ((uint32_t)(uint16_t)v3 << 4);
            if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
                return 0;
            }
            v5 = *(ptr_u *)v4;
            if (v5 == NULL || (v5->f0xfa_8 & 8) == 0) {
                return 0;
            }
        }
    } else {
        v2 = *(ptr_u *)&g_14abbf348;
    }
    v6 = a2->f0x20_32;
    v7 = (struct s_1458a5c70_33 *)v2->f0x28_64;
    v8 = (void *)v7 + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)((void *)v8 + 8) != (uint16_t)(v6 >> 16)) {
        return 1;
    }
    v9 = *(ptr_u *)v8;
    if (v9 == NULL) {
        v7 = v8;
        return 1;
    }
    v10 = a1->f0x1d60_32 & 0x10;
    if (v10 != 0) {
        v7 = (struct s_1458a5c70_33 *)(uint64_t)v10;
        return 1;
    }
    v7 = (struct s_1458a5c70_33 *)sub_140aaaec0(v6);
    if (v7 == NULL) {
        return 1;
    }
    if (v7->f0x30_8 != 3) {
        return 1;
    }
    if (v9->f0x155_8 != 13) {
        v11 = 0;
    } else {
        v12 = (struct s_1458a5c70_36 *)v9->f0x1a8_64;
        v13 = sub_140193d70(v9, a2->f0x20_64, 1);
        v14 = *(float_u *)(v12->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v13 * 5) << 4) + 44) >= 20.0f;
        v11 = v14;
    }
    v15 = v7->f0x9c_32;
    v16 = sub_144e3fa30(v15);
    if ((uint8_t)v16 == 0) {
        v16 = sub_144e23940(v15);
        v17 = (uint32_t)v16 != 6;
    } else {
        v17 = 0;
    }
    v18 = v17 | v11;
    if ((v18 & 1) == 0) {
        return 1;
    }
    if ((v17 | (v9->f0x155_8 != 13)) != 0) {
        return 0;
    }
    v19 = (void *)v9->f0x8_64;
    v20 = VCALL(v19, 6)(v19, v18,   &v21);
    v22 = (200.0f > as_f32((uint32_t)v20)) | v11;
    if ((v22 & 1) != 0) {
        return 0;
    }
    v7 = (struct s_1458a5c70_33 *)((v21 & 0xffffffffffffff00) | v22);
    return 1;
}
