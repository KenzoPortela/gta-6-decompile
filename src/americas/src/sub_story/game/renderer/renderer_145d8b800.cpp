#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8b800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/network/network_141911a00.h"
#include "americas/src/sub_story/game/network/network_141911ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0bd20.h"
#include "americas/src/sub_story/game/camera/camera_14372d7b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int32_t class_1464f0210::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d8b800_32 *v1;
    struct s_145d8b800_33 *v2;
    uint32_t v3, v7, v11;
    struct s_1406b8d70_0 *v4;
    void *v5;
    struct s_145d8b800_34 *v6;
    uint8_t v8, v9, v10, v14;
    uint128_t v12, v13;
    uint64_t v15;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_145d8b800_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_145d8b800_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1406b8d70_0 *)sub_144fab120(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)sub_144e23bb0(v3);
    if (v5 != NULL) {
        v6 = (struct s_145d8b800_34 *)sub_145130f70(v5, 1);
        if (v6 != NULL) {
            v7 = v6->f0x58_32;
            local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_48, local_78);
            if (!((v7 >> 22) & 1)) goto L_b6;
            v8 = v2->f0x30_8;
            v9 = 1;
            goto L_b9;
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_58, local_78);
L_b6:
    v10 = v2->f0x30_8;
    v8 = v10;
    v11 = v2->f0x9c_32;
    if ((uint8_t)sub_141b0bd20(v10, v11) != 0) {
        v12 = sub_141911ab0(v10, v11);
        *(float_u *)&local_78[8] = *(float_u *)&local_78[8] - as_f32((uint32_t)v12);
    }
    v9 = 0;
L_b9:
    v13 = sub_140cb97b0(((struct s_1402f3050_36 *)(sub_1406b8d70(v4))), v1, ((struct s_1400016d0_33 *)(v8 != 3 ? 0 : (uint64_t)v2)));
    if (v9 != 0) {
        v14 = 0;
    } else {
        v14 = (uint8_t)sub_141b0bd20(v1->f0x30_8, v1->f0x9c_32);
    }
    local_68 = *(uint128_t *)local_78;
    v15 = sub_141911a00(v1, &local_68, v13, v14);
    return v15;
}
