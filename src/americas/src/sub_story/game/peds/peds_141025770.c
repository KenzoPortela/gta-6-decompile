#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_14010fe60.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/audio/audio_1409759f0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/task/ai_140fe4340.h"
#include "americas/src/sub_story/game/script/script_141f99090.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141025770(struct s_141025810_0 *a1, struct s_141025770_1 *a2)
{
    void *v1;

    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(sub_144f20050(*(uint32_u *)(v1 + 156)) == 0), 0)) {
        sub_1409961a0(a1); return;
    }
    sub_141025810(a1, v1);
    if ((uint8_t)sub_141025a90(a1, v1) == 0) {
        return;
    }
    sub_1410257f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 656), a2); return;
}

void sub_1410257f0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1410257f0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab068;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

void sub_141025810(struct s_141025810_0 *a1, struct s_141025810_1 *a2)
{
    int32_t v1;
    struct s_141025a20_0 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141025a20_0 *)sub_144fdf400(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        a1->f0x70_32 = 0;
    } else {
        if ((uint8_t)sub_141025920(v1, 0) == 0) {
            v3 = 0;
        } else {
            v3 = (uint8_t)sub_141025a20(v2, 0);
        }
        a1->f0x70_8 = v3;
        if (__builtin_expect(!!((uint8_t)sub_141025920(a2->f0x9c_32, 1) == 0), 0)) {
            v4 = 0;
        } else {
            v4 = sub_141025a20(v2, 1);
        }
        a1->f0x71_8 = v4;
        if (__builtin_expect(!!((uint8_t)sub_141025920(a2->f0x9c_32, 2) == 0), 0)) {
            v5 = 0;
        } else {
            v5 = sub_141025a20(v2, 2);
        }
        a1->f0x72_8 = v5;
        if (__builtin_expect(!!((uint8_t)sub_141025920(a2->f0x9c_32, 3) == 0), 0)) {
            v6 = 0;
        } else {
            v6 = sub_141025a20(v2, 3);
        }
        a1->f0x73_8 = v6;
        if ((uint8_t)sub_141025920(a2->f0x9c_32, 4) != 0) {
            v7 = sub_141025a20(v2, 4);
            a1->f0x74_8 = v7;
            return;
        }
    }
    v7 = 0;
    a1->f0x74_8 = v7;
    return;
}

int8_t sub_141025920(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!((uint32_t)a2 == 4), 0)) {
        v1 = sub_144ed25e0((uint32_t)a1);
        v2 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        if ((uint8_t)v1 == 0) {
            a1 = v2;
        } else {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(sub_144fab120((uint32_t)a1) + 489)) != 0) {
                return 1;
            }
            a1 = v2;
        }
    }
    return sub_141025970(a1, a2);
}

int8_t sub_141025970(uint32_t a1, uint32_t a2)
{
    struct s_141025970_33 *v1;

    v1 = *(ptr_u *)(sub_1410259a0(a1) + 48);
    return sub_1410259e0(v1->f0x8_64, v1->f0x10_16, a2);
}

uint64_t sub_1410259a0(uint32_t a1)
{
    struct s_144fb8950_0 *v1;
    struct s_1410259a0_33 *v2;

    v1 = (struct s_144fb8950_0 *)sub_144fab120(a1);
    if (v1 == NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1492d8270 + 40);
        return sub_144fb8980(v2, v2->f0x4_32, 0);
    }
    return sub_144fb8950(v1);
}

int8_t sub_1410259e0(struct s_1410259e0_0 *a1, uint16_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else if (a1->f0x8_32 == a3) {
        v1 = 1;
    } else {
        v2 = a2;
        v3 = v2 - 1;
        v4 = 0;
        v5 = (void *)a1 + 28;
        for (;;) {
            if (v3 == v4) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            if (*(uint32_u *)v5 != a3) {
                v5 = v5 + 20;
            } else {
                break;
            }
        }
        v1 = v4 < v2;
    }
    return v1;
}

