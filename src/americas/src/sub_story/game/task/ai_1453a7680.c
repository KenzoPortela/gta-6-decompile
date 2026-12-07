#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_1453a7ea0.h"
#include "americas/src/sub_story/game/task/ai_1453a7f50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1453a7680(uint64_t a1, struct s_1453a7680_1 *a2)
{
    uint64_t v1, v2, v5, v9, v11, v14, v15, v17, v26, v27, v29, v30, v31, v45, v46, v48, v49, v50;
    struct s_1453a7680_32 *v3;
    uint32_t v4, v10, v13, v18, v24, v36, v37, v43, v55, v56, v57, v59;
    void *v6, *v60;
    int64_t v7, v12, v58;
    struct s_1453a7680_34 *v8;
    struct s_1453a7680_35 *v16;
    struct s_1453a7b60_0 *v19;
    uint32_t v20, v23, v25, v28, v34, v35, v38, v42, v44, v47, v53, v54;
    struct s_1453a7680_36 *v21;
    struct s_1453a7680_37 *v22;
    struct s_1453a7680_38 *v32;
    struct s_1453a7680_39 *v33;
    struct s_144ef3e20_0 *v39;
    struct s_1453a7680_40 *v40;
    struct s_1453a7680_41 *v41;
    struct s_1453a7680_42 *v51;
    struct s_1453a7680_43 *v52;
    uint8_t local_3078[40];
    uint8_t local_304c[12296];

    __chkstk();
    *(uint64_u *)&local_3078[32] = a1;
    v1 = 24;
    do {
        v2 = (uint64_t)local_3078 + (v1 << 2);
        *(v256_u *)(v2 - 52) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(v256_u *)(v2 - 20) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(v256_u *)(v2 + 12) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(v256_u *)(v2 + 44) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        v1 = v1 + 32;
    } while (v1 != 1048);
    v3 = *(ptr_u *)&local_3078[32];
    *(uint32_u *)&local_304c[4096] = 0;
    *(uint32_u *)&local_304c[12292] = 0;
    v4 = v3->f0x18_32;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)&local_3078[32] + 16);
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(v6 + (v7 << 3));
            if (v8 != NULL) break;
            v7 = v7 + 1;
            if (__builtin_expect(!!(v4 == v7), 1)) {
                v5 = 0;
                goto L_b17;
            }
        }
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)&local_304c[4096];
            *(uint32_u *)&local_304c[4096] = v10 + 1;
            *(uint32_u *)(local_3078 + ((int64_t)v10 << 2) + 44) = v8->f0x0_32;
            v5 = v9 + 1;
            v11 = v8->f0x8_64;
            *(uint32_u *)&local_304c[12292] = v5;
            *(uint64_u *)(local_3078 + (v9 << 3) + 4144) = v11;
            v8 = (struct s_1453a7680_34 *)v8->f0x10_64;
            if (v8 != NULL) {
                v9 = v5;
                continue;
            }
            v12 = (int32_t)v7;
            for (;;) {
                v7 = v12 + 1;
                if (v7 >= v4) {
                    v13 = *(uint32_u *)&local_304c[4096];
                    if (v13 < 1) goto L_b17;
                    v14 = (int64_t)v13 + 1;
                    for (;;) {
                        v15 = (uint64_t)local_3078 + (v14 << 3) + 4128;
                        v16 = *(ptr_u *)v15;
                        if (v16->f0x5428_64 == 0) {
                            v17 = (uint64_t)local_3078 + (v14 << 2) + 36;
                            sub_1407312a0(*(uint64_u *)&local_3078[32], *(uint32_u *)v17);
                            VCALL(v16, 0)(v16, 1);
                            v18 = *(uint32_u *)&local_304c[4096];
                            *(uint32_u *)&local_304c[4096] = v18 - 1;
                            *(uint32_u *)v17 = *(uint32_u *)(local_3078 + ((int64_t)v18 << 2) + 40);
                            *(uint64_u *)v15 = *(uint64_u *)(local_3078 + ((int64_t)(int32_t)v5 << 3) + 4136);
                            v5 = (uint32_t)v5 - 1;
                        }
                        v14 = v14 - 1;
                        if (v14 <= 1) goto L_b17;
                    }
                }
                v8 = *(ptr_u *)(v6 + (v12 << 3) + 8);
                if (v8 != NULL) {
                    v9 = v5;
                    break;
                }
                v12 = v7;
            }
        }
    }
