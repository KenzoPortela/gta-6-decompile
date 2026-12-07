#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145407140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_141154fd0.h"
#include "americas/src/sub_story/game/audio/audio_143549a80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/network/network_14528a7b0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"
#include "americas/src/sub_story/game/peds/peds_145407550.h"

void sub_145407140(struct s_145407140_0 *a1, struct s_145407140_1 *a2, struct s_145407140_2 *a3, uint8_t a4)
{
    uint32_t v1, v4, v11, v15;
    struct s_145407140_32 *v2;
    struct s_145407140_33 *v3;
    struct s_145407140_34 *v5;
    uint8_t v6, v10, v18, v21, v23, v31;
    struct s_145407140_35 *v7;
    bool v8;
    uint64_t v9, v12, v13, v19, v26, v27;
    struct s_145407140_43 *v14;
    struct s_145407140_37 *v16;
    struct s_145407140_38 *v17;
    struct s_145407140_39 *v20;
    struct s_145407140_40 *v22;
    struct s_145407140_41 *v24;
    struct s_145407140_46 *v25;
    struct s_143549a80_1 *v28;
    struct s_145407140_45 *v29;
    struct s_145407140_42 *v30;
    struct s_140b40850_0 *v32;
    struct s_141154fd0_0 *v33;
    uint8_t local_f1;
    uint64_t local_f0;
    uint32_t local_e4;
    uint64_t local_e0;
    uint32_t local_d4;
    uint8_t local_d0[92];

    v1 = a3->f0x90_32;
    if (((v1 == 0) | a4 | ((uint32_t)sub_144dc06c0(a1->f0x30_32) > v1)) != 1) {
        return;
    }
    a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_145407140_32 *)sub_145407550(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1487670d8)));
    v3 = (struct s_145407140_33 *)v2->f0x20_64;
    local_f0 = (uint64_t)v2;
    sub_145308100(9, v3->f0x5c_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487670d8)));
    v4 = a2->f0x9c_32;
    v5 = (struct s_145407140_34 *)sub_140d49190(v4, 0);
    v6 = 1;
    if (v5 != NULL && (v5->f0xd0_32 & 0x7ff) != 46) {
        v6 = (uint32_t)sub_140afac50(a3, 0) == 6;
    }
    v7 = (struct s_145407140_35 *)a3->f0x11e8_64;
    local_f1 = v6;
    v8 = v7 == NULL;
    if (v8) {
        v9 = (uint64_t)&g_1487670d8;
        v10 = 0;
    } else {
        v11 = (uint8_t)sub_144e52850(v4) != 0 ? (uint32_t)10 : 2000;
        v12 = sub_14047f810(v7->f0x2748_32, v7->f0x2760_8, v11);
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d0))->ctor_5();
        v13 = sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, *(uint32_u *)&local_d0[64], *(uint32_u *)&local_d0[88]);
        v9 = (uint32_t)v12;
        v10 = (uint8_t)v13 & (uint8_t)v12;
    }
    if ((uint8_t)sub_144e238f0(v4) != 0) {
        v14 = (struct s_145407140_43 *)sub_144da10f0(v4);
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v15 = (v9 & 0xffffffffffffff00) | (uint8_t)(sub_144f3ea40(((struct class_146628a10 *)(v14->f0x650_64)), 156) != 0);
        }
    } else {
        v15 = 0;
    }
    v16 = (struct s_145407140_37 *)sub_1408a1820(*(uint32_u *)(local_f0 + 156));
    local_e0 = (uint64_t)v16;
    if (v16 == NULL) {
        local_e4 = 0;
    } else {
        local_e4 = ((uint64_t)v16 & 0xffffffffffffff00) | ((v16->f0x11_8 & 8) >> 3);
    }
    v17 = (struct s_145407140_38 *)sub_144dd7540(v4);
    local_d4 = v15;
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v18 = (v17->f0x54c_8 & 0x20) >> 5;
    }
    v19 = sub_1453b2fd0(v4, 1, 1);
    v20 = (struct s_145407140_39 *)sub_144fa1860(v4);
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v21 = (v20->f0xe48_8 & 0x40) >> 6;
    }
    v22 = (struct s_145407140_40 *)local_f0;
    if (v10 != 0) {
        sub_1408a2040(a2, v22, v21);
        v22 = (struct s_145407140_40 *)local_f0;
        if ((local_f1 | ((uint8_t)local_d4 | v18) | (uint8_t)v19) == 0) {
            if (!v8 && v7->f0x2a70_8 == 1 && ((int32_t)v7->f0x2a20_32 < 0 || v7->f0x2a28_8 == 1)) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 0x2a30))) & 7) == 0 || (int32_t)v7->f0x2a4c_32 < 0 || (int32_t)v7->f0x2a44_32 < 0 || v7->f0x2a50_8 != 0) goto L_b39;
            }
            sub_1408a2e40(a1, a2, a3, v22, v21);
            v23 = 0;
            v24 = (struct s_145407140_41 *)local_f0;
            goto L_b21;
        }
    }
L_b39:
    if (v21 != 0) {
        v25 = (struct s_145407140_46 *)sub_144fe39f0(v22->f0x9c_32);
        if (v25 == NULL) {
            v22 = (struct s_145407140_40 *)local_f0;
        } else {
            v26 = sub_1451a56b0(((struct class_146628a10 *)(v25->f0x78_64)), 497);
            v22 = (struct s_145407140_40 *)local_f0;
            if ((uint8_t)v26 != 0) {
                if (v22->f0xfa_8 == 2) {
                    return;
                }
                v27 = sub_144e67ff0(((struct class_1463e5de0 *)(v22->f0x20_64)));
                v28 = (struct s_143549a80_1 *)local_f0;
                if ((uint8_t)v27 != 0) {
                    return;
                }
                sub_143549a80(a2, v28);
                return;
            }
        }
    }
    if ((uint8_t)sub_1408a2780(a2, v22) != 0) {
        v29 = (struct s_145407140_45 *)sub_14528a7b0(*(uint32_u *)(local_f0 + 156));
        v23 = 1;
        if (v29 == NULL) {
            v24 = (struct s_145407140_41 *)local_f0;
        } else {
            v29->f0xb4_32 = 0x3f800000;
            v24 = (struct s_145407140_41 *)local_f0;
        }
    } else {
        v23 = 0;
        v24 = (struct s_145407140_41 *)local_f0;
    }
L_b21:
    v30 = (struct s_145407140_42 *)local_e0;
    if (v30 == NULL) {
        return;
    }
    v31 = v10 | v23;
    v30->f0x10_32 = (v30->f0x10_32 & 0xfffff7ff) | ((uint32_t)v31 << 11);
    v32 = (struct s_140b40850_0 *)sub_144db7a10(v24->f0x9c_32);
    if (v32 != NULL) {
        sub_140b40850(v32, (v21 | v31) & 1);
    }
    if (((uint8_t)local_e4 | (v31 ^ 1)) == 0) {
        v33 = (struct s_141154fd0_0 *)sub_144fa1860(a2->f0x9c_32);
        if (v33 != NULL) {
            sub_141154fd0(v33);
        }
    }
    return;
}
