#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401416c0.h"
#include "americas/src/sub_story/game/peds/peds_140392e60.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/stats/stats_1404708e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/audio/audio_1404ffca0.h"
#include "americas/src/sub_story/game/text/text_1405df710.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/scene/scene_1408afbc0.h"
#include "americas/src/sub_story/game/physics/physics_1409e87f0.h"
#include "americas/src/sub_story/game/physics/physics_1409e9d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e5d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ff50.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee6190.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/audio/audio_1412a7e50.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/physics/physics_141fd7de0.h"
#include "americas/src/sub_story/game/audio/audio_141fdad40.h"
#include "americas/src/sub_story/game/audio/audio_142067c60.h"
#include "americas/src/sub_story/game/peds/peds_14206ada0.h"
#include "americas/src/sub_story/game/peds/peds_1424a6770.h"
#include "americas/src/sub_story/game/scene/scene_142970810.h"
#include "americas/src/sub_story/game/peds/peds_142d9bb00.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142dbbbb0.h"
#include "americas/src/sub_story/game/peds/peds_142dc6790.h"
#include "americas/src/sub_story/game/peds/peds_1437fde70.h"
#include "americas/src/sub_story/game/peds/peds_143c970a0.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b38e0.h"

void class_1463cbe70::vf3()
{
    uint32_t v1, v3, v9, v11, v13, v15, v18, v20, v27, v29, v32, v34, v36, v38;
    struct s_140392e60_0 *v2;
    struct s_142dc6790_0 *v4;
    struct s_1408afbc0_0 *v5;
    bool v6;
    struct s_140486050_33 *v7;
    struct s_140ee6190_0 *v8;
    struct s_143c970a0_0 *v10;
    struct s_140486050_34 *v12;
    struct s_14076cd50_0 *v14;
    struct s_1437fde70_0 *v16;
    struct s_14076cdc0_0 *v17;
    struct s_1409e9d90_0 *v19;
    struct s_1404708e0_0 *v21;
    struct s_140a9ff50_0 *v22;
    struct s_14206ada0_0 *v23;
    struct s_14076cdc0_0 *v24;
    struct s_1412a7e50_0 *v25;
    struct s_1404ffca0_0 *v26;
    struct s_142d9bb00_0 *v28;
    struct s_142da64a0_0 *v30;
    void *v31, *v41, *v42;
    struct s_142dbbbb0_0 *v33;
    struct s_140486050_35 *v35;
    struct s_140486050_36 *v37;
    struct s_140a6e5d0_0 *v39;
    uint64_t v40;
    struct s_140435660_0 *v43;
    uint8_t local_29;

    sub_142067c60(((struct s_140086830_45 *)(sub_144e371c0(*(uint32_u *)(this->f0x738_64 + 156)))));
    v1 = *(uint32_u *)(this->f0x738_64 + 156);
    v2 = (struct s_140392e60_0 *)sub_144f664d0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140392e60(v2);
        v3 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v4 = (struct s_142dc6790_0 *)sub_1451cada0(v3);
    if (v4 != NULL) {
        sub_142dc6790(v4);
        v3 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v5 = (struct s_1408afbc0_0 *)sub_144eda700(v3);
    v6 = v5 == NULL;
    if (!v6) {
        sub_1409e87f0(((struct s_1409e8820_0 *)(v5)));
        v3 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v7 = (struct s_140486050_33 *)sub_144fa1860(v3);
    if (this->f0xf5_8 == 1) {
        sub_142970810(v7->f0x8_64);
        v8 = (struct s_140ee6190_0 *)sub_144e23bb0(*(uint32_u *)(this->f0x738_64 + 156));
        if (v8 != NULL) {
            sub_140ee6190(v8);
        }
    }
    sub_1424a6770(((struct s_140064f50_2 *)(((char *)((void *)v7)) + 3672)));
    v9 = *(uint32_u *)(this->f0x738_64 + 156);
    v10 = (struct s_143c970a0_0 *)sub_144dd79f0(v9);
    if (v10 == NULL) {
        v11 = v9;
    } else {
        sub_143c970a0(v10);
        v11 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v12 = (struct s_140486050_34 *)sub_144da10f0(v11);
    sub_141fdad40(((struct s_140188910_0 *)(v12)));
    v13 = *(uint32_u *)(this->f0x738_64 + 156);
    v14 = (struct s_14076cd50_0 *)sub_144da6540(v13);
    if (v14 == NULL) {
        v15 = v13;
    } else {
        sub_14076cd50(v14, __noarg);
        v15 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v16 = (struct s_1437fde70_0 *)sub_145049640(v15);
    if (v16 != NULL) {
        sub_1437fde70(v16);
        v15 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v17 = (struct s_14076cdc0_0 *)sub_1450dbe50(v15);
    if (v17 != NULL) {
        sub_14076cdc0(v17);
        v15 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    sub_141fd7de0(((struct s_141fd7de0_0 *)(sub_1450f21c0(v15))));
    sub_143cb0c20(((struct s_143cb0c20_0 *)(sub_144e63d10(*(uint32_u *)(this->f0x738_64 + 156)))));
    v18 = *(uint32_u *)(this->f0x738_64 + 156);
    v19 = (struct s_1409e9d90_0 *)sub_144d9f7c0(v18);
    if (v19 == NULL) {
        v20 = v18;
    } else {
        sub_1409e9d90(v19);
        v20 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v21 = (struct s_1404708e0_0 *)sub_144eda820(v20);
    if (v21 != NULL) {
        sub_1404708e0(v21);
        v20 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v22 = (struct s_140a9ff50_0 *)sub_144f12500(v20);
    if (v22 != NULL) {
        sub_140a9ff50(v22);
        v20 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v23 = (struct s_14206ada0_0 *)sub_14526f780(v20);
    if (v23 != NULL) {
        sub_14206ada0(v23);
        v20 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v24 = (struct s_14076cdc0_0 *)sub_1450bd950(v20);
    if (v24 != NULL) {
        sub_14076cdc0(v24);
        v20 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v25 = (struct s_1412a7e50_0 *)sub_1450da490(v20);
    if (v25 != NULL) {
        sub_1412a7e50(v25);
        v20 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v26 = (struct s_1404ffca0_0 *)sub_14549d080(v20);
    if (v26 != NULL) {
        sub_1404ffca0(v26);
    }
    if (!v6) {
        sub_1408afbc0(v5);
    }
    v27 = *(uint32_u *)(this->f0x738_64 + 156);
    v28 = (struct s_142d9bb00_0 *)sub_144e23bb0(v27);
    if (v28 == NULL) {
        v29 = v27;
    } else {
        sub_142d9bb00(v28);
        v29 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v30 = (struct s_142da64a0_0 *)sub_14520f7a0(v29);
    if (v30 != NULL) {
        sub_142da64a0(v30);
    }
    if (v12->f0x8_64 >= 16) {
        v12->f0xdb2_8 = v12->f0xdb2_8 | 1;
        sub_1413bbbb0(((struct s_140019720_0 *)(((char *)((void *)v12)) + 3480)), 0);
    }
    if ((v7->f0xe6d_8 & 0x40) != 0) {
        v31 = ((char *)((void *)this)) + 1856;
        if (this->f0x754_32 != 1) {
            sub_14004cf50(((struct class_146400d50 *)(v31)), 0x1e20a59e, ((struct s_1400016d0_33 *)(this->f0x738_64)));
        }
        local_29 = 1;
        sub_1404b8f10(((struct class_146400d50 *)(v31)), ((uint64_t)(&local_29)));
    } else if (this->f0x754_32 == 1) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 1856)));
    }
    v32 = *(uint32_u *)(this->f0x738_64 + 156);
    v33 = (struct s_142dbbbb0_0 *)sub_144dd7540(v32);
    if (v33 == NULL) {
        v34 = v32;
    } else {
        sub_142dbbbb0(v33);
        v34 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v35 = (struct s_140486050_35 *)sub_144e726b0(v34);
    sub_1455b38e0(v35, 4);
    if ((v35->f0xfc_8 & 8) != 0) {
        sub_1455b38e0(v35, 8);
        sub_140e48730(v35, 1);
    }
    v36 = *(uint32_u *)(this->f0x738_64 + 156);
    v37 = (struct s_140486050_36 *)sub_14522c450(v36);
    if (v37 == NULL) {
        v38 = v36;
    } else {
        v39 = (struct s_140a6e5d0_0 *)v37->f0x10_64;
        if (v39 == NULL) {
            v38 = v36;
        } else {
            sub_140a6e5d0(v39);
            v38 = *(uint32_u *)(this->f0x738_64 + 156);
        }
    }
    v40 = ((uint64_t)(sub_144f01400(v38)));
    if (v40 != 0) {
        v41 = (void *)(v40 + 16);
        sub_1405df710(((struct s_1405df740_0 *)(v41)));
        v38 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v42 = (void *)sub_144fdf400(v38);
    if (v42 != NULL) {
        sub_1401416c0(v42);
        v38 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v43 = (struct s_140435660_0 *)sub_144f3aef0(v38);
    if (v43 == NULL) {
        return;
    }
    sub_140435640(v43); return;
}
