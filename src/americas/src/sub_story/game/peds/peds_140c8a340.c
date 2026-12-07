#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c8a340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/stats/stats_140466f00.h"
#include "americas/src/sub_story/game/physics/physics_140c143d0.h"
#include "americas/src/sub_story/game/task/ai_140c8aa30.h"
#include "americas/src/sub_story/game/task/ai_140c8aab0.h"
#include "americas/src/sub_story/game/script/script_1416a7740.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a7780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/camera/camera_145495e50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145a735b0.h"

int8_t sub_140c8a340(void)
{
    sub_140c8a350();
    return 1;
}

void sub_140c8a350(void)
{
    sub_140c8a360(); return;
}

void sub_140c8a360(void)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;
    uint128_t local_18;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140c8a400() != 0), 0)) {
            sub_144f93c60(&local_18);
            v2 = *(uint32_u *)&g_14abbef40;
            v1 = local_18;
            *(uint128_t *)&g_149df7a60 = v1;
            *(uint32_u *)&g_149df7a70 = v2;
            local_28 = v1;
            sub_140c8a570(&local_28);
        }
        v3 = sub_145351dc0(&g_14ab5cdc0, 1970);
        sub_140c8a470(&g_149df7a88, (uint32_t)v3);
        sub_140c8a470(&g_149df7a78, *(uint32_u *)&g_14abbef40); return;
    }
    return;
}

int8_t sub_140c8a400(void)
{
    uint128_t v1, v2, v3;
    uint8_t v4;
    int64_t v5;
    uint128_t local_18;

    sub_144f93c60(&local_18);
    v1 = v_fsub32x4(local_18, *(uint128_u *)&g_149df7a60);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) >= 25.0f), 0)) {
        v4 = 1;
    } else {
        v5 = *(uint32_u *)&g_149df7a70;
        v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 > (float)v5 + 1000.0f;
    }
    return v4;
}

void sub_140c8a470(struct s_140c8a470_0 *a1, uint32_t a2)
{
    struct s_140c8a470_32 *v1, *v4;
    uint16_t v2;
    uint32_t v3;
    uint64_t v5, v6, v7, v9, v15;
    int64_t v8, v10, v11, v12, v13, v16;
    void *v14, *v17;

    if (__builtin_expect(!!(a1->f0x8_16 == 0), 1)) {
        return;
    }
    v1 = (struct s_140c8a470_32 *)a1->f0x0_64;
    if (v1->f0x0_32 > a2) {
        return;
    }
    sub_1416a7780(v1->f0x4_32);
    v2 = a1->f0x8_16;
    if (v2 < 2) {
        v3 = v2;
        a1->f0x8_16 = v3 - 1;
        return;
    }
    v4 = (struct s_140c8a470_32 *)a1->f0x0_64;
    v5 = (uint32_t)v2 << 3;
    v6 = (uint64_t)v4 + v5 - 8;
    *(uint64_u *)v6 = v4->f0x0_64;
    v7 = *(uint64_u *)v6;
    v8 = v5 - 8;
    v9 = v8 >> 3;
    v10 = v9 - 1;
    v11 = v10 >> 1;
    if (__builtin_expect(!!(v11 < 1), 0)) {
        v12 = 0;
    } else {
        v13 = 0;
        do {
            v14 = (void *)v4 + (v13 << 4);
            if (__builtin_expect(!!(*(uint32_u *)(v14 + 16) > *(uint32_u *)(v14 + 8)), 0)) {
                v12 = (v13 << 1) + 1;
            } else {
                v12 = (v13 << 1) + 2;
            }
            *(uint64_u *)((void *)v4 + (v13 << 3)) = *(uint64_u *)((void *)v4 + (v12 << 3));
            v13 = v12;
        } while (v13 < v11);
    }
    if (((uint8_t)v8 & 8) == 0 && v12 == v11) {
        *(uint64_u *)((void *)v4 + (v11 << 3)) = *(uint64_u *)((void *)v4 + (v9 << 3) - 8);
        v12 = v10;
    }
    if (v12 >= 1) {
        for (;;) {
            v15 = v12 - 1;
            v16 = v15 >> 1;
            v17 = (void *)v4 + (v16 << 3);
            if (*(uint32_u *)v17 <= (uint32_t)v7) break;
            *(uint64_u *)((void *)v4 + (v12 << 3)) = *(uint64_u *)v17;
            if (v15 <= 1) {
                v12 = 0;
                break;
            }
            v12 = v16;
        }
    }
    *(uint64_u *)((void *)v4 + (v12 << 3)) = v7;
    v3 = a1->f0x8_16;
    a1->f0x8_16 = v3 - 1;
    return;
}

