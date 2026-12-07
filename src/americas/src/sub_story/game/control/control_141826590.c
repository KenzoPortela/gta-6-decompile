#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141826590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/task/ai_140695ec0.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d9c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"

int32_t sub_141826590(uint64_t a1)
{
    struct s_141826590_32 *v1;
    struct s_141826590_33 *v2;
    uint32_t v3, v8, v11, v19, v21;
    struct s_141826590_34 *v4;
    struct s_141826590_35 *v5;
    struct s_141826590_36 *v6;
    struct s_141826590_37 *v7;
    struct s_141826590_40 *v9;
    struct s_140d6ce60_0 *v10;
    struct s_141826590_41 *v12;
    struct s_141826590_42 *v13;
    struct s_144faf080_0 *v14;
    struct s_140079270_0 *v15;
    uint128_t v16, v17, v18;
    struct s_141826590_43 *v20;
    struct s_1452feca0_0 *v22;
    uint64_t v23, v24;
    struct s_141826590_44 *v25;
    struct s_141826590_45 *v26;
    struct s_141826590_46 *v27;
    uint128_t local_48;

    if ((uint8_t)sub_1418268a0() != 0 || *(uint8_t *)(a1 + 2706) != 0 || *(uint8_t *)(a1 + 2707) != 0) {
        a1 = (a1 & 0xffffffffffffff00) | 1;
        return a1;
    }
    if ((uint8_t)sub_1407c8560() != 0) {
        a1 = (a1 & 0xffffffffffffff00) | 1;
        return a1;
    }
    v1 = (struct s_141826590_32 *)sub_14520d610();
    if (v1 == NULL) {
        a1 = (a1 & 0xffffffffffffff00) | 1;
        return a1;
    }
    v2 = (struct s_141826590_33 *)sub_14504fd40(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144e737c0(v2->f0x70_64, v2->f0x78_64, 9) != 0) {
            a1 = (a1 & 0xffffffffffffff00) | 1;
            return a1;
        }
    }
    if ((uint8_t)sub_144f92d40(a1, 0, 0) != 0) {
        a1 = (a1 & 0xffffffffffffff00) | 1;
        return a1;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_141826590_34 *)sub_144da6540(v3);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_141826590_35 *)v4->f0x1078_64;
    }
    v6 = (struct s_141826590_36 *)sub_144da6540(v3);
    if (v6 != NULL) {
        v7 = (struct s_141826590_37 *)v6->f0x1080_64;
        if (v7 != NULL && v7->f0xc4_32 != 0) {
            a1 = v3;
            a1 = (a1 & 0xffffffffffffff00) | 1;
            return a1;
        }
    }
    if ((*(uint8_t *)(sub_144e74830() + 792) & 1) != 0) {
        a1 = v3;
        a1 = (a1 & 0xffffffffffffff00) | 1;
        return a1;
    }
    if ((*(uint8_t *)(sub_144e761d0() + 1014) & 4) != 0) {
        a1 = v3;
        a1 = (a1 & 0xffffffffffffff00) | 1;
        return a1;
    }
    if ((uint8_t)sub_144169fe0(sub_144e74830()) != 0) {
        a1 = v3;
        a1 = (a1 & 0xffffffffffffff00) | 1;
        return a1;
    }
    if ((uint8_t)sub_144e3fa30(v1->f0x9c_32) != 0) {
        a1 = v3;
        a1 = (a1 & 0xffffffffffffff00) | 1;
        return a1;
    }
    if ((uint8_t)sub_144f54fe0(v1) != 0) {
        a1 = v3;
        a1 = (a1 & 0xffffffffffffff00) | 1;
        return a1;
    }
    if ((uint8_t)sub_140695ec0(v1) != 0) {
        a1 = v3;
        a1 = (a1 & 0xffffffffffffff00) | 1;
        return a1;
    }
    v8 = v1->f0x9c_32;
    v9 = (struct s_141826590_40 *)sub_1451e6790(v8);
    if (v9 == NULL) {
        a1 = v8;
    } else {
        v10 = (struct s_140d6ce60_0 *)v9->f0x10_64;
        v11 = *(uint32_u *)&g_14abbef40;
        if (v11 - (uint32_t)sub_140d6ce60(v10) > 1000) {
            a1 = v8;
        } else {
            sub_14146d8a0(v10, &local_48);
            sub_145541130();
            if ((uint8_t)sub_140b7d9c0(&local_48, &g_14ab767a0) != 0) {
                a1 = (uint64_t)&local_48;
                a1 = (a1 & 0xffffffffffffff00) | 1;
                return a1;
            }
            a1 = v1->f0x9c_32;
        }
    }
    v12 = (struct s_141826590_41 *)sub_1450f21c0((uint32_t)a1);
    if (v12 != NULL) {
        if ((uint8_t)sub_144ead4e0(v12->f0x8_64, v12->f0x28_64) != 0) {
            a1 = (a1 & 0xffffffffffffff00) | 1;
            return a1;
        }
    }
    if (v5 != NULL && v5->f0x1a0_32 + v5->f0x1ac_32 != 0) {
        a1 = (a1 & 0xffffffffffffff00) | 1;
        return a1;
    }
    if ((uint8_t)sub_144efb370((uint32_t)a1) != 0) {
        a1 = (a1 & 0xffffffffffffff00) | 1;
        return a1;
    }
    v13 = (struct s_141826590_42 *)sub_144ea4d00();
    v14 = (struct s_144faf080_0 *)v13->f0xc8_64;
    if (v14 == NULL) {
        v15 = (struct s_140079270_0 *)sub_144d9f7c0((uint32_t)a1);
        if (v15 == NULL) {
            a1 = (a1 & 0xffffffffffffff00) | 1;
            return a1;
        }
        a1 = (a1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144eea730(v15, 1, 0) == 0) {
            return a1;
        }
    } else if (v13->f0xa8_32 == v13->f0x100_32) {
        sub_144faf080(v14, &local_48, 0);
        v16 = local_48;
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.0f) {
            a1 = (uint64_t)&local_48;
            a1 = (a1 & 0xffffffffffffff00) | 1;
            return a1;
        }
        a1 = (uint64_t)&local_48;
    }
    v19 = v1->f0x9c_32;
    v20 = (struct s_141826590_43 *)sub_144f3e9a0(v19, 0, 0xffffffff);
    if (v20 != NULL) {
        v21 = v20->f0xd0_32;
        if ((v21 & 0x1fc0000) == 0) {
            a1 = v21;
        } else {
            v22 = (struct s_1452feca0_0 *)v20->f0x1e0_64;
            v23 = sub_1409cca30(v22, v20->f0x3f0_64);
            v24 = sub_1452fec40(v21, v22, 0);
            if ((uint8_t)v23 != 0 || (uint8_t)v24 != 0) {
                a1 = v21;
                a1 = (a1 & 0xffffffffffffff00) | 1;
                return a1;
            }
            a1 = v21;
        }
    }
    v25 = (struct s_141826590_44 *)sub_144da6540(v19);
    if (v25 != NULL) {
        v26 = (struct s_141826590_45 *)v25->f0x10c0_64;
        if (v26 != NULL) {
            v27 = (struct s_141826590_46 *)v26->f0x10_64;
            if (v27 != NULL) {
                if ((uint8_t)sub_143622d60(v27->f0x18_64) != 0) {
                    a1 = (a1 & 0xffffffffffffff00) | 1;
                    return a1;
                }
            }
        }
    }
    a1 = 0;
    return a1;
}

int8_t sub_1418268a0(void)
{
    bool v1;

    v1 = (uint32_t)sub_1401a1f00() != 1;
    return v1;
}