int8_t sub_141025a20(struct s_141025a20_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = sub_144e92640(v1 + 848, 402);
        if (__builtin_expect(!!((uint32_t)v2 != -1), 0)) {
            return 1;
        }
    }
    v3 = a2 - 1;
    if (__builtin_expect(!!(v3 > 3), 0)) {
        return 0;
    }
    return sub_1404ae1a0(a1, *(uint32_u *)(g_1462e3d78 + ((uint64_t)v3 << 2)));
}

int8_t sub_141025a90(void *a1, struct s_141025a90_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v13, v20, v23, v24, v27, v28, v29, v30, v31, v40, v41, v45, v52, v53, v54, v56, v58,
        v61, v63, v66, v67;
    struct s_141025a90_32 *v2;
    struct s_141025a90_33 *v3;
    uint64_t v4, v6, v7, v9, v11, v19, v21, v25, v26, v32, v34, v35, v36, v37, v38, v39, v42, v46, v48,
        v49, v55, v57, v59, v65;
    uint32_t v5, v8, v10, v43, v44, v64;
    void *v12, *v18, *v62;
    uint128_t v14, v15, v16;
    struct s_141025a90_34 *v17;
    struct s_141025a90_35 *v22;
    struct s_141025a90_37 *v33;
    struct s_1401ee370_0 *v47;
    struct s_141025a90_44 *v50;
    struct s_141025a90_45 *v51;
    bool v60;
    uint8_t local_1e8[88];
    uint32_t local_18c;
    uint8_t local_188[32];
    uint8_t local_168[124];
    uint8_t local_e4[8];
    uint8_t local_dc[84];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(ptr_u *)&local_1e8[80] = a1;
    *(uint64_u *)local_e4 = 7;
    *(uint32_u *)&local_168[120] = 0;
    *(uint64_u *)local_188 = 0x700000007;
    *(uint32_u *)&local_188[8] = 0;
    *(uint64_u *)&local_168[112] = 0;
    *(uint32_u *)&local_188[11] = 0;
    local_18c = 0;
    v1 = a2->f0x9c_32;
    *(uint64_u *)&local_188[24] = sub_144efadf0(v1);
    v2 = (struct s_141025a90_32 *)sub_144da10f0(v1);
    v3 = (struct s_141025a90_33 *)sub_144e23bb0(v1);
    if (__builtin_expect(!!(v3 == NULL || (v3->f0x10_8 & 8) == 0), 1)) {
        v4 = v2->f0x3c0_64;
        if ((v4 >> 19) & 1) {
            v5 = v2->f0x3b8_32;
            if (v5 >= 1) {
                v6 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v2 + (v6 << 2) + 850) << 16 == 0x1930000) break;
                    v6 = v6 + 1;
                    if ((uint64_t)v5 == v6) goto L_b3;
                }
                v7 = sub_144f3ea40(v2->f0x650_64, 403);
                rsi = (rsi & 0xffffffffffffff00) | 1;
                if (v7 != 0) goto L_b6;
            }
        }
    L_b3:
        if ((int16_t)v4 < 0) {
            v8 = v2->f0x3b8_32;
            if (v8 >= 1) {
                v9 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v2 + (v9 << 2) + 850) << 16 == 0xcf0000) break;
                    v9 = v9 + 1;
                    if ((uint64_t)v8 == v9) goto L_b4;
                }
                if (__builtin_expect(!!(sub_144f3ea40(v2->f0x650_64, 207) != 0), 0)) {
                    rsi = (rsi & 0xffffffffffffff00) | 1;
                    goto L_b6;
                }
            }
        }
    L_b4:
        if ((v4 >> 45) & 1) {
            v10 = v2->f0x3b8_32;
            if (v10 < 1) {
                rsi = 0;
            } else {
                v11 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v2 + (v11 << 2) + 850) << 16 == 0x6d0000) break;
                    v11 = v11 + 1;
                    if ((uint64_t)v10 == v11) {
                        rsi = 0;
                        goto L_b6;
                    }
                }
                rsi = sub_144f3ea40(v2->f0x650_64, 109) != 0;
            }
        } else {
            rsi = 0;
        }
    } else {
        rsi = (rsi & 0xffffffffffffff00) | 1;
    }
