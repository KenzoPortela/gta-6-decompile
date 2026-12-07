#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d1b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a33c0.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/network/network_14054adb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/network/network_14068da70.h"
#include "americas/src/sub_story/game/task/ai_14078f660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/animation/animation_141102aa0.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d40.h"
#include "americas/src/sub_story/game/peds/peds_141301640.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141408330.h"
#include "americas/src/sub_story/game/script/script_14154ded0.h"
#include "americas/src/sub_story/game/task/ai_14185fc50.h"
#include "americas/src/sub_story/game/physics/physics_1424e2b90.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/task/ai_142d01db0.h"
#include "americas/src/sub_story/game/animation/animation_143100960.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/audio/audio_143885160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/system/system_14501f130.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/peds/peds_145155d60.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_1452b2250.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_14574ab20.h"

void sub_14128a290(struct s_14128a290_0 *a1, struct s_14128a290_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v7, v8, v9, v11, v18, v24, v28, v29, v30, v36, v56, v57;
    uint16_t v2, v3;
    void *v4, *v10, *v21, *v37, *v40, *v48, *v51;
    struct s_14128a290_34 *v5, *v14, *v20;
    uint32_t v6, v12, v13, v15, v17, v23, v26, v32, v33, v34, v35, v38, v39, v41, v42, v43, v44, v46,
        v47, v50, v52, v53, v54, v55;
    struct s_14128a290_39 *v16;
    struct s_14185fc50_0 *v19;
    struct s_14128a290_40 *v22;
    struct s_1409ea7e0_0 *v25;
    struct s_14128a290_35 *v27;
    struct s_14128a290_36 *v31;
    uint128_t v45, v49;
    uint64_t local_70;
    uint8_t local_68[32];
    uint64_t local_48;

    local_48 = a3;
    v1 = *(uint64_u *)(a1->f0x20_64 + 248) + 2264;
    v2 = atomic_add16(v1, 0xffff);
    if (a3 != 0) {
        sub_14128a8f0(&local_48, a1);
    }
    v3 = *(uint16_u *)&g_148001c78;
    v4 = *(ptr_u *)&g_148001c80;
    *(uint128_t *)local_68 = 0;
    if ((uint8_t)sub_1453df180(v3, v4) != 0) {
        if (__builtin_expect(!!(*(uint32_u *)&g_148001c8c != 0), 0)) {
            v5 = (struct s_14128a290_34 *)sub_141408330(&g_148001c78, *(uint32_u *)g_148001c90);
            if (v5 != NULL) {
                v6 = v5->f0x9c_32;
                if (__builtin_expect(!!(sub_14000b810(v6) != (uint64_t)a1), 0)) {
                    v7 = sub_14185fc50(a1, v5, 1, 0.0);
                    local_70 = 0;
                    if ((uint32_t)v7 != 0) {
                        v8 = 0;
                        v9 = 0;
                        v10 = NULL;
                        v11 = 0;
                        goto L_b61;
                    }
                    v12 = v5->f0x9c_32;
                } else {
                    v12 = v6;
                }
                v13 = *(uint32_u *)(sub_144f855e0(v12) + 36);
                sub_14128aed0(a2, v5, v13, 0, 0);
                if (__builtin_expect(!!(*(uint32_u *)&g_148001c8c > 1), 1)) {
                    v14 = (struct s_14128a290_34 *)sub_141408330(&g_148001c78, *(uint32_u *)g_148001c94);
                    if (__builtin_expect(!!(v14 == NULL), 0)) {
                        v11 = 1;
                        v8 = 0;
                        v9 = 0;
                        v10 = NULL;
                        goto L_b51;
                    }
                    if (__builtin_expect(!!(sub_14000b810(v14->f0x9c_32) != (uint64_t)v5), 0)) {
                        if ((uint32_t)sub_14185fc50(v5, v14, 1, 0.0) != 0) {
                            local_70 = (uint64_t)v5;
                            v9 = 0;
                            v8 = 0;
                            v10 = NULL;
                            v5 = v14;
                            v11 = 1;
                            goto L_b61;
                        }
                    }
                    v10 = (void *)sub_144d9c140(8, 8);
                    *(ptr_u *)v10 = v14;
                    v15 = *(uint32_u *)(sub_144f855e0(v14->f0x9c_32) + 36);
                    local_70 = (uint64_t)v14;
                    sub_14128aed0(a2, v14, v15, 0, 0);
                    if (__builtin_expect(!!(*(uint32_u *)&g_148001c8c < 3), 0)) {
                        v8 = 1;
                        v9 = 1;
                    } else {
                        v11 = 2;
                        v8 = 1;
                        v9 = 1;
                        for (;;) {
                            v16 = (struct s_14128a290_39 *)sub_141408330(&g_148001c78, *(uint32_u *)(g_148001c90 + (v11 << 2)));
                            if (v16 == NULL) goto L_b51;
                            v17 = v16->f0x9c_32;
                            *(ptr_u *)&local_68[24] = v16;
                            v18 = sub_14000b810(v17);
                            v19 = (struct s_14185fc50_0 *)local_70;
                            if (v18 != (uint64_t)v19) {
                                if ((uint32_t)sub_14185fc50(v19, *(uint64_u *)&local_68[24], 1, 0.0) != 0) {
                                    v20 = *(ptr_u *)&local_68[24];
                                    local_70 = (uint64_t)v5;
                                    v5 = v20;
                                    goto L_b61;
                                }
                            }
                            if (v8 == (uint32_t)v9) {
                                v9 = (v8 < 2 ? 1 : (uint32_t)v8 >> 1) + (uint32_t)v8;
                                v21 = (void *)sub_144d9c140(8, v9 << 3);
                                local_70 = (uint64_t)v21;
                                memcpy(v21, v10, v8 << 3);
                                sub_144d9c130(v10);
                                v10 = (void *)local_70;
                            }
                            v22 = *(ptr_u *)&local_68[24];
                            *(ptr_u *)(v10 + (v8 << 3)) = v22;
                            v8 = v8 + 1;
                            v23 = *(uint32_u *)(sub_144f855e0(v22->f0x9c_32) + 36);
                            sub_14128aed0(a2, *(uint64_u *)&local_68[24], v23, 0, 0);
                            v24 = *(uint32_u *)&g_148001c8c;
                            v11 = v11 + 1;
                            local_70 = *(uint64_u *)&local_68[24];
                            if (v11 >= v24) break;
                        }
                    }
                } else {
                    v8 = 0;
                    v9 = 0;
                    v10 = NULL;
                }
                goto L_b31;
            L_b61:
                *(uint32_u *)&local_68[4] = v8;
                *(uint32_u *)local_68 = v9;
                *(ptr_u *)&local_68[8] = v10;
                sub_1409ea7e0(v5, 0);
                v5 = (struct s_14128a290_34 *)local_70;
                goto L_b52;
            }
            v11 = 0;
            v8 = 0;
            v9 = 0;
            v10 = NULL;
        L_b51:
            *(uint32_u *)&local_68[4] = v8;
            *(uint32_u *)local_68 = v9;
            *(ptr_u *)&local_68[8] = v10;
        L_b52:
            if ((uint32_t)(v11 + 1) < *(uint32_u *)&g_148001c8c) {
                for (;;) {
                    v25 = (struct s_1409ea7e0_0 *)sub_141408330(&g_148001c78, *(uint32_u *)(g_148001c94 + (v11 << 2)));
                    if (v25 != NULL) {
                        sub_1409ea7e0(v25, 0);
                    }
                    if (v11 + 2 < *(uint32_u *)&g_148001c8c) {
                        v11 = v11 + 1;
                    } else {
                        break;
                    }
                }
            }
            goto L_b4;
        }
        v8 = 0;
        v9 = 0;
        v10 = NULL;
        v5 = NULL;
    L_b31:
        *(uint32_u *)&local_68[4] = v8;
        *(uint32_u *)local_68 = v9;
        *(ptr_u *)&local_68[8] = v10;
    } else {
        v5 = NULL;
    }
L_b4:
    sub_14128ab10(a1, v5, local_68);
    sub_14128aed0(a2, a1, a2->f0x10_32, 1, 1);
    v26 = *(uint32_u *)&g_147f56e64;
    if (__builtin_expect(!!(v26 != 0), 1)) {
        v27 = (struct s_14128a290_35 *)&g_147f56e70;
        v28 = v26;
        while (v27->f0x0_32 != a4) {
            if (v28 == 1) goto L_b10;
            v27 = (void *)v27 + 0x38f0;
            v28 = v28 - 1;
        }
        v29 = *(uint64_u *)&g_146df5b88;
        v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
        *(uint64_u *)&g_146df5b88 = v30;
        v27->f0xc_32 = *(uint32_u *)&g_14abbef40 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v30 & 0x7fff) * 0.091552734f) + 2000;
        if (__builtin_expect(!!(v27->f0x38_8 == 1), 0)) {
            sub_14154ded0(v27->f0x10_32);
            v27->f0x10_32 = 0;
        }
    }
