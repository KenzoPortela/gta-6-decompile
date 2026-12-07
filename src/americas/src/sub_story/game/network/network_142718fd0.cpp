#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142718fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140b2a430.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d38690.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa4f00.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/peds/peds_143018f50.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_142718fd0(void *a1, void *a2, struct s_142718fd0_2 *a3)
{
    struct s_142718fd0_32 *v1;
    uint16_t v2;
    void *v3, *v6, *v8;
    int32_t v4, v9, v10, v17, v19;
    uint64_t v5, v11, v12, v13, v14, v15, v16, v18;
    int64_t v7;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a4;
    uint8_t local_a0[32];
    uint8_t local_80[60];

    v1 = ((struct s_1404ae1e0_32 *)(*(ptr_u *)&g_1492c7410));
    v2 = v1->f0x80_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x78_64;
    v4 = *(uint32_u *)a1;
    v5 = v2;
    v6 = v3;
    v7 = v2;
    do {
        v5 = v5 >> 1;
        v8 = ((char *)(v6)) + v5 * 112;
        if (*(uint32_u *)v8 < v4) {
            v5 = ~v5 + v7;
            v6 = ((char *)(v8)) + 112;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 != (uint64_t)v3 + (uint64_t)v2 * 112 && *(uint32_u *)v6 == v4) {
        v9 = a3->f0x10_32;
        if ((*(uint32_u *)(((char *)(v6)) + ((uint64_t)(v9 >> 5) << 2) + 24) >> (v9 & 0x1f)) & 1) {
            if ((uint8_t)sub_142719190(((struct s_142719190_0 *)(a3)), a2) != 0) {
                v10 = *(uint32_u *)&g_14abbef40;
                local_b8 = (uint64_t)a1;
                local_bc = v10;
                local_b0 = VCALL(a3, 57)(a3);
                v11 = VCALL(a3, 61)(a3);
                v12 = VCALL(a3, 58)(a3);
                v13 = VCALL(a3, 62)(a3);
                v14 = VCALL(a3, 15)(a3);
                v15 = VCALL(a3, 16)(a3);
                v16 = (uint8_t)sub_142719450(a3) != 0 ? v12 : v13;
                VCALL(a3, 74)(a3, &local_a4);
                v17 = local_bc;
                *(uint64_u *)local_80 = local_b8;
                v18 = local_b0;
                *(ptr_u *)&local_80[8] = a2;
                *(uint32_u *)&local_80[16] = v17;
                *(uint32_u *)&local_80[20] = v9;
                *(ptr_u *)local_a0 = local_80;
                *(ptr_u *)&local_a0[8] = (void *)sub_1427194c0;
                *(ptr_u *)&local_a0[16] = (void *)sub_14226c570;
                *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
                *(uint64_u *)&local_80[24] = v18;
                v19 = local_a4;
                *(uint64_u *)&local_80[32] = v11;
                *(uint64_u *)&local_80[40] = v16;
                *(uint32_u *)&local_80[48] = v14;
                *(uint8_t *)&local_80[52] = v15;
                *(uint32_u *)&local_80[56] = v19;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a0)));
            }
        }
    }
    return;
}

