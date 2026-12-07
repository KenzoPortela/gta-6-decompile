#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dd630.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_1414dc920.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_1414dd630(struct s_1414dd630_0 *a1, struct s_1414dd630_1 *a2, uint32_t a3, struct s_1414dd630_3 *a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1, v2, v6, v9, v15, v17, v21, v22, v23, v24, v27, v32, v36, v37;
    uint8_t v3;
    uint32_t v4, v11, v13, v26, v30, v31, v34, v35;
    struct s_1414dd630_32 *v5;
    struct s_1414dd630_33 *v7;
    struct s_1414dd630_34 *v8;
    struct s_1414dd630_35 *v10;
    float v12, v14, v16, v18, v19;
    struct s_1414dd630_36 *v20;
    bool v25;
    void *v28, *v29, *v33, *v38;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];

    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | a2->f0x1c_8;
    v2 = a2->f0x20_64;
    local_98 = a7;
    v3 = a6;
    v4 = a5;
    v5 = (struct s_1414dd630_32 *)sub_144f92180(v1, v2);
    local_9c = v4;
    if (v5 != NULL && v5->f0x30_8 == 4) {
        v6 = *(uint64_u *)(v5->f0x20_64 + 96);
    } else {
        v6 = 0;
    }
    v7 = (struct s_1414dd630_33 *)sub_1414dd9d0(a4->f0x8_32);
    if (v7 != NULL) {
        if ((a4->f0x10_64 | v7->f0x28_64) != 0) {
            v8 = NULL;
            v9 = 0;
            goto L_b7;
        }
    } else if (a4->f0x10_64 != 0) {
        v8 = NULL;
        v9 = 0;
        goto L_b7;
    }
    v8 = (struct s_1414dd630_34 *)sub_140e308e0(a4->f0x4_32);
    if (v8 == NULL) {
        return;
    }
    if (v6 != 0) {
        if ((uint8_t)sub_1404a2380(v8, v6, 0) != 0) {
            return;
        }
    }
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    sub_1414ddc10(v8, &local_90, local_88, 0, 0);
    v9 = local_90;
L_b7:
    v10 = (struct s_1414dd630_35 *)a4->f0x58_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = v10->f0x0_32;
        if (v11 == 0) {
            v12 = 3.4028235e38f;
            v13 = 0;
        } else {
            v14 = v10->f0x4_f32;
            v15 = *(uint64_u *)&g_146df5b88;
            v16 = (v10->f0x8_f32 - v14) * 3.051851e-5f;
            v17 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            *(uint64_u *)&g_146df5b88 = v17;
            v12 = f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), v16, v14);
            v13 = v11;
        }
    } else {
        v12 = 3.4028235e38f;
        v13 = 0;
    }
    if (v8 == NULL) {
        v18 = 10000.0f;
    } else {
        v19 = v8->f0x20_f32;
        v18 = v19 * v19;
    }
    v20 = *(ptr_u *)&g_14875e8c8;
    if (__builtin_expect(!!(v20->f0xc_32 == v20->f0x10_32), 0)) {
        return;
    }
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == 0xfffffe) break;
        v22 = (uint64_t)(uint32_t)v21 << 2;
        v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0xffffff) | (v21 & 0xffffffff00000000);
        v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
        v25 = v21 == v24;
        if (__builtin_expect(!!(v21 == v24), 0)) {
            v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v27 = v20->f0x28_64 + v22;
            *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = v28 + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                sub_14004c030(v20, v29);
            }
            sub_1414ddb50(v29, a2, (uint16_t)a3, a4->f0x0_32, local_9c, v9, a4->f0x8_32, a4->f0x10_64, (~v3 | (uint8_t)a4->f0x50_32) & 1, v18, v13, v12, a4->f0x18_32);
            if (__builtin_expect(!!((uint8_t)sub_144f618c0(a2, 1) == 0 || (a4->f0x50_8 & 0x40) != 0), 0)) {
                v30 = a1->f0x14_32;
                if (__builtin_expect(!!(v30 == a1->f0x10_32), 0)) {
                    v31 = v30 >> 1;
                    ((void * (*)(FD_ANYARGS))sub_145791040)((void *)a1 + 16, (v30 > 1 ? v31 : 1) + v30, (uint8_t)v31);
                    v32 = a1->f0x14_32;
                } else {
                    v32 = v30;
                }
                v33 = (void *)a1->f0x18_64;
                a1->f0x14_32 = v32 + 1;
                *(ptr_u *)(v33 + ((uint64_t)(uint32_t)v32 << 3)) = v29;
                return;
            }
            v34 = a1->f0x24_32;
            if (__builtin_expect(!!(v34 == a1->f0x20_32), 0)) {
                v35 = v34 >> 1;
                ((void * (*)(FD_ANYARGS))sub_145791040)((void *)a1 + 32, (v34 > 1 ? v35 : 1) + v34, (uint8_t)v35);
                v36 = a1->f0x24_32;
            } else {
                v36 = v34;
            }
            v37 = local_98;
            v38 = (void *)a1->f0x28_64;
            a1->f0x24_32 = v36 + 1;
            *(ptr_u *)(v38 + ((uint64_t)(uint32_t)v36 << 3)) = v29;
            if (__builtin_expect(!!(v37 != 0), 0)) {
                sub_1433e3a10(a1, v29, local_98); return;
            }
            return;
        }
        v21 = v25 ? v21 : v24;
    }
    __trap("bp");
}