L_b10:
    *(uint8_t *)&g_148001c70 = *(uint8_t *)&g_148001c70 & 0xfe;
    *(uint32_u *)&g_148001c8c = 0;
    sub_14128a8c0();
    v31 = *(ptr_u *)&g_14abbe8c8;
    v32 = (uint32_t)(((uint64_t)a1 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
    v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000;
    v34 = *(uint32_u *)&g_148001b74;
    if (__builtin_expect(!!(v34 == *(uint32_u *)&g_148001b70), 0)) {
        v35 = v34 >> 1;
        ((void (*)(FD_ANYARGS))sub_14054adb0)(&g_148001b70, (v34 > 1 ? v35 : 1) + v34, (uint8_t)v35);
        v36 = *(uint32_u *)&g_148001b74;
    } else {
        v36 = v34;
    }
    v37 = *(ptr_u *)&g_148001b78;
    *(uint32_u *)&g_148001b74 = v36 + 1;
    if (v37 != NULL) {
        *(uint32_u *)(v37 + ((uint64_t)(uint32_t)v36 << 2)) = v33 | v32;
    }
    v38 = *(uint32_u *)&g_148001b80;
    if (v38 != 0) {
        v39 = a5;
        v40 = *(ptr_u *)&g_148001b88;
        v41 = v38 - 1;
        v42 = ((v39 >> 16) ^ v39) * 0x85ebca6b;
        v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
        v44 = (v43 >> 16) ^ v43;
        v45 = (uint8_t)v44 & 0x7f;
        v46 = v44 >> 7;
        for (;;) {
            v47 = v46 & v41;
            v48 = v40 + (uint64_t)v47 * 528;
            v49 = *(uint128_t *)v48;
            v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v50 != 0), 0)) {
                v51 = v48 + 16;
                v52 = (uint16_t)v50;
                do {
                    v53 = ctz32(v52);
                    if (*(uint32_u *)(v51 + (v53 << 5)) != v39) goto continue_14128a746;
                    v54 = v53 | (v47 << 4);
                    if (v54 == -1) goto break_b20;
                    sub_14128ad10(v54);
                    goto break_b20;
                continue_14128a746:
                    v55 = (v52 - 1) & v52;
                    v52 = v55;
                } while (v52 != 0);
            }
            if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
            v46 = v47 + 1;
        }
    }