int8_t sub_142719190(struct s_142719190_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v9;
    uint128_t v3, v4, v5, v14, v15, v16, v17;
    uint32_t v6, v8, v11, v12;
    float v7;
    struct s_142719190_32 *v10;
    void *v13;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x10_32;
    v2 = VCALL(a1, 14)(a1, &local_ac);
    if ((uint8_t)v2 != 0) {
        v2 = VCALL(a1, 57)(a1);
        if (v2 != 0) {
            local_68 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_68, &local_38);
            local_78 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_78, &local_48);
            v3 = v_fsub32x4(local_48, local_38);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= as_f32(local_ac)) {
            L_b30:
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(v1 < 176), 0)) {
        if (v1 == 9) {
            v2 = sub_14271a1c0(((struct s_14096a6c0_38 *)(a1)));
            if ((uint8_t)v2 == 0) {
                return 0;
            }
        L_b34:
            return 1;
        }
        if (v1 != 32) {
            if (v1 != 173) {
                return 1;
            }
            if (a1->f0x130_8 != 0) {
                return 0;
            }
            return 1;
        }
        v6 = a1->f0xcc_32;
        sub_140019da0(v6, local_a8);
        if (*(uint32_u *)local_a8 == 0x4c9ef866) {
            return 0;
        }
        sub_140019da0(v6, local_a8);
        if (*(uint32_u *)local_a8 != 0xcef2385b) {
            sub_140019da0(v6, local_a8);
            if (*(uint32_u *)local_a8 != 0x5595784f) {
                return 1;
            }
            v7 = a1->f0xf4_f32 + a1->f0xf0_f32;
            if (v7 != 0.0f) {
                return 1;
            }
            return 0;
        }
    } else if (v1 > 270) {
        if (v1 != 271) {
            if (v1 != 489) {
                return 1;
            }
            v8 = a1->f0x130_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) {
                return 0;
            }
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                return 0;
            }
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                return 0;
            }
            v12 = v10->f0x30_32;
            if ((v11 & v12) != v12) {
                return 0;
            }
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) {
                return 0;
            }
            local_88 = *(uint128_t *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32 + 112);
            sub_144dc3790(&local_88, local_a8);
            local_98 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_98, &local_58);
            v14 = v_fsub32x4(*(uint128_t *)local_a8, local_58);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 1.0f) {
                return 0;
            }
            v2 = 0;
            return 1;
        }
    } else {
        if (v1 == 176) {
            v2 = sub_140886700(a1);
            if (v2 != (uint64_t)a2) {
                return 0;
            }
            return 1;
        }
        if (v1 != 199) {
            return 1;
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_14271a140)(a1,   &v2,   &v17);
    if (!(as_f32((uint32_t)v17) >= 0.0f) || !(4.0f > as_f32((uint32_t)v17))) goto L_b34;
    goto L_b30;
}

int8_t sub_142719450(struct s_142719450_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 > 217), 0)) {
        if (v1 == 218 || v1 == 243 || v1 == 464) {
            return 0;
        }
        v2 = 0;
    } else {
        v3 = v1 - 140;
        if (__builtin_expect(!!(v3 > 1), 0)) {
            if (v1 == 148) {
                return 0;
            }
            v2 = 0;
        } else {
            v2 = VCALL(a1, 62)(a1, (uint32_t)v1, v3);
            if (v2 != 0 && a1->f0x138_8 != 0) {
                return 0;
            }
        }
    }
    return 1;
}

