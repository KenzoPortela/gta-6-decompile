#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402094f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/task/ai_1402bae50.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_140dc5400.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/audio/audio_144e7da80.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/renderer/renderer_145037940.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/task/ai_14524fbf0.h"
#include "americas/src/sub_story/game/network/network_1455d4290.h"

void sub_1402ba4e0(struct s_1402ba4e0_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint128_t v2;
    struct s_1402ba4e0_32 *v3;
    struct s_1402ba4e0_33 *v4;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        *(uint32_u *)a2 = (uint32_t)sub_1402bac90(a1);
        ((void (*)(FD_ANYARGS))sub_1402bacd0)(a1,   &v2);
    } else {
        if (__builtin_expect(!!(v1 == 3), 0)) {
            sub_1404c8390(a1, a2, a3); return;
        }
        v3 = (struct s_1402ba4e0_32 *)sub_144e7da80(a1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1402ba4e0_33 *)v3->f0x10_64;
            *(uint32_u *)a2 = v4->f0x40_32;
            v2 = v4->f0x38_32;
        } else {
            ((void (*)(FD_ANYARGS))sub_1402ba570)(a1,   &v2);
            *(uint32_u *)a2 = v2;
        }
    }
    *(uint32_u *)a3 = v2;
    return;
}

void sub_1402ba570(struct s_1402ba570_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x30_8;
    if (v1 != 4 && v1 != 2) {
        if (v1 == 3) {
            sub_14062de50(a1); return;
        }
    }
    return;
}

void sub_1402ba5a0(struct s_1402ba5a0_0 *a1, struct s_1402ba5a0_1 *a2, struct s_1402ba5a0_2 *a3)
{
    uint16_t v1;
    void *v2, *v10, *v28, *v31;
    struct s_145037940_0 *v3;
    uint64_t v4, v5, v11, v15, v29, v30;
    uint32_t v6, v7, v9, v12, v14, v16, v18, v20, v27;
    bool v8, v17, v22, v26;
    struct s_1402ba5a0_33 *v13;
    uint64_t v19, v21, v23, v24, v25;
    int32_t v32;
    uint64_t local_50;
    uint32_t local_44;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x103_8 != 1) {
        if (a3 == NULL) {
            return;
        }
        if ((*(uint8_t *)(a3->f0xf0_64 + 98) & 0x20) == 0) {
            return;
        }
        v1 = a2->f0xd6_16;
        if (v1 == 0xffff) {
            return;
        }
        v2 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0);
        if (v2 == NULL) {
            return;
        }
        v3 = ((struct s_140221bf0_33 *)(*(ptr_u *)(((char *)(v2)) + v1 * *(uint32_u *)&g_14ab73a8c + 824)));
        if (v3 == NULL) {
            return;
        }
        v4 = sub_145037940(v3);
        v5 = sub_1451155a0(v3);
        if (v4 == 0) {
            return;
        }
        v6 = *(uint32_u *)&g_149e713d0;
        for (;;) {
            if ((v6 & 0x1ff0000) == 0) {
                v7 = atomic_cas32((uint64_t)&g_149e713d0, v6, v6 + 1);
                v8 = v6 == v7;
                if (v6 != v7) {
                    v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                    continue;
                }
                v9 = *(uint32_u *)&g_14a9f3eec;
                if (v9 == 0) {
                    sub_140323580(((struct s_14002cd70_36 *)(&g_149e713d0))); return;
                }
                v10 = *(ptr_u *)&g_14a9f3ef0;
                v11 = 0;
                v12 = v9;
                do {
                    v13 = ((struct s_14003ef50_0 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                    if (v13 == NULL || v13->f0x103_8 != 1) goto continue_b44;
                    v14 = v13->f0xe4_32;
                    if (((uint64_t)(sub_144f57850(v14))) != v4) goto continue_b44;
                    sub_144d9d8a0((uint16_t)(v14 >> 16), &local_44);
                    if (local_44 == (uint32_t)v5) {
                        sub_1402ba5a0(v13, a2, 0);
                        v10 = *(ptr_u *)&g_14a9f3ef0;
                        v12 = *(uint32_u *)&g_14a9f3eec;
                    }
                continue_b44:
                    v11 = v11 + 1;
                } while (v11 < v12);
                sub_140323580(((struct s_14002cd70_36 *)(&g_149e713d0))); return;
            }
            v15 = v6;
            v16 = atomic_cas32((uint64_t)&g_149e713d0, v6, v6 + 256);
            v17 = v6 == v16;
            if (v6 != v16) {
                v6 = v17 ? v15 : (uint64_t)v16;
                continue;
            }
            v18 = ((uint32_t)*(uint64_u *)&g_149e713d8 >> 7) & 0xffffff;
            if (v18 != 0) {
                v19 = *(uint64_u *)&g_149e713d8;
                v20 = v18;
                for (;;) {
                    if (__builtin_expect(!!(v19 < 4294967296), 0)) {
                        pause();
                        v19 = *(uint64_u *)&g_149e713d8;
                    } else {
                        v21 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                        v22 = v19 == v21;
                        v23 = v22 ? v19 : v21;
                        if (v19 == v23) goto L_b36;
                        v19 = v23;
                    }
                    if (v20 == 1) break;
                    v20 = v20 - 1;
                }
            }
            v24 = *(uint64_u *)&g_149e713d8;
            do {
                local_50 = v24;
                for (; v24 <= 4294967295; v24 = local_50) {
                    if ((uint8_t)sub_140006180(&g_149e713d8, 1, &local_50) != 0) goto L_b36;
                }
                v25 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                v26 = v24 == v25;
                v24 = v26 ? v24 : v25;
            } while (local_50 != (uint64_t)v24);
        L_b36:
            v6 = v15;
        }
    } else {
        v27 = a1->f0xa4_32;
        if (v27 == 0) {
            return;
        }
        v28 = (void *)a1->f0xa8_64;
        v29 = ((uint64_t)v27 << 2) + ((uint64_t)v27 << 4);
        v30 = 0;
        do {
            v31 = ((char *)(v28)) + v30;
            v32 = *(uint32_u *)v31;
            if (v32 > 802802672) {
                if (v32 != 862190854 && v32 != 802802673) goto continue_b11;
            } else if (v32 != 237842673 && v32 != 277745671) goto continue_b11;
            VCALL(a2, 3)(a2, (uint32_t)v32, *(uint32_u *)(((char *)(v31)) + 8));
        continue_b11:
            v30 = v30 + 20;
        } while (v29 != v30);
    }
    return;
}