break_b20:
    v56 = *(uint64_u *)&local_68[8];
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    a2->f0x54_32 = 0;
    v57 = a2->f0x58_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    a2->f0x50_32 = 0;
    a2->f0x58_64 = 0;
    return;
}

void sub_14128a8c0(void)
{
    if (__builtin_expect(!!((uint8_t)sub_1453df180(*(uint16_u *)&g_148001c78, *(uint64_u *)&g_148001c80) != 0), 0)) {
        sub_141102aa0(*(uint64_u *)&g_148001c80); return;
    }
    return;
}

uint64_t sub_14128a8f0(void *a1, struct s_14128a8f0_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v6, v8;
    struct s_14128a8f0_32 *v3;
    struct s_14128a8f0_33 *v7;
    struct s_14128a8f0_34 *v9;
    uint16_t v10;

    sub_140004b40(&g_14a1f0f60);
    v1 = *(uint32_u *)&g_14a1efcd4;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_14a1efcd8;
        v2 = *(uint64_u *)a1;
        v4 = v1;
        do {
            if (__builtin_expect(!!(v3->f0x0_64 == v2), 0)) {
                sub_14574ab20(v3, a2);
                return sub_144d9dab0(&g_14a1f0f60);
            }
            v3 = (void *)v3 + 112;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = *(uint32_u *)&g_14a1efcc4;
    if (v5 != 0) {
        v7 = *(ptr_u *)&g_14a1efcc8;
        v6 = *(uint64_u *)a1;
        v8 = v5;
        do {
            if (v7->f0x8_64 == v6) {
                sub_14128a9b0(v7, a2);
                return sub_144d9dab0(&g_14a1f0f60);
            }
            v7 = (void *)v7 + 256;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    sub_144d9dab0(&g_14a1f0f60);
    v9 = (struct s_14128a8f0_34 *)a2->f0x20_64;
    if (v9 != NULL) {
        v9 = (struct s_14128a8f0_34 *)v9->f0xf8_64;
        v10 = atomic_add16((uint64_t)v9 + 2264, 0xffff);
    }
    return (uint64_t)v9;
}

void sub_14128a9b0(struct s_14128a9b0_0 *a1, struct s_14128a9b0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v7, v11, v13;
    uint64_t v4, v8, v15;
    void *v6, *v9, *v10;
    struct s_14128a9b0_32 *v12;
    struct s_14128a9b0_33 *v14;
    uint16_t v16;

    v1 = a1->f0x7c_32;
    v2 = a1->f0x78_32;
    v3 = v1 + 1;
    if (__builtin_expect(!!(v2 >= v3), 0)) {
        v4 = v1;
        v5 = v2;
    } else {
        v6 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
        v7 = a1->f0x7c_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v6, a1->f0x80_64, (uint64_t)v7 << 2);
        }
        v8 = a1->f0x80_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        a1->f0x80_64 = (uint64_t)v6;
        a1->f0x78_32 = v3;
        v4 = a1->f0x7c_32;
        v5 = v3;
    }
    if (__builtin_expect(!!((uint32_t)v4 == v5), 0)) {
        sub_14574ab80((void *)a1 + 120, (v5 > 1 ? v5 >> 1 : 1) + v5);
        v4 = a1->f0x7c_32;
    }
    v9 = (void *)a1->f0x80_64;
    a1->f0x7c_32 = v4 + 1;
    if (v9 != NULL) {
        v10 = v9 + ((uint64_t)(uint32_t)v4 << 2);
        *(uint32_u *)v10 = 0x1ffff;
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            v11 = 0x1ffff;
        } else {
            v12 = *(ptr_u *)&g_14abbe8c8;
            v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        *(uint32_u *)v10 = v11;
    }
    a1->f0x88_32 = *(uint32_u *)&g_14abbef40;
    *(v256_u *)((void *)a1 + 140) = *(v256_u *)&g_14ab5cdc0;
    v14 = (struct s_14128a9b0_33 *)a2->f0x20_64;
    if (v14 != NULL) {
        v15 = v14->f0xf8_64 + 2264;
        v16 = atomic_add16(v15, 0xffff);
    }
    sub_14063b280(a1); return;
}

void sub_14128ab10(struct s_14128ab10_0 *a1, struct s_14128ab10_1 *a2, struct s_14128ab10_2 *a3)
{
    uint32_t v1, v3, v4, v9;
    uint64_t v2, v6, v7, v11, v12;
    void *v5, *v10;
    struct s_14128ab10_33 *v8;
    struct s_14128ab10_32 *v13;

    v1 = *(uint32_u *)&g_14ab45df0;
    v2 = sub_144d9d7a0((uint16_t)v1, v1 >> 16);
    v3 = a1->f0xa4_32 & 0xfffe;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if (v3 == 0x7ffe) {
            sub_14509c0b0(a1, v1, 0, 0);
        }
        if (a2 != NULL) {
            if ((a2->f0xa4_32 & 0xfffe) == 0x7ffe) {
                sub_14509c0b0(a2, v1, 0, 0);
            }
        }
        v4 = a3->f0x4_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)a3->f0x8_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7);
            if ((v8->f0xa4_32 & 0xfffe) == 0x7ffe) {
                sub_14509c0b0(v8, v1, 0, 0);
            }
            v7 = v7 + 8;
        } while (v6 != v7);
    } else {
        if (v3 == 0x7ffe) {
            sub_14128ac60(a1, 0, 0);
        }
        if (a2 != NULL) {
            if ((a2->f0xa4_32 & 0xfffe) == 0x7ffe) {
                sub_14128ac60(a2, 0, 0);
            }
        }
        v9 = a3->f0x4_32;
        if (v9 == 0) {
            return;
        }
        v10 = (void *)a3->f0x8_64;
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        for (;;) {
            v13 = *(ptr_u *)(v10 + v12);
            if ((v13->f0xa4_32 & 0xfffe) == 0x7ffe) {
                sub_14128ac60(v13, 0, 0);
            }
            v12 = v12 + 8;
            if (v11 == v12) break;
        }
    }
    return;
}