L_b17:
    v19 = (struct s_1453a7b60_0 *)a2->f0x2a070_64;
    if ((int32_t)sub_1453a7b60(v19) >= 1) {
        v20 = 0;
        for (;;) {
            v21 = (struct s_1453a7680_36 *)sub_1453a7bd0(v19, v20);
            if (v21 == NULL) goto continue_b26;
            v22 = *(ptr_u *)&g_14abb6918;
            v23 = ((uint64_t)v21 - v22->f0x0_64) / v22->f0x8_32;
            v24 = *(uint32_u *)&local_304c[4096];
            if (v24 >= 1) {
                v25 = v23 & 0x1ffff;
                v26 = (int64_t)v24 << 2;
                v27 = (uint64_t)local_3078 + v26 + 44;
                v28 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                v29 = (uint64_t)local_304c;
                do {
                    if (*(uint32_u *)v29 != v28) goto continue_1453a7838;
                    if (v29 == v27) break;
                    v30 = v29 - (uint64_t)local_304c;
                    if ((v30 & 0x200000000) != 0) break;
                    v31 = (uint64_t)local_3078 + ((v30 & 0x1fffffffc) << 1) + 4144;
                    v32 = *(ptr_u *)v31;
                    if (v32 == NULL) goto continue_b26;
                    goto L_b25;
                continue_1453a7838:
                    v29 = v29 + 4;
                    v26 = v26 - 4;
                } while (v26 != 0);
            }
            v32 = (struct s_1453a7680_38 *)sub_14072fac0(*(uint64_u *)&local_3078[32], v21);
            v33 = *(ptr_u *)&g_14abb6918;
            v34 = (uint32_t)(((uint64_t)v21 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
            v35 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
            v36 = *(uint32_u *)&local_304c[4096];
            *(uint32_u *)&local_304c[4096] = v36 + 1;
            *(uint32_u *)(local_3078 + ((int64_t)v36 << 2) + 44) = v35;
            v31 = (uint64_t)local_3078 + ((int64_t)(int32_t)v5 << 3) + 4144;
            v5 = (uint32_t)v5 + 1;
        L_b25:
            *(uint64_u *)v31 = 0;
            v32->f0x5488_8 = (uint8_t)sub_144e725b0(v21->f0x9c_32);
            sub_1453a7b70(v32);
            sub_1453a7c50(v32);
            v19 = (struct s_1453a7b60_0 *)a2->f0x2a070_64;
        continue_b26:
            v37 = v20 + 1;
            if (v37 < (int32_t)sub_1453a7b60(v19)) {
                v20 = v37;
            } else {
                break;
            }
        }
    }
    if ((int32_t)sub_14072fa90(v19) >= 1) {
        v38 = 0;
        for (;;) {
            v39 = (struct s_144ef3e20_0 *)sub_14072fc80(a2->f0x2a070_64, v38);
            if (v39 != NULL) {
                v40 = (struct s_1453a7680_40 *)sub_144ef3e20(v39);
                if (v40 != NULL) {
                    v41 = *(ptr_u *)&g_14abb6918;
                    v42 = ((uint64_t)v40 - v41->f0x0_64) / v41->f0x8_32;
                    v43 = *(uint32_u *)&local_304c[4096];
                    if (v43 >= 1) {
                        v44 = v42 & 0x1ffff;
                        v45 = (int64_t)v43 << 2;
                        v46 = (uint64_t)local_3078 + v45 + 44;
                        v47 = (*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
                        v48 = (uint64_t)local_304c;
                        do {
                            if (*(uint32_u *)v48 != v47) goto continue_1453a79b5;
                            if (v48 == v46) break;
                            v49 = v48 - (uint64_t)local_304c;
                            if ((v49 & 0x200000000) != 0) break;
                            v50 = (uint64_t)local_3078 + ((v49 & 0x1fffffffc) << 1) + 4144;
                            v51 = *(ptr_u *)v50;
                            if (v51 == NULL) goto L_b42;
                            goto L_b41;
                        continue_1453a79b5:
                            v48 = v48 + 4;
                            v45 = v45 - 4;
                        } while (v45 != 0);
                    }
                    v51 = (struct s_1453a7680_42 *)sub_14072fac0(*(uint64_u *)&local_3078[32], v40);
                    v52 = *(ptr_u *)&g_14abb6918;
                    v53 = (uint32_t)(((uint64_t)v40 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
                    v54 = (*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) & 0xfffe0000) | v53;
                    v55 = *(uint32_u *)&local_304c[4096];
                    *(uint32_u *)&local_304c[4096] = v55 + 1;
                    *(uint32_u *)(local_3078 + ((int64_t)v55 << 2) + 44) = v54;
                    v50 = (uint64_t)local_3078 + ((int64_t)(int32_t)v5 << 3) + 4144;
                    v5 = (uint32_t)v5 + 1;
                L_b41:
                    *(uint64_u *)v50 = 0;
                    v51->f0x5488_8 = (uint8_t)sub_144e725b0(v40->f0x9c_32);
                    sub_1453a7b70(v51);
                    sub_1453a7c50(v51);
                }
            }
        L_b42:
            v56 = v38 + 1;
            if (v56 >= (int32_t)sub_14072fa90(a2->f0x2a070_64)) break;
            v38 = v56;
        }
    }
    v57 = *(uint32_u *)&local_304c[4096];
    if (__builtin_expect(!!(v57 < 1), 1)) {
        sub_14072fc50(*(uint64_u *)&local_3078[32], a2);
        return;
    }
    v58 = 0;
    v59 = v57;
    do {
        v60 = *(ptr_u *)(local_3078 + (v58 << 3) + 4144);
        if (v60 != NULL) {
            sub_1407312a0(*(uint64_u *)&local_3078[32], *(uint32_u *)(local_3078 + (v58 << 2) + 44));
            VCALL(v60, 0)(v60, 1);
            v59 = *(uint32_u *)&local_304c[4096];
        }
        v58 = v58 + 1;
    } while (v58 < v59);
    sub_14072fc50(*(uint64_u *)&local_3078[32], a2);
    return;
}

int32_t sub_1453a7b60(struct s_1453a7b60_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1c98_32;
}

void sub_1453a7b70(struct s_1453a7b70_0 *a1)
{
    struct s_1453a7b70_32 *v1;
    uint64_t v2;

    v1 = (struct s_1453a7b70_32 *)a1->f0x5428_64;
    if (v1 != NULL) {
        v2 = sub_144da10f0(v1->f0x9c_32);
        if (v2 != 0) {
            a1->f0x5478_32 = 5000;
            a1->f0x5478_32 = (uint32_t)sub_144e92640(v2 + 848, 434) == -1 ? (uint32_t)5000 : 500;
        }
    }
    return;
}

void *sub_1453a7bd0(struct s_1453a7bd0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    struct s_1453a7bd0_32 *v2;
    bool v8, v9;

    if (a1 == NULL) {
        return NULL;
    }
    if (a1->f0x1c98_32 <= a2) {
        return NULL;
    }
    v1 = *(uint32_u *)((void *)a1 + (uint64_t)a2 * 40 + 5336);
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v3 = v1 & 0xfffe0000;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    v8 = v7 == v3;
    v9 = v6 == 0;
    if ((v6 == 0 && v7 == v3) || (v9 & v8) == 1) {
        return (void *)(v4 * v2->f0x8_32 + v2->f0x0_64);
    }
    return NULL;
}

void sub_1453a7c50(struct s_1453a7c50_0 *a1)
{
    struct s_1453a7c50_32 *v1;
    struct s_1453a7c50_33 *v2;
    struct s_1453a7c50_34 *v3;
    struct s_1453a7c50_35 *v4;
    uint8_t v5;
    uint32_t v6, v8;
    struct s_1453a7c50_36 *v7;
    struct s_1453a7e30_0 *v9;
    uint64_t v10;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_1453a7c50_32 *)a1->f0x5428_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1453a7c50_33 *)sub_145238d70(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1453a7e60(v2) != 0) {
            *(uint128_t *)((void *)a1 + 0x5430) = *(uint128_t *)((void *)v2 + 16);
            a1->f0x5454_64 = v2->f0x64_64;
            a1->f0x545c_32 = v2->f0x6c_32;
            goto L_b4;
        }
    }
    local_38 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_38, local_48);
    *(uint128_t *)((void *)a1 + 0x5430) = *(uint128_t *)local_48;
    a1->f0x5454_64 = 0xffffffffffff;
    a1->f0x545c_32 = 0;
