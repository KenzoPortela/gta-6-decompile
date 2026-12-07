#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"
#include "americas/src/sub_story/game/network/network_14210a950.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_145cbe8e0.h"

uint64_t sub_140b62790(struct class_14665a4f0 *a1, struct s_140b62790_1 *a2)
{
    struct s_140b62870_0 *v1;
    uint32_t v2, v4;
    struct s_140b62790_32 *v3;
    uint8_t local_58[64];

    a1->f0x9f4_8 = a1->f0x9f4_8 & 0xef;
    v1 = (struct s_140b62870_0 *)sub_144edcb00(sub_145311de0(a1));
    v2 = (uint32_t)sub_140b62870(v1);
    if (a1->f0x90c_32 != v2) {
        a1->f0x90c_32 = v2;
        sub_140b62980(a1, v1);
    }
    if (sub_140b62860(a2->f0x9c_32) == 0) {
        if (sub_14210a950(*(uint64_u *)&g_14ab56e30, a2) == 0) {
            return sub_145311e60(sub_145311de0(a1));
        }
    }
    v3 = (struct s_140b62790_32 *)sub_145311de0(a1);
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((v3->f0x30_8 & 0x7e) == 0) {
        if (sub_144f200a0(v3->f0x48_32) == 0) {
            sub_145071840(local_58);
            sub_140b62980(a1, local_58);
            v4 = 0;
        }
    }
    return v4;
}

uint64_t sub_140b62860(uint32_t a1)
{
    return sub_145311f50(a1);
}

int32_t sub_140b62870(struct s_140b62870_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v6, v7, v8, v9, v10;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if ((uint8_t)sub_145311e80(a1) != 0) {
        v1 = (int32_t)(a1->f0x10_32 << 25) >> 25;
        local_1c = v1;
        v2 = sub_144dd1920(&local_1c, 4, 0);
        v3 = (uint32_t)v2;
        if (v1 > 1 && v1 != 3) {
            if (v1 != 4) {
                if (v1 != 2) {
                    v4 = v3 * 9;
                    return ((v4 >> 11) ^ v4) * 0x8001;
                }
                v5 = a1->f0x28_32;
                if (((uint64_t (*)(FD_ANYARGS))sub_144dd0bd0)(v5, 4)   != 0) {
                    local_24 = v5;
                    v3 = (uint32_t)sub_144dd1920(&local_24, 4, (uint32_t)v2);
                }
                v6 = sub_144dd1920(a1, 4, (uint32_t)v3);
                v7 = sub_144dd1920((void *)a1 + 4, 4, (uint32_t)v6);
                v8 = (uint64_t)a1 + 8;
            } else {
                v9 = sub_144dd1920(a1, 4, (uint32_t)v2);
                v10 = sub_144dd1920((void *)a1 + 4, 4, (uint32_t)v9);
                v7 = sub_144dd1920((void *)a1 + 8, 4, (uint32_t)v10);
                v8 = (uint64_t)a1 + 52;
            }
            v3 = (uint32_t)v7;
        } else {
            local_20 = a1->f0x28_32;
            v8 = (uint64_t)&local_20;
        }
        v3 = (uint32_t)sub_144dd1920(v8, 4, v3);
        v4 = v3 * 9;
        return ((v4 >> 11) ^ v4) * 0x8001;
    }
    return 0;
}

void sub_140b62980(struct class_14665a4f0 *a1, struct s_140b62980_1 *a2)
{
    struct s_140b62980_32 *v1;
    uint32_t v2, v4, v13, v16, v20, v22;
    uint64_t v3, v21;
    struct s_140b62980_33 *v5;
    struct s_140b62980_34 *v6;
    uint128_t v7, v8, v10, v11, v12, v15;
    float v9, v14;
    void *v17;
    struct s_1451d0260_0 *v18;
    struct s_140b62980_37 *v19;
    struct s_140b62980_35 *v23;
    struct s_144edb730_0 *v24;
    uint8_t v25;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140b62980_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144f3aef0(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_145478af0(v3 + 16, 46, 0);
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_140b62980_33 *)sub_144edb7b0(v4);
    if (v5 != NULL) {
        v5->f0x1d24_32 = 0;
    }
    if ((uint8_t)sub_145311e80(a2) != 0) {
        v6 = (struct s_140b62980_34 *)sub_1450bd950(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v6 == NULL || (v6->f0x11_8 & 1) == 0) {
            sub_144fa06a0(a2, &local_48);
            local_78 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_78, &local_58);
            v7 = v_fsub32x4(local_58, local_48);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = *(float_u *)&g_14a95099c;
            v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = (uint128_t)as_u32(v9 * v9);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v13 = 2;
            } else {
                v14 = *(float_u *)&g_14a950940;
                v15 = (uint128_t)as_u32(v14 * v14);
                if ((v_fcmp_uge32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v13 = 1;
                } else {
                    v16 = *(uint32_u *)(sub_145311de0(a1) + 72);
                    v17 = (void *)sub_144f200a0(v16);
                    if (v17 == NULL) {
                        v13 = 1;
                    } else {
                        v18 = (struct s_1451d0260_0 *)sub_145311f50(v1->f0x9c_32);
                        if (v18 == NULL) {
                            v13 = 1;
                        } else {
                            v19 = (struct s_140b62980_37 *)sub_1451d0260(v18, v17);
                            if (v19 == NULL) {
                                v13 = 1;
                            } else {
                                v20 = v19->f0x98_32;
                                v13 = ((uint64_t)((*(uint32_u *)&g_14abbef40 < v20 + *(uint32_u *)&g_14a950b38) & (v20 != 0)) << 1) + 1;
                            }
                        }
                    }
                }
            }
            sub_144fa06a0(a2, local_68);
            sub_145cbe8e0(v1, v13, sub_144f200a0(a2->f0x28_32), local_68);
        }
        sub_140a45360(a1);
        v21 = sub_144ef6160(v1);
        v22 = v1->f0x9c_32;
        if ((uint8_t)v21 == 0) {
            if ((uint8_t)sub_140a395a0(v22) == 0) goto L_b17;
        }
        v23 = (struct s_140b62980_35 *)sub_144f200a0(a2->f0x28_32);
        v24 = (struct s_144edb730_0 *)sub_144fa1860(v22);
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v25 = (uint8_t)sub_144edb730(v24, 100);
        }
        if (v23 != NULL) {
            if ((int32_t)sub_140baa060(v23) <= 2) {
                if ((uint8_t)sub_141147520(v23, v25) != 0) {
                    if ((uint8_t)sub_1416deaf0(v1, v23->f0x9c_32) != 0) goto L_b17;
                }
                sub_14156dcf0(v23, 3, 0, v1, 0);
            }
        }
    }
L_b17:
    a1->f0x9f4_8 = a1->f0x9f4_8 | 0x10;
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
        a1->f0x9f8_8 = a1->f0x9f8_8 | 0x10;
    }
    a1->f0x850_32 = 0;
    a1->f0x8e8_32 = 0;
    a1->f0x8f4_32 = 0;
    return;
}