void sub_14128ac60(struct s_14128ac60_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14128ac60_32 *v1;

    sub_14509c0f0(a1, *(uint32_u *)&g_14ab45df0, a2, 0, 0, 0, 0xffff, 0, 0, 0);
    v1 = (struct s_14128ac60_32 *)sub_144e29d60(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14128acf0((void *)v1 + 16, 1);
    v1->f0x78_64 = (v1->f0x78_64 & 0xffffffffffffff7f) | ((uint32_t)a3 << 7);
    sub_14501f130(v1); return;
}

void sub_14128acf0(struct s_14128acf0_0 *a1, uint8_t a2)
{
    struct s_14128acf0_32 *v1;

    a1->f0x60_8 = 1;
    if (a2 != 0) {
        v1 = (struct s_14128acf0_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            sub_1452ae3f0(v1->f0x9c_32); return;
        }
    }
    return;
}

void *sub_14128ad10(uint32_t a1)
{
    int32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v23, v24;
    void *v2, *v7, *v13, *v21, *v26;
    uint64_t v5, v6, v14, v19, v20, v25;
    uint128_t v8, v22;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_148001b88;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 528;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_148001b80;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v3 < v18 ? v11 : 0) + (v3 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 0)) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = v13 + 32;
            }
            v20 = v4;
            v21 = v2 + (uint64_t)v3 * 528;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            *(v256_u *)(v21 + (v20 << 5) + 16) = *(v256_u *)v13;
            v2 = *(ptr_u *)&g_148001b88;
            v7 = v2 + v6;
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v10;
            v14 = v4;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            *(v256_u *)(v7 + (v25 << 5) + 16) = *(v256_u *)(v7 + ((uint64_t)v24 << 5) + 16);
            v2 = *(ptr_u *)&g_148001b88;
            v3 = v5;
            v4 = v24;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_148001b80 - 1);
    }
    v26 = v2 + (uint64_t)v3 * 528;
    *(uint8_t *)(v26 + v4) = 128;
    *(uint32_u *)&g_148001b84 = *(uint32_u *)&g_148001b84 - 1;
    return v26;
}

