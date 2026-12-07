#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ed2a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/scene/scene_140071870.h"
#include "americas/src/sub_story/game/scene/scene_140071900.h"
#include "americas/src/sub_story/game/scene/scene_140071a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/control/control_140a16350.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1439569b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1456a39f0.h"

void sub_144ed2a00(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v4, v5, v9, v10, v17, v19, v25, v26, v29, v30, v32, v34, v40, v41;
    uint64_t v2, v6, v7, v12, v13, v14, v15, v22, v24, v35, v36, v45, v46;
    void *v3, *v16, *v48, *v49;
    struct s_144ed2a00_32 *v8;
    uint16_t v11, v28, v31, v33, v44;
    struct s_144ed2a00_33 *v18, *v20, *v21, *v23, *v38, *v39;
    struct s_144ed2a00_34 *v27;
    struct s_144ed2a00_36 *v37;
    struct s_144ed2a00_37 *v42;
    struct s_144ed2a00_38 *v43;
    struct s_144ed2a00_39 *v47;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_88;
    uint8_t local_80[32];
    uint32_t local_60;
    uint16_t local_5a;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = *(uint32_u *)&g_1490908ac;
    if (v1 == 0) {
        *(uint64_u *)&local_80[24] = 0;
    } else {
        v2 = ((uint64_t)v1 * 56 + 15) & 0xfffffffffffffff0;
        __chkstk();
        *(ptr_u *)&local_80[24] = (void *)local_a8 - v2;
    }
    sub_140784570(&local_a0);
    if (*(uint32_u *)&g_1490908ac != 0) {
        v3 = *(ptr_u *)&local_80[24];
        v4 = 0;
        v5 = 0;
        do {
            v6 = (uint16_t)v4;
            v7 = (v6 << 3) + (uint64_t)g_1490908b0;
            v8 = *(ptr_u *)v7;
            if (__builtin_expect(!!(v8->f0x1fe_16 != 0), 0)) {
                sub_140071870(v8);
                if (v8->f0x1fe_16 != 0) {
                    v9 = *(uint32_u *)&g_1490908ac - 1;
                    if (v9 != v5) {
                        *(uint64_u *)v7 = *(uint64_u *)(g_1490908b0 + ((uint64_t)v9 << 3));
                    }
                    v10 = atomic_add32((uint64_t)&g_1490908ac, 0xffffffff);
                    v4 = v4 - 1;
                    goto continue_b6;
                }
            } else if ((v8->f0x204_8 & 4) != 0) {
                v11 = v8->f0x172_16;
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    v12 = (uint32_t)v11 << 3;
                    v13 = 0;
                    do {
                        v14 = v13 + 8;
                        v15 = *(uint64_u *)((void *)v8 + v13 + 376) + 510;
                        *(uint16_u *)v15 = *(uint16_u *)v15 - 1;
                        v13 = v14;
                    } while (v12 != v13);
                }
            }
            v16 = v3 + v6 * 56;
            sub_144ed2e70(v16);
            sub_144ed2e70(v16 + 8);
            *(uint64_u *)(v16 + 48) = 0x100000000;
            *(uint128_u *)v16 = 0;
            *(v256_u *)(v16 + 16) = v256(0, 0, 0, 0);
            sub_144ed2f50(&local_a0, v16);
            *(ptr_u *)local_80 = v3;
            *(uint32_u *)&local_80[8] = v1;
            sub_144ed3070(v8, (uint16_t)v4, &local_a0, local_80);
        continue_b6:
            v17 = v4 + 1;
            v4 = v17;
            v5 = (uint16_t)v17;
        } while (*(uint32_u *)&g_1490908ac > (uint16_t)v4);
    }
    sub_140198500(local_a0, &local_88);
    v18 = (struct s_144ed2a00_33 *)local_88;
    if (v18 == NULL) {
        return;
    }
    v19 = 0;
    do {
        v20 = v18;
        for (;;) {
            v21 = (struct s_144ed2a00_33 *)v20->f0x28_64;
            if (v21 != NULL) {
                v20 = v21;
            } else {
                break;
            }
        }
        v22 = (uint16_t)v19;
        if (*(uint32_u *)&g_149090790 <= (uint16_t)v19) {
            return;
        }
        v23 = (struct s_144ed2a00_33 *)v20->f0x8_64;
        local_60 = 0;
        local_5a = 0;
        if (v23 == v18) {
            v24 = *(uint64_u *)&g_149090798 + v22 * 280;
            *(uint64_u *)(v24 + 264) = 0;
            *(uint16_u *)(v24 + 272) = 0;
        } else {
            *(ptr_u *)&local_80[16] = v18;
            v25 = 0;
            v26 = 0;
            do {
                v27 = *(ptr_u *)(g_1490908b0 + ((uint64_t)((uint32_t)(((uint64_t)v18 - *(uint64_u *)&local_80[24]) >> 3) * 0xb6db6db7) << 3));
                sub_144ed2fe0(v27, (uint16_t)v19, &local_5a, &local_60);
                v28 = local_5a;
                if ((v27->f0x204_8 & 4) != 0) {
                    v29 = (uint32_t)v28 - 1;
                    v30 = v27->f0x172_16;
                    local_5a = v29;
                    v31 = v27->f0x172_16;
                    v32 = local_60;
                    if (v31 == 0) {
                        v33 = v29;
                        v34 = v32;
                    } else {
                        v35 = (uint32_t)v31 << 3;
                        v36 = 0;
                        do {
                            v37 = *(ptr_u *)((void *)v27 + v36 + 376);
                            v36 = v36 + 8;
                            v37->f0x1fc_16 = v29;
                            v37->f0x200_32 = v32;
                        } while (v35 != v36);
                        v33 = v29;
                        v34 = v32;
                    }
                } else {
                    v33 = v28;
                    v34 = local_60;
                    v30 = (__clobbered_rdx & 0xffffffffffff0000) | 1;
                }
                v27->f0x1fc_16 = v33;
                v27->f0x200_32 = v34;
                if (v18 != NULL) {
                    v38 = (struct s_144ed2a00_33 *)v18->f0x10_64;
                    if (v38 != NULL) {
                        v18 = v38;
                        goto continue_b25;
                    }
                    for (;;) {
                        v39 = (struct s_144ed2a00_33 *)v18->f0x8_64;
                        if (v39 != NULL) {
                            v18 = v39;
                            break;
                        }
                        v18 = (struct s_144ed2a00_33 *)v18->f0x28_64;
                        if (v18 == NULL) break;
                    }
                }
            continue_b25:
                v40 = v30 + v25;
                v41 = v26 + 1;
                v25 = v40;
                v26 = v41;
            } while (v23 != v18);
            if ((uint16_t)v41 > 1) {
                do {
                    v42 = *(ptr_u *)&local_80[16];
                    v43 = *(ptr_u *)(g_1490908b0 + ((uint64_t)((uint32_t)(((uint64_t)v42 - *(uint64_u *)&local_80[24]) >> 3) * 0xb6db6db7) << 3));
                    v43->f0x1fc_16 = v33;
                    v43->f0x200_32 = v34;
                    if ((v43->f0x204_8 & 4) != 0) {
                        v44 = v43->f0x172_16;
                        if (v44 != 0) {
                            v45 = (uint32_t)v44 << 3;
                            v46 = 0;
                            do {
                                v47 = *(ptr_u *)((void *)v43 + v46 + 376);
                                v46 = v46 + 8;
                                v47->f0x1fc_16 = v33;
                                v47->f0x200_32 = v34;
                            } while (v45 != v46);
                        }
                    }
                    if (v42 == NULL) {
                        v48 = NULL;
                    } else {
                        v48 = (void *)v42->f0x10_64;
                        if (v48 != NULL) goto continue_b48;
                        for (;;) {
                            v48 = (void *)v42->f0x8_64;
                            if (v48 != NULL) break;
                            v42 = (struct s_144ed2a00_37 *)v42->f0x28_64;
                            if (v42 == NULL) {
                                v48 = NULL;
                                break;
                            }
                        }
                    }
                continue_b48:
                    *(ptr_u *)&local_80[16] = v48;
                } while (v23 != v48);
            }
            v49 = (void *)(*(uint64_u *)&g_149090798 + v22 * 280);
            *(uint64_u *)(v49 + 264) = 0;
            *(uint16_u *)(v49 + 272) = v33;
            if ((uint16_t)v40 > 1) {
                sub_144ed3140(v49);
            }
        }
        v18 = v23;
        v19 = v19 + 1;
    } while (v18 != NULL);
    return;
}

