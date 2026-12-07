#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bc8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029fa0.h"
#include "americas/src/sub_story/game/task/ai_143458100.h"
#include "americas/src/sub_story/game/task/ai_1434581c0.h"
#include "americas/src/sub_story/game/task/ai_1436a0650.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"

int32_t sub_1436bc8a0(struct s_1436bc8a0_0 *a1, struct s_1436bc8a0_1 *a2)
{
    struct s_1436bc8a0_32 *v1, *v21;
    uint64_t v2, v8, v14, v24;
    struct s_1436bc8a0_33 *v3;
    struct s_1436bc8a0_34 *v4;
    int32_t v5;
    struct s_1436bc8a0_35 *v6, *v15, *v22;
    uint32_t v7, v23;
    struct s_1436bc8a0_37 *v9;
    struct s_1436bc8a0_39 *v10;
    uint8_t v11;
    struct s_1436bc8a0_40 *v12;
    struct s_1436bc8a0_41 *v13;
    struct s_1436bc8a0_42 *v16;
    uint128_t v17, v18, v19;
    float v20;
    void *v25;
    struct s_1436bc8a0_43 *v26;
    struct s_1434581c0_0 *v27;
    uint8_t local_79[1];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1436bc8a0_32 *)a2->f0x0_64;
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 112) & 8) != 0 || (*(uint8_t *)(v2 + 252) & 8) != 0) {
            return 605;
        }
    }
    if ((uint8_t)sub_14100faa0(v1, 57) != 0) {
        return 433;
    }
    v3 = (struct s_1436bc8a0_33 *)sub_144edcc30(a2->f0x0_64, 0);
    if (v3 != NULL) {
        v4 = (struct s_1436bc8a0_34 *)v3->f0x10_64;
        v5 = v4->f0x360_32;
        if (v5 < 0) {
            return 229;
        }
        if ((((uint32_t)v5 & 0x200000) | (v4->f0x34c_32 & 0x20001000)) != 0) {
            return 229;
        }
    }
    v6 = (struct s_1436bc8a0_35 *)a2->f0x38_64;
    if (v6 == NULL) {
        return 55;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v6->f0x20_64 + 612)) == 0) {
        return 598;
    }
    v7 = v6->f0x9c_32;
    if ((uint8_t)sub_144e71090(v7) != 0) {
        return 468;
    }
    if ((uint8_t)sub_144eb1320(v7) != 0) {
        return 325;
    }
    v8 = sub_144ef6280(v7);
    if (v8 != 0) {
        if ((*(uint8_t *)(v8 + 112) & 8) != 0 || (*(uint8_t *)(v8 + 252) & 8) != 0) {
            return 606;
        }
    }
    v9 = (struct s_1436bc8a0_37 *)sub_141029fa0(v7);
    if (v9 != NULL) {
        if (*(uint8_t *)(v9->f0x50_64 + 272) != 1) {
            return 844;
        }
    }
    if ((uint8_t)sub_1451ac320(*(uint32_u *)(a2->f0x0_64 + 156)) != 0) {
        return 973;
    }
    v10 = (struct s_1436bc8a0_39 *)sub_144efb270(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = (struct s_1436bc8a0_40 *)sub_144efb2c0(v10->f0x13c_32);
        if (v12 == NULL) {
            v11 = 0;
        } else if ((uint8_t)sub_140083270(v12->f0x18c_32) != 0) {
            v11 = 1;
        } else {
            v13 = (struct s_1436bc8a0_41 *)sub_1408e7d50(v12->f0x184_32);
            if (v13 == NULL) {
                v11 = 0;
            } else {
                v11 = (int32_t)v13->f0x204_32 > 0;
            }
        }
    }
    v14 = sub_140bc96d0(a2->f0x18_64, a2->f0x38_64, local_79, local_79);
    v15 = (struct s_1436bc8a0_35 *)a2->f0x38_64;
    v16 = (struct s_1436bc8a0_42 *)sub_144dd7540(v15->f0x9c_32);
    if (v16 != NULL) {
        v11 = ((v16->f0x898_64 != 0) & (v16->f0x10_8 >> 5)) | v11;
    }
    if ((((uint8_t)v14 | v11) & 1) == 0) {
        local_68 = *(uint128_t *)((void *)v15 + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(a2->f0x0_64 + 112);
        sub_144dc3790(&local_78, &local_58);
        v17 = v_fsub32x4(local_48, local_58);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (a1 == NULL) {
            v20 = 10.0f;
        } else {
            v20 = *(float_u *)(g_146172da0 + ((uint64_t)((a1->f0x88_8 & 0x40) == 0) << 2));
        }
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v20 * v20) {
            return 168;
        }
    }
    if ((uint8_t)sub_14100faa0(v15, 57) != 0) {
        return 433;
    }
    if ((uint8_t)sub_1436a0650(a1, *(uint32_u *)(a2->f0x38_64 + 156)) != 0) {
        return 856;
    }
    if ((uint8_t)sub_144ef6160(a2->f0x38_64) != 0) {
        return 613;
    }
    if ((uint8_t)sub_144fe0120(a2->f0x0_64, a2->f0x38_64, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 313;
    }
    v21 = (struct s_1436bc8a0_32 *)a2->f0x0_64;
    v22 = (struct s_1436bc8a0_35 *)a2->f0x38_64;
    if ((uint8_t)sub_1452e3590(v21, v22) != 0) {
        return 184;
    }
    v23 = v22->f0x9c_32;
    v24 = sub_144f3aef0(v23);
    if (v24 != 0) {
        v25 = (void *)(v24 + 1232);
        if ((uint32_t)sub_14068e110(v25, 103) != 0) {
            if (sub_14525b1e0(v25, 103) == (uint64_t)v21) {
                return 666;
            }
        }
    }
    v26 = (struct s_1436bc8a0_43 *)sub_144da10f0(v23);
    if (v26 == NULL) {
        return 1;
    }
    v27 = (struct s_1434581c0_0 *)sub_1452e3580(v26->f0x650_64);
    if (v27 != NULL) {
        if ((uint8_t)sub_1434581c0(v27) == 0) {
            return 116;
        }
    }
    return 1;
}
