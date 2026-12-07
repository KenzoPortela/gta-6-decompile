#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14379d520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/task/ai_1419d4c80.h"
#include "americas/src/sub_story/game/renderer/renderer_14379d3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14379d720.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47600.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t class_14650ae30::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbp;
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_14379d520_32 *v3;
    struct s_14379d520_33 *v4;
    uint32_t v5, v16, v17, v18, v20, v21, v22;
    bool v6;
    struct s_14379d520_34 *v7;
    struct s_14379d520_35 *v8;
    uint64_t v9, v10;
    float v11, v13;
    struct s_14379d520_37 *v12;
    struct s_14379d520_38 *v14;
    struct s_14379d520_39 *v15;
    struct s_14379d520_40 *v19;
    int32_t v23;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = (struct s_14379d520_32 *)sub_140a22d30(v2, v1);
    local_68 = (uint64_t)v3;
    v4 = (struct s_14379d520_33 *)sub_140a22e50(v2, v1);
    local_60 = (uint64_t)v4;
    v5 = (rbp & 0xffffffffffffff00) | 2;
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return v5;
    }
    v6 = (uint8_t)sub_144f47600(v3->f0x9c_32, 1, 1, 1) == 0;
    if (!v6) {
        sub_1401f4510(&local_68, &local_60);
        v4 = (struct s_14379d520_33 *)local_60;
    }
    v7 = (struct s_14379d520_34 *)sub_1419d4c80(v2, v1);
    sub_14379d720(&local_70, v4, 0);
    v8 = (struct s_14379d520_35 *)sub_140c29e20(local_70);
    if (((v8 == NULL) | (v7 == NULL)) != 0) {
        return v5;
    }
    v9 = ((uint64_t)(sub_1450dbe50(*(uint32_u *)(local_68 + 156))));
    v10 = ((uint64_t)(sub_1450dbe50(v4->f0x9c_32)));
    if (v9 == 0) {
        v11 = 1.0f;
    } else {
        v12 = (struct s_14379d520_37 *)sub_144df8430(((void *)(v9)));
        v11 = v12->f0x40_f32 / v12->f0x38_f32;
    }
    if (v10 == 0) {
        v13 = 1.0f;
    } else {
        v14 = (struct s_14379d520_38 *)sub_144df8430(((void *)(v10)));
        v13 = v14->f0x40_f32 / v14->f0x38_f32;
    }
    v15 = (struct s_14379d520_39 *)v7->f0x8_64;
    if (v15 == NULL) {
        v16 = 0;
        v17 = 10;
    } else {
        v16 = f32_to_i32_trunc(v15->f0x50_f32);
        v17 = f32_to_i32_trunc(v15->f0x54_f32);
    }
    v18 = f32_to_i64_trunc(f32_fma(v11, (float)(int64_t)(uint64_t)(v17 - v16), (float)(int64_t)(uint64_t)v16));
    local_70 = v18;
    v19 = (struct s_14379d520_40 *)v8->f0x8_64;
    if (v19 == NULL) {
        v20 = 0;
        v21 = 10;
    } else {
        v20 = f32_to_i32_trunc(v19->f0x50_f32);
        v21 = f32_to_i32_trunc(v19->f0x54_f32);
    }
    v22 = f32_to_i64_trunc(f32_fma(v13, (float)(int64_t)(uint64_t)(v21 - v20), (float)(int64_t)(uint64_t)v20));
    local_6c = v22;
    if (!v6) {
        sub_144f67a40(&local_70, &local_6c);
        v18 = local_70;
        v22 = local_6c;
    }
    v23 = v18 - v22;
    return (rbp & 0xffffffffffffff00) | (uint8_t)((((int32_t)this->f0x14_32 < v23) | ((int32_t)this->f0x10_32 > v23)) + 1);
}
