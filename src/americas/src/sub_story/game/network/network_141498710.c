#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141498710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_140487980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/text/text_140f1f4e0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/network/network_141498e30.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/task/ai_142f539a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_14526f740.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145d273b0.h"

void sub_141498710(struct class_14665a4f0 *a1)
{
    int32_t v1, v2, v15, v18, v25, v27, v28, v30, v33, v34, v36, v39;
    int32_t v3, v41;
    struct s_141498710_32 *v4;
    uint8_t v5, v31, v37;
    struct s_141498710_33 *v6;
    struct s_141498710_34 *v7;
    struct s_141498710_35 *v8;
    struct s_141498710_36 *v9;
    struct s_144e40a00_0 *v10;
    uint128_t v11, v12, v13;
    struct s_141498710_47 *v14;
    uint64_t v16, v21, v23, v24, v42;
    struct s_141498710_37 *v17;
    struct s_141498710_39 *v19;
    bool v20;
    struct s_141498710_40 *v22;
    struct s_141498710_42 *v26;
    struct s_1419fd800_0 *v29;
    struct s_141498710_43 *v32;
    struct s_141498710_44 *v35;
    struct s_141498710_45 *v38;
    struct s_141498710_46 *v40;
    uint32_t local_20c;
    uint8_t local_208[228];
    uint8_t local_e8[173];

    if (__builtin_expect(!!(a1->f0x1d4_8 != 1), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x1d5_8 != 0), 0)) {
        v1 = *(uint32_u *)&g_14abbef40;
        a1->f0x1cc_32 = v1;
        a1->f0x1d5_8 = 0;
        v2 = v1;
        v3 = v1;
    } else {
        v2 = a1->f0x1cc_32;
        v3 = *(uint32_u *)&g_14abbef40;
    }
    if ((int32_t)(v2 + a1->f0x1d0_32) > v3) {
        return;
    }
    v4 = (struct s_141498710_32 *)a1->f0x10_64;
    if (*(uint8_t *)&g_149e3f10b > 1) {
        return;
    }
    a1->f0x1cc_32 = v3;
    a1->f0x1d0_32 = 2000;
    a1->f0x1d4_8 = 1;
    v5 = atomic_add8((uint64_t)&g_149e3f10b, 1);
    v6 = (struct s_141498710_33 *)sub_145311de0(a1);
    if (__builtin_expect(!!((uint8_t)sub_14079c3e0(v6->f0x10_32, v6->f0x48_32) != 0), 0)) {
        v7 = (struct s_141498710_34 *)sub_144f200a0(v6->f0x48_32);
        if (v7 != NULL) {
            if ((uint8_t)sub_140263e20(v4, v7) != 0) {
                v8 = (struct s_141498710_35 *)sub_144e63d10(v7->f0x9c_32);
                if (v8 != NULL) {
                    v9 = (struct s_141498710_36 *)sub_141498be0(v8->f0x688_64, v8->f0xb79_8);
                    if (v9 != NULL) {
                        v10 = (struct s_144e40a00_0 *)sub_144db7a10(v9->f0x9c_32);
                        if (v10 != NULL) {
                            sub_144e40a00(v10, local_208);
                            v11 = *(uint128_t *)local_208;
                            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.25f) {
                                v14 = (struct s_141498710_47 *)sub_141460980(v4->f0x9c_32);
                                if (v14 != NULL) {
                                    sub_14195f600(v14->f0x14_32, 11, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = v4->f0x9c_32;
    v16 = sub_144ef6280(v15);
    if (v16 != 0) {
        if ((*(uint8_t *)(v16 + 97) & 2) != 0 || (*(uint8_t *)(v16 + 237) & 2) != 0) {
            return;
        }
    }
    v17 = (struct s_141498710_37 *)sub_144dd7540(v15);
    if (v17 != NULL && (v17->f0x10_8 & 0x20) != 0 && v17->f0x898_64 != 0) {
        return;
    }
    v18 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v19 = (struct s_141498710_39 *)sub_144f200a0(v18);
    v20 = v19 == NULL;
    if (v20) {
        v21 = a1->f0x9f8_64;
        if (__builtin_expect(!!((v21 >> 16) & 1), 0)) {
            a1->f0x9f8_64 = v21 & 0xfffffffffffeffff;
            v22 = NULL;
        } else {
            v22 = NULL;
        }
    } else {
        v23 = sub_144da10f0(v19->f0x9c_32);
        if (v23 != 0) {
            if ((uint32_t)sub_144e92640(v23 + 288, 83) != -1) {
                return;
            }
        }
        v22 = (struct s_141498710_40 *)sub_140dc6230(v4, v19, 0);
        v24 = a1->f0x9f8_64;
        if ((v24 >> 16) & 1) {
            a1->f0x9f8_64 = v24 & 0xfffffffffffeffff;
            if (v22 != NULL) {
                if ((uint8_t)sub_144ef6160(v4) != 0) {
                    if (v22->f0xb270_8 > 63) {
                        return;
                    }
                    sub_142f4f2c0(v22, v4);
                }
            }
        }
    }
    v25 = v4->f0x9c_32;
    v26 = (struct s_141498710_42 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v25) + 1616), 82);
    if (v26 != NULL && (int32_t)v26->f0x6c0_32 > 0) {
        return;
    }
    v27 = a1->f0xa04_32 & 0x3f;
    if (v27 == 5 || v27 == 2) {
        return;
    }
    if (v22 == NULL) {
        if (__builtin_expect(!!(2.0f > a1->f0xd8_f32), 1)) {
            return;
        }
        v28 = v25;
    } else {
        if ((uint8_t)sub_141498c10(v22, v4) != 0) {
            return;
        }
        if (2.0f > a1->f0xd8_f32) {
            return;
        }
        v28 = v4->f0x9c_32;
    }
    v29 = (struct s_1419fd800_0 *)sub_144dd30d0(v28);
    if (v29 == NULL) {
        return;
    }
    sub_1407d1e30(local_208);
    if (v20) {
        v30 = 0x1ffff;
    } else {
        v31 = v19->f0x30_8;
        v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3));
        v33 = (uint32_t)(((uint64_t)v19 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
        v30 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
    }
    v34 = *(uint32_u *)&g_14a950918;
    *(uint32_u *)&local_208[56] = v30;
    *(uint8_t *)&local_e8[172] = 1;
    v35 = (struct s_141498710_44 *)sub_141498cd0(v4, v34);
    if (v35 == NULL) {
        v36 = 0x1ffff;
    } else {
        v37 = v35->f0x30_8;
        v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3));
        v39 = (uint32_t)(((uint64_t)v35 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
        v36 = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_208[60] = v36;
    if (__builtin_expect(!!(!v20), 0)) {
        if ((uint8_t)sub_144e72540(v19->f0x9c_32) != 0) {
            if ((uint8_t)sub_1400825f0(v4) != 0) goto L_b38;
            if ((uint8_t)class_14664a3b0__vf4() == 0) {
                local_20c = 0xdca61751;
            } else {
                local_20c = 0x32fcec63;
            }
            sub_1419fd800(v29, &local_20c, local_208);
            goto L_b38;
        }
    }
    v40 = (struct s_141498710_46 *)sub_14526f740(a1->f0x10_64);
    if (v40 != NULL) {
        v41 = v40->f0x34_32;
        if (v41 < 0 && ((uint32_t)v41 >> 10) & 1) goto L_b38;
    }
    sub_141498e30(v4, v19, 0, 0, 1);
L_b38:
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_208[226] != 0) {
        v42 = *(uint64_u *)&local_208[216];
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    return;
}

void *sub_141498be0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((a2 & 8) != 0), 0)) {
        v1 = sub_1450021b0(a1);
        if (v1 != 0 && *(uint8_t *)(v1 + 48) == 2) {
            return (void *)(*(uint8_t *)(v1 + 250) > 6 ? 0 : v1);
        }
    }
    return NULL;
}

int8_t sub_141498c10(struct s_141498c10_0 *a1, struct s_141498c10_1 *a2)
{
    struct s_141498c10_32 *v1;
    uint32_t v2;
    uint8_t local_50[16];
    uint8_t local_40[32];

    if ((a1->f0xb271_8 & 1) != 0 || a1->f0x2a48_64 != (uint64_t)a2) {
        return 0;
    }
    v1 = (struct s_141498c10_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1400818b0(v2) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1407d4520(v2) == 0) {
        if ((uint8_t)sub_145d273b0(a2, v1) == 0) {
            if ((uint8_t)sub_144fb28c0(a2->f0x9c_32) != 0) {
                *(ptr_u *)local_40 = local_50;
                *(ptr_u *)&local_40[8] = (void *)sub_142f53bf0;
                *(ptr_u *)local_50 = a1;
                *(ptr_u *)&local_50[8] = a2;
                *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_40);
                return 1;
            }
        }
    }
    return 0;
}

void *sub_141498cd0(struct s_141498cd0_0 *a1, float a2)
{
    struct s_141498cd0_32 *v1;
    struct s_141498cd0_33 *v2;
    int32_t v3;
    struct s_141498cd0_34 *v4;
    uint64_t v5;
    void *v6, *v10, *v11;
    uint32_t v7, v8, v9;
    uint128_t v12, v13, v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141498cd0_32 *)sub_14526f770(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_141498cd0_33 *)v1->f0x1888_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x1c98_32;
    if (v3 < 1) {
        return NULL;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = 0;
    v6 = (void *)v2 + 5336;
    do {
        if (v5 >= (uint64_t)v3) goto continue_b11;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_b11;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v4->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b11;
        v10 = (void *)v4->f0x0_64;
        if (v10 == NULL) goto continue_b11;
        v11 = v10 + v8 * v4->f0x8_32;
        if (v11 != a1) {
            local_98 = *(uint128_t *)(v11 + 112);
            sub_144dc3790(&local_98, &local_78);
            local_a8 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_a8, &local_88);
            v12 = v_fsub32x4(local_88, local_78);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (a2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                return v11;
            }
        }
    continue_b11:
        v5 = v5 + 1;
        v6 = v6 + 40;
    } while ((uint64_t)v3 != v5);
    return NULL;
}