void sub_1402ba850(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    *(uint128_t *)a1 = v_shuffle32x4(v1, v_fadd32x4(v1, *(uint128_u *)a3), 0, 1, 6, 3);
    return;
}

int32_t sub_1402ba870(void *a1, uint32_t a2, float a3)
{
    uint32_t v1, v2, v4, v6, v8, v10, v12;
    bool v3, v9, v14, v18;
    uint64_t v5, v7;
    int64_t v11, v13, v15, v16, v17;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint128_t local_58;
    uint128_t local_48;

    local_74 = as_u32(a3);
    local_78 = a2;
    v1 = *(uint32_u *)&g_14a9ecef0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9ecef0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = local_78;
            if (!(v4 == 3)) {
                if (v4 != 4) {
                    *(ptr_u *)local_70 = &local_78;
                    *(ptr_u *)&local_70[8] = &local_74;
                    *(ptr_u *)&local_70[16] = a1;
                    v6 = ((uint64_t)local_70 & 0xffffffffffffff00) | (uint8_t)(sub_1455d4290(((struct s_140594db0_1 *)(local_70))) != 0);
                    sub_140323580(((struct s_14002cd70_36 *)(&g_14a9ecef0)));
                    return v6;
                }
                local_48 = *(uint128_t *)a1;
                v5 = sub_140dc5400(&local_48);
            } else {
                local_58 = *(uint128_t *)a1;
                v5 = sub_14486c6c0(&local_58);
            }
            v6 = v5;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14a9ecef0)));
            return v6;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&g_14a9ecef0, v1, v1 + 256);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_14a9ecef8 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_14a9ecef8;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = *(uint64_u *)&g_14a9ecef8;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_14a9ecef8, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_14a9ecef8;
        do {
            *(uint64_u *)local_70 = v16;
            for (; v16 <= 4294967295; v16 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(&g_14a9ecef8, 1, local_70) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&g_14a9ecef8, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (*(uint64_u *)local_70 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}

int32_t class_146683b30::vf15(void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = 0;
    } else {
        local_18 = *(uint128_t *)a2;
        v1 = sub_1402baf20(((struct class_1466839d0 *)(this)), &local_18);
    }
    return v1;
}

uint64_t sub_1402baa20(struct s_1402baa20_0 *a1, void *a2)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v27;
    struct s_1402baa20_32 *v2;
    float v3;
    uint32_t v25;
    uint64_t v26;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1402baa20_32 *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = a1->f0xd0_f32;
        if (v3 != 0.0f) {
            v4 = (uint128_t)as_u32(v3 * 0.63661975f);
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
            v8 = v_sitof32x4(v7);
            v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)));
            v10 = v_fmul32x4(v9, v9);
            v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
            v12 = v7 & u128(0x100000001, 0x100000001);
            v13 = v_fsub32x4(v_shuffle32x4(v1, 0, 0, 1, 6, 3), v_shuffle32x4((uint128_t)v2->f0x8_64, (uint128_t)v2->f0x8_32, 0, 1, 5, 4));
            v14 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = v_select32x4(v_eq32x4(v12, 0), v11, v14);
            v16 = v_select32x4(v_sub32x4(0, v12), v11, v14);
            v17 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
            v18 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
            v19 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v18, v17, 0, 4, -1, -1), v13), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v18, 0, 4, -1, -1), v13), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
            v23 = v_shuffle32x4((uint128_t)v2->f0x10_64, (uint128_t)v2->f0x10_32, 0, 1, 5, 4);
            v24 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
            v25 = movemask32x4(v_fcmp_ole32x4(v_fmul32x4(v23, u128(0xbf000000bf000000, 0xbf000000bf000000)), v24) & v_fcmp_ole32x4(v24, v_fmul32x4(v23, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v26 = ((uint64_t)v25 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v25 & 3) == 0);
            return (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 1);
        }
    }
    if (__builtin_expect(!!(a1->f0xc0_f32 > as_f32((uint32_t)v1) || as_f32((uint32_t)v1) > a1->f0xc8_f32), 0)) {
        v26 = 0;
        return (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 1);
    }
    v27 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    v26 = (uint32_t)(v_fcmp_uge32x4(v27, (uint128_t)a1->f0xcc_32) & v_fcmp_uge32x4((uint128_t)a1->f0xc4_32, v27));
    return (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 1);
}

float sub_1402bac90(struct s_1402bac90_0 *a1)
{
    uint128_t v1, v3;
    float v2;

    ((void (*)(FD_ANYARGS))sub_14524fbf0)(a1->f0x9c_32,   &v1);
    v2 = 1.0f - as_f32((uint32_t)v1);
    ((void (*)(FD_ANYARGS))sub_1402bacd0)(a1,   &v3);
    return v2 * as_f32((uint32_t)v3);
}

void sub_1402bacd0(struct s_1402ba570_0 *a1)
{
    sub_1402ba570(a1); return;
}
