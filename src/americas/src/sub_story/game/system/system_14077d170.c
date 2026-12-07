#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14077d170.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/peds/peds_141520710.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_14077d170(struct s_14077d170_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v5, v11, v12, v13, v19, v21, v23;
    struct s_14077d170_32 *v4;
    struct s_14077d170_36 *v6;
    uint64_t v7, v10, v18, v25;
    uint8_t v8, v22, v24;
    struct s_14077d170_33 *v9;
    float v14, v16;
    struct s_14077d170_37 *v15;
    uint128_t v17;
    struct s_14077d170_35 *v20;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_14077d170_32 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        v5 = a1->f0x14_32;
        if ((uint8_t)sub_144f14c70(v5, 3) != 0) {
            v6 = (struct s_14077d170_36 *)((uint64_t (*)(FD_ANYARGS))sub_144dd1230)(v3, 3);
            if (v6 != NULL) {
                return (uint32_t)(1.0f != v6->f0x44_f32);
            }
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v7 = v5;
        v8 = 0;
    } else {
        v9 = (struct s_14077d170_33 *)v4->f0x928_64;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) == 0 || v9 == NULL) {
            v8 = 0;
        } else if ((uint8_t)(v9->f0xc_8 - 1) > 1) {
            v8 = 0;
        } else {
            v10 = sub_141520f60(v4);
            v8 = (uint8_t)v10 ^ 1;
        }
        v11 = a1->f0x14_32;
        if ((uint8_t)sub_144f14c70(v11, 3) != 0) {
            if (v9 != NULL && v9->f0xc_8 == 3) {
                return 0;
            }
            v12 = *(uint32_u *)v2;
            if (v8 != 0) {
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(v12, 3)   != 0 && a1->f0x1d14_8 != 0) {
                    return 0;
                }
            }
            v6 = (struct s_14077d170_36 *)((uint64_t (*)(FD_ANYARGS))sub_144dd1230)(v12, 3);
            v13 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            if (v6 == NULL) {
                return v13;
            }
            if (v4->f0x5e0_32 == 0) {
                return (uint32_t)(1.0f != v6->f0x44_f32);
            }
            v14 = v4->f0x5f4_f32;
            if (v14 == 100000000.0f) {
                return (uint32_t)(1.0f != v6->f0x44_f32);
            }
            v15 = (struct s_14077d170_37 *)sub_144fa1860(v12);
            v16 = v4->f0x5ec_f32;
            v17 = sub_140529610(a1, 0);
            if ((v6->f0x10_8 & 1) == 0 || as_f32((uint32_t)v17) >= v16 || (v4->f0x600_8 & 1) != 0) {
                return v13;
            }
            if (v15 == NULL) {
                return 0;
            }
            return ((uint64_t)v11 & 0xffffffffffffff00) | ((v15->f0xe45_8 & 4) >> 2);
        }
        v7 = v11;
    }
    v18 = sub_144f14c70((uint32_t)v7, 4);
    v13 = (v7 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v18 != 0) {
        return v13;
    }
    v19 = *(uint32_u *)v2;
    v20 = (struct s_14077d170_35 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v19, 4);
    if (v20 == NULL) {
        if (v8 != 0) {
            return 0;
        }
    } else {
        v21 = v20->f0x10_32;
        if (((uint8_t)v21 & 0x20) != 0 && v20->f0x898_64 != 0) {
            return v13;
        }
        v22 = (v20->f0x8e8_64 != 0) & (uint8_t)(v21 >> 11);
        if ((v8 | v22) != 0) {
            return (v7 & 0xffffffffffffff00) | v22;
        }
    }
    if ((uint8_t)sub_140643ac0(a1->f0x8_64 & 0xfffffffffffffff0, 0, 1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v19) != 0) {
        v23 = v19;
        v24 = 0;
    } else {
        v24 = (uint8_t)sub_144f54fe0(v1);
        v23 = *(uint32_u *)v2;
    }
    v25 = sub_144eb1320(v23);
    return ((uint64_t)(uint32_t)v25 & 0xffffffffffffff00) | (((uint8_t)v25 ^ 1) | v24);
}