void sub_1427194c0(struct s_1427194c0_0 *a1)
{
    void *v1, *v10, *v24;
    struct s_1427194c0_32 *v2, *v18;
    uint8_t v3, v6, v12, v16, v20, v26;
    uint32_t v4, v5, v8, v14, v17, v19, v22, v28;
    struct s_1427194c0_33 *v7;
    struct s_1427194c0_34 *v9, *v23;
    uint64_t v11, v25;
    struct s_1427194c0_35 *v13;
    struct s_1427194c0_36 *v15;
    struct s_1427194c0_37 *v21;
    struct s_1427194c0_38 *v27;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_1427194c0_32 *)a1->f0x20_64;
    v3 = a1->f0x34_8;
    v4 = a1->f0x30_32;
    if (v2 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = v2->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)v2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    v9 = (struct s_1427194c0_34 *)a1->f0x18_64;
    v10 = ((char *)(v1)) + 4;
    if (v9 == NULL) {
        v11 = 0x1ffff;
    } else {
        v12 = v9->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)v9 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    sub_1427196c0(((struct s_1427196c0_0 *)(v10)), a1->f0x10_32, a1->f0x14_32, v11, v5, v4, v3);
    v15 = (struct s_1427194c0_36 *)a1->f0x28_64;
    if (v15 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v15->f0x9c_32) == 0) {
        return;
    }
    v16 = a1->f0x34_8;
    v17 = a1->f0x30_32;
    v18 = (struct s_1427194c0_32 *)a1->f0x20_64;
    if (v18 == NULL) {
        v19 = 0x1ffff;
    } else {
        v20 = v18->f0x30_8;
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
        v22 = (uint32_t)(((uint64_t)v18 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        v19 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
    }
    v23 = (struct s_1427194c0_34 *)a1->f0x18_64;
    v24 = ((char *)(v1)) + 0x36d4;
    if (v23 == NULL) {
        v25 = 0x1ffff;
    } else {
        v26 = v23->f0x30_8;
        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
        v28 = (uint32_t)(((uint64_t)v23 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v25 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
    }
    sub_1427196c0(((struct s_1427196c0_0 *)(v24)), a1->f0x10_32, a1->f0x14_32, v25, v19, v17, v16);
    sub_142719700(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_140001440_32 *)(a1->f0x28_64)), ((struct s_1400016d0_33 *)(a1->f0x18_64)), ((struct s_1400016d0_33 *)(a1->f0x20_64)), a1->f0x14_32, a1->f0x30_32, a1->f0x34_8, a1->f0x38_32);
    return;
}

void sub_1427196c0(struct s_1427196c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2;
    uint8_t v3;
    void *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = ((char *)((void *)a1)) + (uint64_t)a3 * 20;
    *(uint32_u *)v4 = a2;
    *(uint32_u *)(((char *)(v4)) + 4) = a4;
    *(uint32_u *)(((char *)(v4)) + 8) = v1;
    *(uint32_u *)(((char *)(v4)) + 12) = v2;
    *(uint8_t *)(((char *)(v4)) + 16) = v3;
    a1->f0x36c8_32 = a2;
    a1->f0x36cc_32 = a3;
    return;
}

void sub_142719700(struct s_142719700_0 *a1, struct s_142719700_1 *a2, struct s_142719700_0 *a3, struct s_142719700_0 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint32_t a8)
{
    int32_t v1, v4, v5, v7, v12, v14, v20, v21, v23, v29;
    int32_t v2;
    uint64_t v3, v13, v17, v22, v24, v25, v26;
    uint8_t v6;
    struct s_1440b12b0_0 *v8;
    struct s_142719700_32 *v9;
    struct s_1440b12b0_0 *v10;
    struct s_142719700_34 *v11;
    struct s_142719700_33 *v15;
    struct s_14014da20_0 *v16;
    struct s_1440b12b0_0 *v18;
    struct s_142719700_36 *v19;
    struct s_1440b12b0_0 *v27;
    struct s_142719700_35 *v28;
    uint64_t local_58;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(v2 < 211), 0)) {
        if (__builtin_expect(!!(v2 < 140), 0)) {
            if (v2 <= 40) {
                if (v2 <= 28) {
                    if (__builtin_expect(!!(v2 == 7), 1)) {
                        v3 = 10;
                        sub_140d38690(a1, a2, a4, v3); return;
                    }
                    if (v2 == 9) {
                        sub_142719f30(a1, a2, a1, v1); return;
                    }
                    if (v2 != 12) {
                        return;
                    }
                    v3 = 21;
                    sub_140d38690(a1, a2, a4, v3); return;
                }
                if (v2 == 29) {
                    v3 = 10;
                    sub_140d38690(a1, a2, a4, v3); return;
                }
                if (v2 != 32) {
                    if (v2 != 33) {
                        return;
                    }
                    a4 = a1;
                    v3 = 0;
                    sub_140d38690(a1, a2, a4, v3); return;
                }
                if (a2 == NULL) {
                    return;
                }
                sub_140d38690(a1, a2, a4, 1);
                if ((uint8_t)sub_140006170(v1) == 0) {
                    return;
                }
                v3 = 20;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            if (v2 > 86) {
                if (__builtin_expect(!!(v2 == 87), 1)) {
                    v3 = 1;
                    sub_140d38690(a1, a2, a4, v3); return;
                }
                if (v2 == 112) {
                    v3 = 10;
                    sub_140d38690(a1, a2, a4, v3); return;
                }
                if (v2 != 115) {
                    return;
                }
                v3 = 42;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            if (v2 == 41) {
                a4 = a1;
                v3 = 4;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            if (v2 == 47) {
                a4 = a1;
                v3 = 3;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            if (v2 == 59) {
                a3 = a4;
                a4 = a3;
                v3 = 48;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            return;
        }
        if (v2 < 165) {
            if (v2 > 157) {
                if (v2 == 158) {
                    v3 = 13;
                    sub_140d38690(a1, a2, a4, v3); return;
                }
                if (v2 != 160) {
                    return;
                }
                a4 = a1;
                v3 = 25;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            if ((uint32_t)(v2 - 140) <= 1) {
                a4 = a1;
                v3 = 27;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            if (v2 != 148) {
                return;
            }
            a4 = a3;
            v3 = 7;
            sub_140d38690(a1, a2, a4, v3); return;
        }
        if (v2 > 188) {
            if (v2 > 198) {
                if (v2 == 199 || v2 == 201) {
                    a4 = a1;
                    v3 = 5;
                    sub_140d38690(a1, a2, a4, v3); return;
                }
                return;
            }
            if (v2 == 189 || v2 == 191) {
                v3 = 10;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            return;
        }
        v4 = v2 - 165;
        if (v4 > 11) {
            return;
        }
        switch ((uint64_t)v4) {
        case 0:
            a4 = a1;
            v3 = 8;
            sub_140d38690(a1, a2, a4, v3); return;
        case 1:
            a4 = a1;
            v3 = 35;
            sub_140d38690(a1, a2, a4, v3); return;
        case 2: case 3: case 4: case 5: case 6: case 9: case 10:
            return;
        case 7:
            v3 = 11;
            sub_140d38690(a1, a2, a4, v3); return;
        case 8:
            v3 = 1;
            sub_140d38690(a1, a2, a4, v3); return;
        case 11:
            v3 = 15;
            sub_140d38690(a1, a2, a4, v3); return;
        default:
            __unreachable();
        }
    }
    v5 = a8;
    v6 = a7;
    if (v2 < 258) {
        v7 = v2 - 211;
        if (v7 > 36) {
            return;
        }
        switch ((uint64_t)v7) {
        case 0:
            if (v5 == 0xcecd88ab) {
                return;
            }
            if (v5 != 0x25eae03c) {
                a4 = a1;
                v3 = 37;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            v3 = 45;
            sub_140d38690(a1, a2, a4, v3); return;
        case 1: case 24:
            if (a4 != NULL) {
                v8 = (struct s_1440b12b0_0 *)sub_144fc0920(a4->f0x9c_32);
                if (v8 != NULL) {
                    v9 = (struct s_142719700_32 *)sub_1440b12b0(v8);
                    if (v9 != NULL) {
                        a4 = (struct s_142719700_0 *)sub_140b5c2a0(v9->f0x10_32);
                        v3 = 12;
                        sub_140d38690(a1, a2, a4, v3); return;
                    }
                }
            }
            v3 = 12;
            sub_140d38690(a1, a2, a4, v3); return;
        case 2: case 3: case 4: case 5: case 8: case 9: case 12: case 13: case 14: case 16: case 19: case 20: case 21: case 23: case 26: case 27: case 28: case 29: case 30: case 31: case 33: case 35:
            return;
        case 6:
            if (a4 == NULL || a4->f0x30_8 != 2) {
                return;
            }
            v10 = (struct s_1440b12b0_0 *)sub_144fc0920(a4->f0x9c_32);
            if (v10 == NULL) {
                return;
            }
            sub_1418d02b0(&local_48, a1);
            v11 = (struct s_142719700_34 *)sub_1440b12b0(v10);
            if (v11 == NULL) {
                return;
            }
            if (__builtin_expect(!!((uint8_t)sub_140d15620(v11, a1) == 0), 1)) {
                v12 = local_48;
                if (v12 == 0 || v12 != v11->f0x20_32) {
                    return;
                }
            }
            v13 = 10;
            sub_140d38690(a1, a2, a4, v13);
            return;
        case 7:
            v3 = 38;
            sub_140d38690(a1, a2, a4, v3); return;
        case 10:
            if (a4 == NULL || a4->f0x30_8 != 3) {
                return;
            }
            v3 = v6 != 0 ? (uint32_t)39 : 5;
            sub_140d38690(a1, a2, a4, v3); return;
        case 11:
            v3 = 49;
            sub_140d38690(a1, a2, a4, v3); return;
        case 15:
            v3 = 26;
            sub_140d38690(a1, a2, a4, v3); return;
        case 17: case 25:
            v3 = 10;
            sub_140d38690(a1, a2, a4, v3); return;
        case 18:
            v3 = 13;
            sub_140d38690(a1, a2, a4, v3); return;
        case 22:
            v14 = a2->f0x9c_32;
            if ((uint8_t)sub_144e52860(v14) == 0) {
                return;
            }
            v15 = (struct s_142719700_33 *)sub_144da6540(v14);
            if (v15 != NULL) {
                v16 = (struct s_14014da20_0 *)v15->f0x10e8_64;
                if (v16 != NULL) {
                    v17 = ((uint64_t)(sub_14501bb00(v16, 0, 0)));
                    if (__builtin_expect(!!(((v17 != 0) & (v17 == (uint64_t)a1)) != 0), 1)) {
                        return;
                    }
                }
            }
            v3 = 6;
            sub_140d38690(a1, a2, a4, v3); return;
        case 32:
            a4 = a3;
            v3 = 48;
            sub_140d38690(a1, a2, a4, v3); return;
        case 34:
            a4 = a1;
            v3 = 40;
            sub_140d38690(a1, a2, a4, v3); return;
        case 36:
            a4 = a1;
            v3 = 30;
            sub_140d38690(a1, a2, a4, v3); return;
        default:
            __unreachable();
        }
    }
    if (v2 > 488) {
        if (v2 <= 539) {
            if (__builtin_expect(!!(v2 < 504), 0)) {
                if (__builtin_expect(!!(v2 == 489), 1)) {
                    a4 = a1;
                    v3 = 33;
                    sub_140d38690(a1, a2, a4, v3); return;
                }
                if (v2 != 499) {
                    return;
                }
                v3 = 32;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            if (v2 == 504) {
                a4 = a1;
                v3 = 5;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            if (v2 == 526) {
                a4 = a1;
                v3 = 33;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            if (v2 != 539) {
                return;
            }
            v3 = 34;
            sub_140d38690(a1, a2, a4, v3); return;
        }
        if (v2 < 629) {
            if (v2 == 540) {
                v3 = 43;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            if (v2 != 547) {
                return;
            }
            a4 = a1;
            v3 = 31;
            sub_140d38690(a1, a2, a4, v3); return;
        }
        if (v2 == 629) {
            v3 = 50;
            sub_140d38690(a1, a2, a4, v3); return;
        }
        if (v2 == 680) {
            v3 = 44;
            sub_140d38690(a1, a2, a4, v3); return;
        }
        if (v2 != 694) {
            return;
        }
        a4 = a1;
        v3 = 47;
        sub_140d38690(a1, a2, a4, v3); return;
    }
    if (v2 > 395) {
        if (v2 != 396) {
            if (v2 == 464) {
                a4 = a3;
                v3 = 36;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            if (v2 != 482) {
                return;
            }
            a3 = a4;
            a4 = a3;
            v3 = 48;
            sub_140d38690(a1, a2, a4, v3); return;
        }
        if (__builtin_expect(!!(a4 == NULL), 1)) {
            sub_1418d02b0(&local_4c, a1);
            return;
        }
        v18 = (struct s_1440b12b0_0 *)sub_144fc0920(a4->f0x9c_32);
        if (__builtin_expect(!!(v18 == NULL), 1)) {
            sub_1418d02b0(&local_4c, a1);
            return;
        }
        v19 = (struct s_142719700_36 *)sub_1440b12b0(v18);
        sub_1418d02b0(&local_4c, a1);
        if (v19 == NULL) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_140d15620(v19, a1) == 0), 1)) {
            v20 = local_4c;
            if (v20 == 0 || v20 != v19->f0x20_32) {
                return;
            }
        }
        v13 = 22;
        sub_140d38690(a1, a2, a4, v13);
        return;
    }
    v21 = v2 - 258;
    if (v21 > 13) {
        return;
    }
    switch ((uint64_t)v21) {
    case 0: case 3:
        a4 = a1;
        v3 = 33;
        sub_140d38690(a1, a2, a4, v3); return;
    case 1: case 2:
        a4 = a1;
        v3 = 2;
        sub_140d38690(a1, a2, a4, v3); return;
    case 4:
        a4 = a1;
        v3 = 3;
        sub_140d38690(a1, a2, a4, v3); return;
    case 5: case 6: case 7: case 8: case 9: case 10: case 11:
        return;
    case 12:
        v3 = 11;
        sub_140d38690(a1, a2, a4, v3); return;
    case 13:
        if (a4 == NULL || a4->f0x30_8 != 2) {
            return;
        }
        v22 = ((uint64_t)(sub_144e58940(a1->f0x9c_32)));
        v23 = a2->f0x9c_32;
        local_58 = (uint64_t)a2;
        v24 = v22 ^ (uint64_t)a4;
        v25 = ((uint64_t)(sub_144e58940(v23)));
        if (((v25 ^ (uint64_t)a4) | v24) == 0) {
            a2 = (struct s_142719700_1 *)local_58;
            a4 = a1;
            v3 = 27;
            sub_140d38690(a1, a2, a4, v3); return;
        }
        if (((v22 != (uint64_t)a4) | (v25 == (uint64_t)a4) | v6) == 0) {
            if (v5 == 0x7834603f) {
                a2 = (struct s_142719700_1 *)local_58;
                v3 = 33;
                sub_140d38690(a1, a2, a4, v3); return;
            }
            sub_140d38690(a1, ((void *)(local_58)), a4, 1);
            v26 = sub_140006170(v1);
            a2 = (struct s_142719700_1 *)local_58;
            if ((uint8_t)v26 == 0) {
                return;
            }
            v3 = 20;
            sub_140d38690(a1, a2, a4, v3); return;
        }
        v27 = (struct s_1440b12b0_0 *)sub_144fc0920(a4->f0x9c_32);
        sub_1418d02b0(&local_44, a1);
        if (__builtin_expect(!!(v27 == NULL), 1)) {
            return;
        }
        v28 = (struct s_142719700_35 *)sub_1440b12b0(v27);
        if (v28 == NULL) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_140d15620(v28, a1) == 0), 1)) {
            v29 = local_44;
            if (v29 == 0 || v29 != v28->f0x20_32) {
                return;
            }
        }
        a2 = (struct s_142719700_1 *)local_58;
        a4 = a1;
        v13 = 12;
        sub_140d38690(a1, a2, a4, v13);
        return;
    default:
        __unreachable();
    }
}

void sub_142719f30(struct s_140d38690_0 *a1, void *a2, struct s_142719f30_2 *a3, int32_t a4)
{
    struct s_142719f30_32 *v1;
    float v2;
    uint64_t v3;

    if (__builtin_expect(!!(a4 > 35), 0)) {
        if (a4 == 36) {
            v1 = (struct s_142719f30_32 *)sub_144dd1230(a3->f0x9c_32);
            if (v1 != NULL && (v1->f0x10_8 & 1) != 0) {
                v2 = v1->f0x44_f32;
                if (__builtin_expect(!!(v2 == 1.0f), 0)) {
                    return;
                }
            }
            v3 = 46;
            sub_140d38690(a1, a2, a3, v3); return;
        }
        if (a4 == 79) {
            v3 = 33;
            sub_140d38690(a1, a2, a3, v3); return;
        }
        if (__builtin_expect(!!(a4 == 91), 0)) {
            v3 = 39;
            sub_140d38690(a1, a2, a3, v3); return;
        }
    } else {
        if (a4 == 21) {
            v3 = 29;
            sub_140d38690(a1, a2, a3, v3); return;
        }
        if (a4 == 26) {
            v3 = 1;
            sub_140d38690(a1, a2, a3, v3); return;
        }
        if (a4 == 35) {
            v3 = 28;
            sub_140d38690(a1, a2, a3, v3); return;
        }
    }
    v3 = 15;
    sub_140d38690(a1, a2, a3, v3); return;
}

void sub_142719ff0(struct s_142719ff0_0 *a1)
{
    struct s_144ef3fe0_0 *v1;
    struct s_144ef3fe0_0 *v2;
    struct s_144ef3fe0_0 *v3;
    struct class_1462b03e0 *v4;
    v256_t v5;
    uint8_t local_128[56];
    uint8_t local_e8[216];

    *(v256_u *)&local_128[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    v1 = (struct s_144ef3fe0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(local_128)), 2);
    }
    v2 = (struct s_144ef3fe0_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_1402a6520(v2, ((struct s_14007c4d0_32 *)(&local_128[16])), 2);
    }
    v3 = (struct s_144ef3fe0_0 *)a1->f0x10_64;
    if (v3 != NULL) {
        sub_1402a6520(v3, ((struct s_14007c4d0_32 *)(&local_128[32])), 2);
    }
    v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint64_u *)&local_128[48] = (uint64_t)1 << (a1->f0x18_8 & 0x3f);
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
    v5 = *(v256_u *)&local_128[24];
    *(v256_u *)&local_e8[160] = *(v256_u *)local_128;
    *(v256_u *)&local_e8[184] = v5;
    *(uint32_u *)&local_e8[16] = 416;
    *(ptr_u *)local_e8 = (void *)&g_1462e34a0;
    v4->vt->vf1(v4, local_e8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    return;
}

struct class_1462e3910 *class_1462e3910::vf1()
{
    struct class_1462e3910 *v1;
    v256_t v2;

    v1 = (struct class_1462e3910 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462e3910_vtbl *)((void *)&g_1462e3910));
        v2 = *(v256_u *)(((char *)((void *)this)) + 184);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 184) = v2;
        v1->f0x10_32 = 416;
    }
    return v1;
}

__regs_t sub_14271a140(void *a1)
{
    struct s_14271a140_32 *v1;
    uint128_t v2, v4, v5;
    uint64_t v3;
    uint128_t local_28;

    v1 = (struct s_14271a140_32 *)VCALL(a1, 58)(a1);
    if (v1 == NULL) {
        v2 = 0xbf800000;
    } else {
        v1 = (struct s_14271a140_32 *)sub_144dd7540(v1->f0x9c_32);
        if (v1 == NULL) {
            v2 = 0xbf800000;
        } else {
            v3 = sub_14501bf10(((struct s_1402ee3f0_37 *)(v1)));
            if ((uint8_t)v3 == 0) {
                v2 = 0xbf800000;
                v1 = (struct s_14271a140_32 *)v3;
            } else {
                ((void (*)(FD_ANYARGS))sub_144faf080)(sub_1453fb7b0(((struct s_1402ee3f0_37 *)(v1))), &local_28, 0,   &v1);
                v4 = local_28;
                v5 = v_fmul32x4(v4, v4);
                v2 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            }
        }
    }
    return __regs(  (uint64_t)v1,   v2);
}

int32_t sub_14271a1c0(struct s_14271a1c0_0 *a1)
{
    uint64_t rsi;
    struct s_14271a1c0_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_14271a1c0_32 *)sub_140dbf180(((struct class_14626b050 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = a1->f0xc0_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 > 36), 0)) {
        if (v2 == 79 || v2 == 91) {
            return v3;
        }
        return 0;
    }
    if (__builtin_expect(!!(((uint64_t)0x1804208000 >> ((uint64_t)v2 & 0x3f)) & 1), 0)) {
        return v3;
    }
    if (v2 == 2) {
        v4 = a1->f0xc4_32;
        return (rsi & 0xffffffffffffff00) | ((v4 == 0x4992367) | (v4 == 0xaf3c5c40));
    }
    if (v2 == 14) {
        if ((uint8_t)sub_140b2a430(v1->f0x9c_32, 0, 0) == 0) {
            return 0;
        }
        return v3;
    }
    if (v2 == 79 || v2 == 91) {
        return v3;
    }
    return 0;
}