void *sub_1414dd9d0(uint32_t a1)
{
    struct s_1414dd9d0_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v18, v23, v29, v30, v31;
    void *v3, *v4, *v10, *v11, *v19, *v20, *v25, *v26;
    uint64_t v5, v6, v12, v13, v21, v22, v27, v28;
    struct s_1414dd9d0_33 *v8;
    uint32_t v9, v24;
    struct s_1414dd9d0_34 *v17;

    if (a1 != 0) {
        v1 = *(ptr_u *)&g_14999f118;
        if (v1 != NULL) {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v2 = v1->f0x14_32;
                if (v2 == 0) goto L_b21;
                v3 = (void *)v1->f0x18_64;
                v4 = *(ptr_u *)&g_14ab83ec0;
                v5 = (uint64_t)v2 << 2;
                v6 = 0;
                for (;;) {
                    v7 = *(uint32_u *)(v3 + v6);
                    v8 = v4 + v7;
                    if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
                    v6 = v6 + 4;
                    if (v5 == v6) goto L_b21;
                }
            } else {
                v9 = v1->f0x14_32 - 1;
                if (v9 < 0) goto L_b21;
                v10 = (void *)v1->f0x18_64;
                v11 = *(ptr_u *)&g_14ab83ec0;
                v12 = 0;
                v13 = (uint32_t)v9;
                for (;;) {
                    v14 = (uint32_t)(v12 + v13) >> 1;
                    v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
                    v8 = v11 + v15;
                    v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                    if (v16 == a1) break;
                    if (v16 > a1) {
                        v13 = v14 - 1;
                    } else {
                        v12 = v14 + 1;
                    }
                    if ((int32_t)v12 > (int32_t)v13) goto L_b21;
                }
            }
            if (v8 != NULL && v8->f0x19_8 == 1) {
                return (void *)v8->f0x28_64;
            }
        }
    L_b21:
        v17 = *(ptr_u *)&g_14aae38b8;
        if (v17 == NULL) {
            return sub_140081790(a1);
        }
        if (v17->f0x20_8 != 1 || v17->f0x21_8 == 1) {
            v18 = v17->f0x14_32;
            if (v18 == 0) {
                return sub_140081790(a1);
            }
            v19 = (void *)v17->f0x18_64;
            v20 = *(ptr_u *)&g_14ab83ec0;
            v21 = (uint64_t)v18 << 2;
            v22 = 0;
            do {
                v23 = *(uint32_u *)(v19 + v22);
                v8 = v20 + v23;
                if (*(uint32_u *)((v23 != 0 ? (uint64_t)v8 : (uint64_t)v23) + 32) != a1) goto continue_1414ddadb;
                if (v8 == NULL || v8->f0x19_8 != 1) {
                    return sub_140081790(a1);
                }
                return (void *)v8->f0x28_64;
            continue_1414ddadb:
                v22 = v22 + 4;
            } while (v21 != v22);
        } else {
            v24 = v17->f0x14_32 - 1;
            if (v24 < 0) {
                return sub_140081790(a1);
            }
            v25 = (void *)v17->f0x18_64;
            v26 = *(ptr_u *)&g_14ab83ec0;
            v27 = 0;
            v28 = (uint32_t)v24;
            do {
                v29 = (uint32_t)(v27 + v28) >> 1;
                v30 = *(uint32_u *)(v25 + ((uint64_t)v29 << 2));
                v8 = v26 + v30;
                v31 = *(uint32_u *)((v30 != 0 ? (uint64_t)v8 : (uint64_t)v30) + 32);
                if (v31 == a1) {
                    if (v8 == NULL || v8->f0x19_8 != 1) {
                        return sub_140081790(a1);
                    }
                    return (void *)v8->f0x28_64;
                }
                if (v31 > a1) {
                    v28 = v29 - 1;
                } else {
                    v27 = v29 + 1;
                }
            } while ((int32_t)v27 <= (int32_t)v28);
        }
        return sub_140081790(a1);
    }
    return NULL;
}

struct s_1414ddb50_0 *sub_1414ddb50(struct s_1414ddb50_0 *a1, struct s_1414ddb50_1 *a2, uint16_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13)
{
    uint32_t v1, v2, v4, v6, v8, v9;
    uint64_t v3, v5;
    uint8_t v7, v10;

    v1 = a13;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    v5 = a8;
    v6 = a11;
    v7 = a9;
    v8 = a10;
    v9 = a12;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_16 = a3;
    a1->f0xc_32 = a4;
    v10 = v7 ^ 1;
    a1->f0x10_32 = v2;
    a1->f0x18_64 = v3;
    a1->f0x28_64 = v5;
    a1->f0x20_32 = v4;
    a1->f0x30_8 = v10;
    a1->f0x34_32 = v8;
    a1->f0x38_32 = 0;
    a1->f0x40_32 = v9;
    a1->f0x3c_32 = v6;
    a1->f0x44_32 = v1;
    *(uint128_u *)((void *)a1 + 72) = 0;
    ((void * (*)(FD_ANYARGS))sub_14525fbb0)((void *)a1 + 88, v10);
    a1->f0x60_32 = 0xffffffff;
    a1->f0x68_64 = 0;
    a1->f0x70_16 = 1;
    a2->f0x72_8 = a2->f0x72_8 | 4;
    return a1;
}