void sub_14128aed0(struct s_14128aed0_0 *a1, struct s_14128aed0_1 *a2, int32_t a3, uint8_t a4, uint8_t a5)
{
    struct s_14128b4a0_1 *v1;
    struct s_14128aed0_33 *v2;
    struct s_14128aed0_34 *v3;
    uint32_t v4, v6, v11, v12, v13, v16, v17, v20, v21, v24, v25, v32, v35;
    struct s_14128aed0_35 *v5;
    struct s_14049fe10_0 *v7;
    int32_t v8;
    int64_t v9;
    uint64_t v10, v14, v15, v22, v23, v28, v29, v30, v36, v37, v38;
    uint8_t v18, v31;
    struct s_14128aed0_38 *v19;
    struct s_143100960_3 *v26;
    struct s_14128aed0_40 *v27;
    struct s_14128aed0_41 *v33;
    struct s_14128aed0_42 *v34;
    uint8_t local_15f8[46];
    uint8_t local_15ca;
    uint8_t local_15c9[1];
    uint32_t local_15c8;
    uint8_t local_15c4[28];
    uint8_t local_15a8[32];
    uint8_t local_1588[32];
    uint8_t local_1568[32];
    uint8_t local_1548[8];
    uint8_t local_1510[8];
    uint8_t local_1108[216];
    uint8_t local_1030[136];
    uint8_t local_e88[1202];
    uint8_t local_9c8[16];
    uint8_t local_9b8[2400];

    __chkstk();
    v1 = (struct s_14128b4a0_1 *)sub_1404a90c0(a2->f0x9c_32);
    local_15ca = 0;
    if (__builtin_expect(!!((uint8_t)sub_14128b4a0(*(uint32_u *)(a2->f0x20_64 + 92), v1, &local_15ca) == 0), 1)) {
        return;
    }
    if (*(uint8_t *)&g_147f0ded4 != 1) {
        return;
    }
    if ((uint8_t)sub_1408ac830(20, 0, 1, 1) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1499ab7a8;
    if (v2->f0xc_32 - v2->f0x10_32 < 20) {
        return;
    }
    v3 = (struct s_14128aed0_34 *)sub_144da0df0(a2->f0x9c_32);
    if (v3 != NULL && (v3->f0x28_8 & 4) == 0) {
        return;
    }
    if (a5 == 0 || local_15ca == 0) {
        if ((uint8_t)sub_1410f8250(a1->f0xc_32, a1->f0x18_32, a4) == 0) {
            return;
        }
    }
    *(uint64_u *)local_1510 = 256;
    sub_1452b2250(*(uint32_u *)(a2->f0x20_64 + 92), v1, local_1510);
    if (a3 < 0) {
        v4 = 0xffffffff;
    } else {
        v5 = *(ptr_u *)&g_14a9ec8e0;
        v6 = *(uint32_u *)(*(uint64_u *)(v5->f0x90_64 + ((uint64_t)(uint32_t)a3 << 3)) + 96);
        if (v6 == 0) {
            v4 = 0xffffffff;
        } else {
            v7 = (struct s_14049fe10_0 *)sub_1400bf900(v6);
            if (v7 == NULL) {
                v4 = 0xffffffff;
            } else {
                v4 = (uint32_t)sub_1452afef0(v5, 2, v6);
                v8 = *(uint32_u *)&local_1510[4] - 1;
                if (v8 >= 0) {
                    v9 = (uint64_t)(uint32_t)v8 + 1;
                    for (;;) {
                        v10 = (uint64_t)local_15f8 + (v9 << 2) + 236;
                        if ((uint8_t)sub_14049fe10(v7, *(uint32_u *)v10, 0, 0) != 0) goto continue_14128b06c;
                        v11 = *(uint32_u *)&local_1510[4];
                        v12 = v11 - 1;
                        if ((uint32_t)v9 != v11) {
                            *(uint32_u *)v10 = *(uint32_u *)(local_15f8 + ((uint64_t)v12 << 2) + 240);
                        }
                        *(uint32_u *)&local_1510[4] = v12;
                    continue_14128b06c:
                        if (v9 > 1) {
                            v9 = v9 - 1;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
    v13 = *(uint32_u *)&local_1510[4];
    *(ptr_u *)&local_9c8[8] = local_9b8;
    *(uint64_u *)local_9c8 = 300;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 2;
        v15 = 0;
        do {
            v16 = *(uint32_u *)(local_15f8 + v15 + 240);
            if ((uint8_t)sub_1424e2b90(v16) == 0) {
                sub_140058f30(local_9c8, v16);
            }
            v15 = v15 + 4;
        } while (v14 != v15);
    }
    *(uint64_u *)local_1548 = 6;
    sub_143886910(a2, local_9c8, local_1548);
    v17 = *(uint32_u *)&local_1548[4];
    *(uint64_u *)&local_15c4[20] = v17;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        sub_145285ab0(local_1108);
        *(uint16_u *)&local_e88[1200] = 16;
        *(uint64_u *)&local_e88[976] = 0x3f800000;
        *(uint64_u *)&local_e88[984] = 0;
        *(uint64_u *)&local_e88[1000] = 0;
        *(uint64_u *)&local_e88[992] = 0x3f80000000000000;
        *(uint64_u *)&local_e88[1008] = 0;
        *(uint64_u *)&local_e88[1016] = 0x3f800000;
        *(uint32_u *)&local_e88[948] = (a2->f0xb4_32 >> 1) & 0x1f;
        *(uint128_t *)&local_e88[1024] = 0;
        *(uint32_u *)&local_e88[952] = 5;
        *(uint16_u *)&local_e88[964] = a2->f0xc2_16;
        *(uint8_t *)&local_e88[1041] = 1;
        *(uint8_t *)&local_e88[1046] = 1;
        v18 = *(uint8_t *)(sub_144f855e0(a2->f0x9c_32) + 480);
        v19 = *(ptr_u *)&g_14abbe8c8;
        *(uint8_t *)&local_e88[1120] = v18;
        *(uint8_t *)&local_e88[1108] = 1;
        *(uint8_t *)local_1108 = 1;
        *(uint8_t *)&local_e88[1184] = 1;
        *(uint8_t *)&local_15f8[45] = v18 == 14;
        v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
        *(uint64_u *)&local_15c4[12] = v4;
        v22 = 0;
        do {
            sub_145155d60(local_1030);
            v23 = (uint64_t)local_15f8 + (v22 << 3);
            v24 = *(uint32_u *)(v23 + 184);
            v25 = *(uint32_u *)(v23 + 188);
            *(uint32_u *)&local_e88[944] = v24;
            *(uint8_t *)&local_e88[1151] = 0;
            *(uint32_u *)&local_e88[88] = v4;
            if (v4 == -1) {
                v26 = NULL;
            } else {
                v27 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + (*(uint64_u *)&local_15c4[12] << 3));
                if (v27 == NULL) {
                    v26 = NULL;
                } else {
                    v28 = sub_142d01db0(v27->f0x10_64, v27->f0x18_16, v24);
                    v29 = *(uint64_u *)&g_146df5b88;
                    v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                    *(uint64_u *)&g_146df5b88 = v30;
                    v26 = (struct s_143100960_3 *)sub_1401a33c0(v4, v24, f32_to_i32_trunc((float)(int32_t)v28 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v30 & 0x7fff)));
                }
            }
            sub_1404a1f50(a1, local_1030, v24, v26);
            v31 = *(uint8_t *)&local_15f8[45];
            *(uint32_u *)local_15c4 = v21;
            *(uint32_u *)&local_15c4[4] = v25;
            local_15c8 = v21;
            *(ptr_u *)&local_1568[8] = (void *)sub_14310d870;
            *(ptr_u *)local_1568 = &local_15c8;
            *(ptr_u *)&local_1568[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_1568[24] = (void *)sub_140004380;
            *(ptr_u *)local_1588 = local_15c9;
            *(ptr_u *)&local_1588[8] = (void *)sub_14310d8e0;
            *(ptr_u *)&local_1588[16] = (void *)sub_140004380;
            *(ptr_u *)&local_1588[24] = (void *)sub_140004380;
            *(ptr_u *)local_15a8 = local_15c4;
            *(uint8_t *)&local_15c4[8] = v31;
            *(ptr_u *)&local_15a8[8] = (void *)sub_14310d930;
            *(ptr_u *)&local_15a8[16] = (void *)sub_142c14400;
            *(ptr_u *)&local_15a8[24] = (void *)sub_140004380;
            v32 = (uint32_t)sub_1407920b0(local_15a8, local_1588, local_1108, local_1568);
            if (v32 != -1) {
                v33 = (struct s_14128aed0_41 *)sub_14310dab0();
                v34 = *(ptr_u *)&g_14abbe8c8;
                v35 = (uint32_t)(((uint64_t)a2 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                v33->f0x0_32 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
                v33->f0x4_32 = v32;
            }
            v22 = v22 + 1;
        } while (*(uint64_u *)&local_15c4[20] != v22);
        *(uint64_u *)&local_e88[208] = 22;
        sub_1452858a0(local_e88);
        *(uint64_u *)&local_1030[128] = 16;
        *(uint32_u *)&local_1030[108] = 0;
        v36 = *(uint64_u *)&local_1030[112];
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
        *(uint32_u *)&local_1030[104] = 0;
        *(uint64_u *)&local_1030[112] = 0;
        sub_145224170(*(uint64_u *)&local_1030[88]);
        *(uint32_u *)&local_1108[204] = 0;
        v37 = *(uint64_u *)&local_1108[208];
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    *(uint32_u *)&local_9c8[4] = 0;
    v38 = *(uint64_u *)&local_9c8[8];
    if (__builtin_expect(!!((uint64_t)local_9b8 != v38 && v38 != 0), 1)) {
        sub_144d9c130(v38);
    }
    return;
}

int8_t sub_14128b4a0(uint32_t a1, struct s_14128b4a0_1 *a2, void *a3)
{
    struct s_14128b4a0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_14128b4a0_32 *)sub_140f69c70(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0x14_32 == 0), 0)) {
        v2 = v1->f0x0_32;
        v3 = (void *)v1->f0x8_64;
        v4 = sub_141301640(v2, v3, a2->f0x0_32);
        if (__builtin_expect(!!((uint32_t)v4 == -1), 0)) {
            v4 = sub_141301640(v2, v3, a2->f0x8_32);
            if ((uint32_t)v4 == -1) {
                v4 = sub_141301640(v2, v3, a2->f0x10_32);
                if ((uint32_t)v4 == -1) {
                    v4 = sub_141301640(v2, v3, a2->f0x18_32);
                    if ((uint32_t)v4 == -1) {
                        v4 = sub_141301640(v2, v3, a2->f0x20_32);
                        if ((uint32_t)v4 == -1) {
                            v4 = sub_141301640(v2, v3, a2->f0x28_32);
                            if ((uint32_t)v4 == -1) {
                                v4 = sub_141301640(v2, v3, a2->f0x30_32);
                                if ((uint32_t)v4 == -1) {
                                    v4 = sub_141301640(v2, v3, a2->f0x38_32);
                                    if ((uint32_t)v4 == -1) {
                                        v4 = sub_141301640(v2, v3, a2->f0x40_32);
                                        if ((uint32_t)v4 == -1) {
                                            return 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v1 = (struct s_14128b4a0_32 *)((v4 & 0xffffffffffffff00) | 1);
        if (a3 == NULL) {
            return (uint64_t)v1;
        }
    } else {
        if (a3 == NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v1 = NULL;
    }
    *(uint8_t *)a3 = (uint8_t)(uint64_t)v1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