L_b6:
    v12 = *(ptr_u *)&g_14ab56e38;
    if (v12 == NULL) {
        v13 = v1;
    } else {
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(v12 + 112);
        sub_144dc3790(&local_88, &local_68);
        v14 = v_fsub32x4(local_68, local_58);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), u128(0x45c8000045c80000, 0x45c8000045c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v13 = v1;
        } else {
            sub_1410261f0(*(uint64_u *)&local_1e8[80], &local_18c, local_168, local_188, local_e4, a2, v12, *(uint64_u *)&local_188[24], (uint8_t)rsi);
            v13 = a2->f0x9c_32;
        }
    }
    *(ptr_u *)&local_188[16] = a2;
    v17 = (struct s_141025a90_34 *)sub_144f20050(v13);
    if (v17 != NULL) {
        v18 = (void *)VCALL(&v17->f0x380_64, 1)((void *)v17 + 896);
        v19 = VCALL(&v17->f0x380_64, 2)((void *)v17 + 896);
        while ((uint64_t)v18 != v19) {
            v20 = *(uint32_u *)v18;
            v21 = (uint64_t)v20 & 0x1ffff;
            if (v21 == 0x1ffff) goto continue_141025e9d;
            v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
            if (v22 == NULL) goto continue_141025e9d;
            v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            if (((v23 >> 17) & 0x3ff) != v20 >> 22) goto continue_141025e9d;
            v24 = v22->f0x30_32;
            if ((v23 & v24) != v24) goto continue_141025e9d;
            v25 = v22->f0x0_64;
            if (v25 == 0) goto continue_141025e9d;
            for (;;) {
                v26 = sub_1410261f0(*(uint64_u *)&local_1e8[80], &local_18c, local_168, local_188, local_e4, *(uint64_u *)&local_188[16], (uint32_t)v21 * v22->f0x8_32 + v25, *(uint64_u *)&local_188[24], (uint8_t)rsi);
                if (((uint8_t)v26 & ((int32_t)local_18c > 6)) != 0) goto break_b47;
                for (;;) {
                    v18 = v18 + 4;
                    if ((uint64_t)v18 == v19) goto break_b47;
                    v27 = *(uint32_u *)v18;
                    v21 = (uint64_t)v27 & 0x1ffff;
                    if (v21 == 0x1ffff) continue;
                    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
                    if (v22 == NULL) continue;
                    v28 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                    if (((v28 >> 17) & 0x3ff) != v27 >> 22) continue;
                    v29 = v22->f0x30_32;
                    if ((v28 & v29) != v29) continue;
                    v25 = v22->f0x0_64;
                    if (v25 != 0) break;
                }
            }
        continue_141025e9d:
            v18 = v18 + 4;
        }
    }
