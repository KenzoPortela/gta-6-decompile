#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143848700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

int32_t sub_143848700(struct s_143848700_0 *a1)
{
    struct s_143848700_32 *v1;
    uint32_t v2;
    struct s_143848700_33 *v3;
    struct s_143848700_34 *v4;
    int32_t v5;
    uint64_t v6, v7, v10, v11;
    struct s_143848700_35 *v8;
    float v9, v13;
    uint8_t v12;
    uint8_t local_6a8[12];
    uint8_t local_698[280];
    uint8_t local_568[24];

    v1 = (struct s_143848700_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_143848700_33 *)sub_144dd1230(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 1) == 0) {
        return 0;
    }
    if (v3->f0x14_32 == 0) {
        return 0;
    }
    if (!(v3->f0x18_f32 > -100000000.0f)) {
        return 0;
    }
    v4 = (struct s_143848700_34 *)sub_14515d910(v2);
    if (v4 != NULL) {
        v5 = v4->f0x94_32;
        if (v5 >= 1) {
            v6 = 0;
            do {
                v7 = v6 << 3;
                v8 = *(ptr_u *)(v4->f0x98_64 + v7);
                if ((uint8_t)sub_144fbcfc0(v8->f0x220_32, v8->f0x290_64, 0) == 0) goto continue_1438487b1;
                v9 = *(float_u *)(*(uint64_u *)(v4->f0x98_64 + v7) + 184);
                v10 = 0;
                goto L_b18;
            continue_1438487b1:
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
        }
    }
    sub_144ee9d60(local_568, a1);
    v11 = *(uint64_u *)local_568;
    v10 = ((uint64_t)local_568 & 0xffffffffffffff00) | 1;
    if (v11 == 0) {
        v9 = 0.0f;
    } else if ((uint8_t)sub_144ee9de0(v11, *(uint32_u *)&local_568[20]) == 0) {
        v9 = 0.0f;
    } else {
        sub_1404610f0(local_568, local_698, 1);
        v12 = (*(uint32_u *)&local_698[276] == 0) | (*(uint32_u *)&local_698[272] == 0);
        v10 = ((uint64_t)local_698 & 0xffffffffffffff00) | v12;
        if (v12 != 0) {
            v9 = 0.0f;
        } else {
            sub_140f6b540(local_698, local_6a8);
            v9 = *(float_u *)&local_6a8[8];
        }
    }
L_b18:
    if (v3->f0x14_32 == 0) {
        v13 = -100000000.0f;
    } else {
        v13 = as_f32(v3->f0x1c_32);
    }
    return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 | (v13 - v9 >= v1->f0x48_f32 - v1->f0x38_f32));
}