void sub_144ed2e70(void *a1)
{
    uint64_t v1;
    void *v2;
    struct s_144db8d90_0 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(ptr_u *)v2;
    if ((uint8_t)sub_144db8d90(v3, a1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)*(uint64_u *)v1;
        }
        sub_140038160(v3, a1); return;
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_144ed2f50(struct s_144ed2f50_0 *a1, struct s_144ed2f50_1 *a2)
{
    struct s_144ed2f50_1 *v1, *v2;

    sub_144ed2fd0(a2, 0);
    sub_144ed2fc0(a2, 1);
    if (__builtin_expect(!!(a1->f0x0_64 == 0), 0)) {
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x8_64 = (uint64_t)a2;
        *(uint128_u *)a2 = 0;
    } else {
        v1 = (struct s_144ed2f50_1 *)a1->f0x8_64;
        v2 = (struct s_144ed2f50_1 *)v1->f0x8_64;
        a2->f0x8_64 = (uint64_t)v2;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v2 = (void *)a1 + 8;
        }
        v2->f0x0_64 = (uint64_t)a2;
        v1->f0x8_64 = (uint64_t)a2;
        a2->f0x0_64 = (uint64_t)v1;
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return;
}

void sub_144ed2fc0(struct s_144ed2fc0_0 *a1, uint32_t a2)
{
    a1->f0x34_32 = a2;
    return;
}

void sub_144ed2fd0(struct s_144ed2fd0_0 *a1, uint32_t a2)
{
    a1->f0x30_32 = a2;
    return;
}

void sub_144ed2fe0(struct s_144ed2fe0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    int32_t v1, v2;
    uint16_t v3;
    uint64_t v4, v5;

    if (a1->f0x1fa_16 != 0xffff) {
        return;
    }
    *(uint16_u *)a3 = *(uint16_u *)a3 + 1;
    v1 = *(uint32_u *)a4;
    v2 = a1->f0x200_32;
    *(uint32_u *)a4 = v1 > v2 ? v1 : v2;
    a1->f0x1fa_16 = a2;
    v3 = a1->f0x172_16;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (uint32_t)v3 << 3;
        v5 = 0;
        for (;;) {
            sub_144ed2fe0(*(uint64_u *)((void *)a1 + v5 + 376), a2, a3, a4);
            v5 = v5 + 8;
            if (v4 == v5) break;
            a2 = (uint32_t)a2;
        }
    }
    return;
}