break_b47:
    v30 = *(uint32_u *)&local_e4[4];
    if (*(uint8_t *)&local_188[8] != 0) {
        v31 = v30;
    } else {
        v32 = (uint64_t)local_dc + (uint64_t)v30 * 12;
        *(uint64_u *)v32 = 0x700000000;
        *(uint32_u *)(v32 + 8) = *(uint32_u *)(*(uint64_u *)&local_1e8[80] + 8);
        v31 = v30 + 1;
    }
    v33 = *(ptr_u *)&local_188[16];
    if (*(uint8_t *)&local_188[9] == 0) {
        v34 = (uint64_t)local_dc + (uint64_t)v31 * 12;
        *(uint64_u *)v34 = 0x700000001;
        *(uint32_u *)(v34 + 8) = *(uint32_u *)(*(uint64_u *)&local_1e8[80] + 24);
        v31 = v31 + 1;
    }
    if (*(uint8_t *)&local_188[10] == 0) {
        v35 = (uint64_t)local_dc + (uint64_t)v31 * 12;
        *(uint64_u *)v35 = 0x700000002;
        *(uint32_u *)(v35 + 8) = *(uint32_u *)(*(uint64_u *)&local_1e8[80] + 40);
        v31 = v31 + 1;
    }
    if (*(uint8_t *)&local_188[11] == 0) {
        v36 = (uint64_t)local_dc + (uint64_t)v31 * 12;
        *(uint64_u *)v36 = 0x700000003;
        *(uint32_u *)(v36 + 8) = *(uint32_u *)(*(uint64_u *)&local_1e8[80] + 56);
        v31 = v31 + 1;
    }
    if (*(uint8_t *)&local_188[12] == 0) {
        v37 = (uint64_t)local_dc + (uint64_t)v31 * 12;
        *(uint64_u *)v37 = 0x700000004;
        *(uint32_u *)(v37 + 8) = *(uint32_u *)(*(uint64_u *)&local_1e8[80] + 72);
        v31 = v31 + 1;
    }
    if (*(uint8_t *)&local_188[13] == 0) {
        v38 = (uint64_t)local_dc + (uint64_t)v31 * 12;
        *(uint64_u *)v38 = 0x700000005;
        *(uint32_u *)(v38 + 8) = *(uint32_u *)(*(uint64_u *)&local_1e8[80] + 88);
        v31 = v31 + 1;
    }
    if (*(uint8_t *)&local_188[14] == 0) {
        v39 = (uint64_t)local_dc + (uint64_t)v31 * 12;
        *(uint64_u *)v39 = 0x700000006;
        *(uint32_u *)(v39 + 8) = *(uint32_u *)(*(uint64_u *)&local_1e8[80] + 104);
        v31 = v31 + 1;
    }
    if (__builtin_expect(!!(v31 == 0), 1)) {
        return (int32_t)local_18c > 0;
    }
    v40 = *(uint32_u *)&local_168[120];
    do {
        v41 = v31 - 1;
        v42 = (uint64_t)local_dc + (uint64_t)v41 * 12;
        v43 = *(uint32_u *)v42;
        v44 = *(uint32_u *)(v42 + 4);
        *(uint32_u *)&local_e4[4] = v41;
        if (v40 != 0) {
            v45 = *(uint32_u *)&local_168[116];
            if (v44 < *(int32_u *)(local_1e8 + ((int64_t)(int32_t)(v45 == 6 ? 0 : v45 + 1) << 4) + 136)) {
                return (int32_t)local_18c > 0;
            }
        } else if (v44 != 7) {
            return (int32_t)local_18c > 0;
        }
        v46 = (int64_t)v43 << 4;
        v47 = *(ptr_u *)(*(uint64_u *)&local_1e8[80] + v46);
        if (v47 != NULL) {
            v48 = v46 + *(uint64_u *)&local_1e8[80];
            v49 = sub_1401ee370(v47);
            v50 = *(ptr_u *)v48;
            if ((uint8_t)v49 == 0) {
                if (v50 == NULL) goto L_b66;
                if (sub_144ed0b20(v50->f0xc_32) == 0) goto L_b66;
            } else if (v50 == NULL) goto L_b74;
            sub_14048aae0(v50);
            v51 = *(ptr_u *)&g_14a02df88;
            v52 = ((uint64_t)v50 - v51->f0x0_64) / v51->f0x8_32;
            v53 = (*(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2)) & 0xfffe0000) | v52;
            v54 = v53 < 0xfffe0000 ? v53 + 0x20000 : (v52 & 0x1ffff) | 0x20000;
            v55 = v51->f0x20_64;
            v56 = atomic_add32((uint64_t)&v51->f0x10_32, 0xffffffff);
            v57 = v54 & 0x1ffff;
            v58 = v54 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v51->f0x28_64 + (v57 << 2)) = ((uint32_t)v55 & 0x1ffff) | v58;
                v59 = atomic_cas64((uint64_t)&v51->f0x20_64, v55, ((v55 & 0xffffffff00000000) | v57) + 0x100000000);
                v60 = v55 == v59;
                if (__builtin_expect(!!(v55 != v59), 0)) {
                    v55 = v60 ? v55 : v59;
                } else {
                    break;
                }
            }
            v33 = *(ptr_u *)&local_188[16];
            if (v51->f0x18_64 != 0) {
                sub_140189080(v51, v50);
            }
        L_b74:
            *(uint64_u *)v48 = 0;
            *(uint32_u *)(v48 + 8) = 0;
            *(uint8_t *)(v48 + 12) = 0;
            v40 = *(uint32_u *)&local_168[120];
        }
    L_b66:
        if (v40 != 0) {
            v61 = v40 - 1;
            v62 = *(ptr_u *)&local_1e8[80];
            *(uint32_u *)&local_168[120] = v61;
            v63 = *(uint32_u *)&local_168[116];
            v64 = v63 == 6 ? 0 : v63 + 1;
            *(uint32_u *)&local_168[116] = v64;
            v65 = (uint64_t)local_1e8 + ((int64_t)v64 << 4);
            sub_1410262f0(v62, v33->f0x9c_32, *(uint64_u *)(v65 + 128), *(uint32_u *)(v65 + 140), v43);
            v66 = v61;
        } else {
            v66 = 0;
        }
        v67 = *(uint32_u *)&local_e4[4];
        v31 = v67;
        v40 = v66;
    } while (v31 != 0);
    return (int32_t)local_18c > 0;
}