void sub_140c8a570(void *a1)
{
    uint64_t v1, v6, v9, v12, v13, v14, v15, v24, v25, v34, v35, v40, v44, v45, v48, v52;
    uint16_t v2, v5, v16, v22, v42;
    void *v3, *v4, *v7, *v8, *v10, *v11, *v17, *v18, *v23, *v26, *v28, *v30, *v33, *v39, *v43, *v49, *v51;
    struct s_140c8a570_34 *v19;
    struct s_140c8a570_35 *v20;
    struct class_146600350 *v21;
    struct class_146600350 *v27;
    uint32_t v29, v31, v32, v38, v47;
    struct s_140c8a570_36 *v36;
    struct s_140c8a570_37 *v37;
    struct s_1450cb0e0_0 *v41;
    struct s_140c8a570_38 *v46;
    struct s_1450caf90_0 *v50;
    uint64_t local_378;
    uint8_t local_370[12];
    uint8_t local_360[258];
    uint8_t local_258[104];

    *(uint64_u *)local_370 = 0;
    *(uint32_u *)&local_370[8] = 0;
    local_378 = (uint64_t)&g_1466630b0;
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_258[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_258[48] = 0;
    *(uint8_t *)&local_258[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab76f50;
    *(uint32_u *)&local_258[88] = 109;
    *(uint128_u *)&local_258[72] = 0;
    *(uint128_u *)&local_258[60] = 0;
    *(uint32_u *)&local_258[64] = 4096;
    *(uint32_u *)&local_258[92] = 2;
    *(uint64_u *)&local_258[96] = v1;
    sub_145024b40(local_258, &local_378);
    v2 = *(uint16_u *)&local_370[8];
    if (v2 != 0) {
        v3 = *(ptr_u *)local_370;
        sub_145495e50(v3, v3 + ((uint64_t)v2 << 3), v2);
        v4 = *(ptr_u *)local_370;
        v5 = *(uint16_u *)&local_370[8];
        v6 = (uint64_t)v5 << 3;
        v7 = v4 + v6;
        if (v5 == 0) {
            v8 = v7;
        } else {
            v9 = 8;
            do {
                if (v6 == v9) {
                    v8 = v7;
                    goto L_b13;
                }
                v10 = v4 + v9;
                v11 = v10 - 8;
                v12 = *(uint64_u *)v11;
                v9 = v9 + 8;
            } while (v12 != *(uint64_u *)v10);
            if ((uint64_t)v10 + 8 != (uint64_t)v7) {
                v13 = (uint32_t)v5 << 3;
                do {
                    v14 = *(uint64_u *)(v4 + v9);
                    if (v12 != v14) {
                        v11 = v11 + 8;
                        *(uint64_u *)v11 = v14;
                    }
                    v9 = v9 + 8;
                    v12 = v14;
                } while (v13 != v9);
            }
            v8 = v11 + 8;
        }
    L_b13:
        sub_140c143d0(local_370, v8, v7);
        v15 = *(uint64_u *)&g_14ab56e38;
        *(uint16_u *)local_360 = 0;
        *(uint8_t *)&local_360[2] = 1;
        *(v256_u *)&local_360[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_360[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_360[72] = 0;
        *(v256_u *)&local_360[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_360[112] = 0;
        *(v256_u *)&local_360[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_360[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_360[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_360[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_360[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_360, 0, v15);
        v16 = *(uint16_u *)&local_370[8];
        if (v16 != 0) {
            v17 = *(ptr_u *)local_370;
            v18 = v17 + ((uint64_t)v16 << 3);
            do {
                v19 = *(ptr_u *)v17;
                if (v19 == NULL) goto continue_b27;
                v20 = (struct s_140c8a570_35 *)sub_144f93d60(v19->f0x24_32, v19->f0x28_64, 44);
                if (v20 == NULL) goto continue_b27;
                sub_140c8aa00(v20);
                v21 = (struct class_146600350 *)v20->f0x18_64;
                if (__builtin_expect(!!(v21 != NULL), 0)) {
                    if ((uint8_t)sub_14519fae0(v21, local_360) == 0) {
                        sub_1416a7740(v20->f0x8_64, v20->f0x10_16);
                        goto continue_b27;
                    }
                }
                v22 = v20->f0x10_16;
                if (v22 == 0) goto continue_b27;
                v23 = (void *)v20->f0x8_64;
                v24 = (uint32_t)v22 << 5;
                v25 = 0;
                for (;;) {
                    v26 = v23 + v25;
                    v27 = *(ptr_u *)(v26 + 16);
                    if (__builtin_expect(!!(v27 != NULL), 0)) {
                        if ((uint8_t)sub_14519fae0(v27, local_360) == 0) {
                            v28 = v26 + 24;
                            v29 = *(uint32_u *)v28;
                            if (v29 == 0) goto L_b22;
                            sub_1416a7780(v29);
                            *(uint32_u *)v28 = 0;
                            goto L_b22;
                        }
                    }
                    v30 = v26 + 24;
                    if (*(uint32_u *)v30 == 0 && ((*(uint8_t *)(v26 + 28) & 1) == 0 || *(uint8_t *)(v26 + 29) == 0)) {
                        sub_140c8aab0(*(uint32_u *)v26, *(uint32_u *)(v26 + 4), *(uint32_u *)(v26 + 8));
                        v31 = (uint32_t)sub_140c8aa30(*(uint32_u *)v26, 1);
                        *(uint32_u *)v30 = v31;
                        if (v31 != 0) {
                            *(uint8_t *)(v26 + 29) = 1;
                        }
                    }
                L_b22:
                    v25 = v25 + 32;
                    if (v24 == v25) break;
                }
            continue_b27:
                v17 = v17 + 8;
            } while (v17 != v18);
        }
    }
    v32 = *(uint32_u *)&g_149df7a4c;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_149df7a50;
        v34 = (uint64_t)v32 << 3;
        v35 = 0;
        do {
            v36 = *(ptr_u *)(v33 + v35);
            if (v36 == NULL) goto continue_b36;
            v37 = (struct s_140c8a570_37 *)sub_144f93d60(v36->f0x24_32, v36->f0x28_64, 44);
            if (v37 == NULL) goto continue_b36;
            if (__builtin_expect(!!((uint8_t)sub_140c8aa10(v37) == 0), 0)) {
                sub_1416a7740(v37->f0x8_64, v37->f0x10_16);
            }
        continue_b36:
            v35 = v35 + 8;
        } while (v34 != v35);
        v38 = *(uint32_u *)&g_149df7a4c;
        if (v38 != 0) {
            v39 = *(ptr_u *)&g_149df7a50;
            v40 = (uint64_t)v38 << 3;
            do {
                v41 = *(ptr_u *)v39;
                if (v41 != NULL) {
                    sub_1450cb0e0(v41, v39);
                }
                *(uint64_u *)v39 = 0;
                v39 = v39 + 8;
                v40 = v40 - 8;
            } while (v40 != 0);
        }
    }
    v42 = *(uint16_u *)&local_370[8];
    *(uint32_u *)&g_149df7a4c = 0;
    if (v42 != 0) {
        v43 = *(ptr_u *)local_370;
        v44 = (uint32_t)v42 << 3;
        v45 = 0;
        do {
            v46 = *(ptr_u *)(v43 + v45);
            if (v46 == NULL) goto continue_b52;
            if (sub_144f93d60(v46->f0x24_32, v46->f0x28_64, 44) == 0) goto continue_b52;
            *(ptr_u *)local_360 = v46;
            sub_1450caf90(v46, local_360);
            v47 = *(uint32_u *)&g_149df7a4c;
            if (__builtin_expect(!!(v47 == *(uint32_u *)&g_149df7a48), 0)) {
                sub_145a735b0(&g_149df7a48, (v47 > 1 ? v47 >> 1 : 1) + v47);
                v48 = *(uint32_u *)&g_149df7a4c;
            } else {
                v48 = v47;
            }
            v49 = *(ptr_u *)&g_149df7a50;
            *(uint32_u *)&g_149df7a4c = v48 + 1;
            v50 = *(ptr_u *)local_360;
            if (v49 != NULL) {
                v51 = v49 + ((uint64_t)(uint32_t)v48 << 3);
                *(ptr_u *)v51 = v50;
                if (v50 == NULL) goto continue_b52;
                sub_1450caf90(v50, v51);
                v50 = *(ptr_u *)local_360;
            }
            if (v50 != NULL) {
                sub_1450cb0e0(v50, local_360);
            }
        continue_b52:
            v45 = v45 + 8;
        } while (v44 != v45);
    }
    if (*(uint16_u *)&local_370[10] != 0) {
        v52 = *(uint64_u *)local_370;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
    }
    return;
}

void sub_140c8aa00(struct s_140c8aa00_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x20_8;
    if (v1 != 255) {
        a1->f0x20_8 = v1 + 1;
    }
    return;
}

int32_t sub_140c8aa10(struct s_140c8aa10_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x20_8;
    v2 = v1 == 0 ? 0 : (uint32_t)(uint8_t)(v1 - 1);
    a1->f0x20_8 = v2;
    return v2;
}
