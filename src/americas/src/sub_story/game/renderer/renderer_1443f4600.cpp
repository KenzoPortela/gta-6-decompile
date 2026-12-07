#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f4600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14379d720.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f45b0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47600.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t class_14661aa10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f4600_32 *v1;
    struct s_1443f4600_33 *v2;
    uint32_t v3, v14, v15, v16, v18, v19, v20;
    bool v4;
    struct s_1443f4600_34 *v5;
    struct s_1443f4600_35 *v6;
    uint64_t v7, v8;
    float v9, v11;
    struct s_1443f4600_36 *v10;
    struct s_1443f4600_37 *v12;
    struct s_1443f4600_38 *v13;
    struct s_1443f4600_39 *v17;
    int32_t v21;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_1443f4600_32 *)sub_144e6ea00(a2, 0);
    local_70 = (uint64_t)v1;
    v2 = (struct s_1443f4600_33 *)sub_144e6ea00(a2, 1);
    local_78 = (uint64_t)v2;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = (uint8_t)sub_144f47600(v3, 1, 1, 1) == 0;
    if (v4) {
        sub_140c29de0(&local_80, v3);
        v5 = (struct s_1443f4600_34 *)sub_140c29e20(local_80);
    } else {
        sub_1401f4510(&local_70, &local_78);
        v1 = (struct s_1443f4600_32 *)local_70;
        sub_1437a2ed0(&local_80, v1->f0x9c_32);
        v5 = (struct s_1443f4600_34 *)sub_140c29e20(local_80);
        v2 = (struct s_1443f4600_33 *)local_78;
    }
    sub_14379d720(&local_80, v2, 0);
    v6 = (struct s_1443f4600_35 *)sub_140c29e20(local_80);
    if (((v6 == NULL) | (v5 == NULL)) != 0) {
        return 0;
    }
    v7 = ((uint64_t)(sub_1450dbe50(v1->f0x9c_32)));
    v8 = ((uint64_t)(sub_1450dbe50(v2->f0x9c_32)));
    if (v7 == 0) {
        v9 = 1.0f;
    } else {
        v10 = (struct s_1443f4600_36 *)sub_144df8430(((void *)(v7)));
        v9 = v10->f0x40_f32 / v10->f0x38_f32;
    }
    if (v8 == 0) {
        v11 = 1.0f;
    } else {
        v12 = (struct s_1443f4600_37 *)sub_144df8430(((void *)(v8)));
        v11 = v12->f0x40_f32 / v12->f0x38_f32;
    }
    v13 = (struct s_1443f4600_38 *)v5->f0x8_64;
    if (v13 == NULL) {
        v14 = 0;
        v15 = 10;
    } else {
        v14 = f32_to_i32_trunc(v13->f0x50_f32);
        v15 = f32_to_i32_trunc(v13->f0x54_f32);
    }
    v16 = f32_to_i64_trunc(f32_fma(v9, (float)(int64_t)(uint64_t)(v15 - v14), (float)(int64_t)(uint64_t)v14));
    local_80 = v16;
    v17 = (struct s_1443f4600_39 *)v6->f0x8_64;
    if (v17 == NULL) {
        v18 = 0;
        v19 = 10;
    } else {
        v18 = f32_to_i32_trunc(v17->f0x50_f32);
        v19 = f32_to_i32_trunc(v17->f0x54_f32);
    }
    v20 = f32_to_i64_trunc(f32_fma(v11, (float)(int64_t)(uint64_t)(v19 - v18), (float)(int64_t)(uint64_t)v18));
    local_7c = v20;
    if (!v4) {
        sub_144f67a40(&local_80, &local_7c);
        v16 = local_80;
        v20 = local_7c;
    }
    v21 = v16 - v20;
    return (v7 & 0xffffffffffffff00) | (((int32_t)this->f0x1c_32 >= v21) & ((int32_t)this->f0x18_32 <= v21));
}