int32_t sub_1410261f0(struct s_141f99090_0 *a1, void *a2, struct s_1410261f0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    struct s_140fe43b0_1 *v1;
    uint8_t v2;
    struct s_140fe43b0_0 *v3;
    struct s_144efaed0_0 *v4;
    uint64_t v5, v6, v11, v12;
    uint32_t v7, v8, v14;
    int32_t v9;
    void *v10, *v15;
    struct s_1410261f0_32 *v13;
    uint32_t local_34;

    v1 = (struct s_140fe43b0_1 *)a7;
    v2 = a9;
    v3 = (struct s_140fe43b0_0 *)a6;
    v4 = (struct s_144efaed0_0 *)a8;
    local_34 = 0;
    v5 = sub_140fe4340(a1, v3, v1, v4, v2, &local_34);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v6 = sub_141f99090(a1, v1);
    v7 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v7 + 1;
    if ((int32_t)v6 < 0) {
        v8 = a3->f0x70_32;
        v9 = v8 != 6 ? v8 + 1 : 0;
        a3->f0x70_32 = v9;
        a3->f0x78_32 = a3->f0x78_32 + 1;
        v10 = (void *)a3 + ((int64_t)v9 << 4);
        *(ptr_u *)v10 = v1;
        *(uint32_u *)(v10 + 8) = v7;
        *(uint32_u *)(v10 + 12) = local_34;
        v5 = (uint32_t)v5;
    } else {
        v11 = (uint32_t)v6;
        v5 = (uint32_t)v5;
        v12 = (uint64_t)a4 + v11 + 8;
        if (*(uint8_t *)v12 == 0) {
            v13 = (struct s_1410261f0_32 *)a5;
            *(uint8_t *)v12 = 1;
            *(uint8_t *)((void *)a1 + (v11 << 4) + 12) = 1;
            v14 = v13->f0x4_32;
            v13->f0x4_32 = v14 + 1;
            v15 = (void *)v13 + (uint64_t)v14 * 12;
            *(uint32_u *)(v15 + 8) = v6;
            *(uint32_u *)(v15 + 12) = v7;
            *(uint32_u *)(v15 + 16) = local_34;
        }
    }
    return v5;
}

void sub_1410262f0(void *a1, uint32_t a2, struct s_1408b0940_1 *a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v6, v7, v8, v9, v12;
    struct s_1408b0940_2 *v2;
    void *v3, *v13, *v14;
    struct s_1408b0940_0 *v4;
    struct s_1410262f0_33 *v5;
    bool v10;
    uint32_t v11;

    v1 = (int32_t)a5;
    v2 = (struct s_1408b0940_2 *)sub_144f20050(a2);
    v3 = a1 + (v1 << 4);
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v5 = *(ptr_u *)&g_14a02df88;
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v4 = v13 + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v4);
                }
                *(uint64_u *)v4 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)((void *)v4 + 8) = 0;
                }
                *(uint64_u *)((void *)v4 + 12) = 0x1ffff0001ffff;
                *(uint32_u *)((void *)v4 + 20) = 0x1ffff;
                v14 = (void *)v4 + 24;
                *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfc;
                *(ptr_u *)v3 = v4;
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    sub_1408b0940(v4, a3, v2, 1);
    *(uint32_u *)(v3 + 8) = a4;
    *(uint8_t *)(v3 + 12) = 1;
    return;
}