L_b4:
    a1->f0x5470_32 = 0x1ffff;
    v3 = (struct s_1453a7c50_34 *)sub_144e63d10(v1->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((v3->f0xb79_8 & 8) != 0) {
            v4 = (struct s_1453a7c50_35 *)sub_1450021b0(v3->f0x688_64);
            if (v4 != NULL) {
                for (;;) {
                    v5 = v4->f0x30_8;
                    v6 = v4->f0x9c_32;
                    if ((uint8_t)sub_144ff6c80(v5, v6) != 0) {
                        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
                        v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                        a1->f0x5470_32 = (((uint32_t)v5 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
                        break;
                    }
                    v4 = (struct s_1453a7c50_35 *)sub_144de6230(v6);
                    if (v4 == NULL) break;
                }
            }
        }
    }
    a1->f0x5450_32 = v1->f0xa0_32;
    v9 = (struct s_1453a7e30_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v9 != NULL) {
        sub_1453a7f50(sub_1453a7e30(v9, 0), local_48);
        v10 = *(uint64_u *)local_48;
        a1->f0x5460_64 = v10;
        a1->f0x5467_64 = *(uint64_u *)&local_48[7];
        sub_1453a7ea0((void *)v9 + 160, (void *)a1 + 0x5460);
    }
    return;
}

void *sub_1453a7e30(struct s_1453a7e30_0 *a1, uint8_t a2)
{
    if (a2 != 0 || (a1->f0x21c_8 == 0 && a1->f0x218_32 == 0)) {
        return (void *)a1->f0xd0_64;
    }
    return (void *)a1 + 216;
}

int8_t sub_1453a7e60(struct s_1453a7e60_0 *a1)
{
    uint128_t v1, v2;

    v1 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), *(uint128_u *)a1);
    v2 = v_fmul32x4(v1, v1);
    if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) && a1->f0x64_32 != -1) {
        if (__builtin_expect(!!(a1->f0x68_32 != 0xffff), 1)) {
            return 1;
        }
    }
    return 0;
}