void sub_144ed3070(struct s_144ed3070_0 *a1, uint64_t a2, struct s_1456a39f0_0 *a3, struct s_144ed3070_3 *a4)
{
    uint16_t v1, v3;
    void *v2;
    uint64_t v4, v5, v6;
    uint32_t v7;
    uint8_t local_48[12];

    v1 = a1->f0x1f8_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = (void *)a4->f0x0_64;
        sub_140071900(a3, v2 + (uint64_t)v1 * 56, v2 + (uint64_t)(uint16_t)a2 * 56); return;
    }
    a1->f0x1f8_16 = a2;
    v3 = a1->f0x172_16;
    if (v3 != 0) {
        v4 = (uint32_t)v3 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(uint64_u *)((void *)a1 + v5 + 376);
            v7 = a4->f0x8_32;
            *(uint64_u *)local_48 = a4->f0x0_64;
            *(uint32_u *)&local_48[8] = v7;
            sub_144ed3070(v6, a2, a3, local_48);
            v5 = v5 + 8;
            if (v4 == v5) break;
            a2 = (uint32_t)a2;
        }
    }
    return;
}

void sub_144ed3140(struct s_144ed3140_0 *a1)
{
    struct s_144ed3140_32 *v1, *v3;
    bool v2;

    v1 = (struct s_144ed3140_32 *)sub_140071a10();
    a1->f0x108_64 = (uint64_t)v1;
    v2 = v1 == NULL;
    if (v2) {
        v3 = (struct s_144ed3140_32 *)&g_1499759d8;
    } else {
        v3 = v1;
    }
    a1->f0x30_64 = (uint64_t)v3;
    a1->f0x38_64 = (uint64_t)&g_1499759d8;
    a1->f0x40_64 = (uint64_t)v3;
    a1->f0x48_64 = (uint64_t)&g_1499759d8;
    if (!v2) {
        v1->f0x18_32 = a1->f0x110_16;
    }
    return;
}
