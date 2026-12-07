#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427a4e60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/task/ai_1423642a0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"

int32_t sub_1427a4e60(uint32_t a1, struct s_142773eb0_0 *a2, uint64_t a3, struct s_1427a4e60_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1427a4e60_32 *v1;
    uint32_t v2, v6, v7, v8, v9, v12, v16, v20, v21;
    uint8_t v3, v5;
    uint64_t v4, v18, v19, v22;
    void *v10, *v11, *v14, *v23;
    struct s_1427a4e60_33 *v13;
    struct s_145037e50_0 *v15, *v17;
    uint32_t local_b4;
    uint8_t local_b0[12];
    uint8_t local_a4[12];
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[32];

    sub_140004b40(&g_147895ab8);
    v1 = (struct s_1427a4e60_32 *)sub_142772490(a1);
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    v3 = a5;
    v4 = sub_142773ea0(__noarg, __noarg);
    local_b4 = 0;
    v5 = (uint8_t)sub_142773eb0(a2, a4, &local_b4);
    if (((uint8_t)v4 | v5) == 0) {
        sub_142773ff0(local_b4);
    }
    if ((uint8_t)sub_1427a50f0(a1, a2, a3, a4, v3) == 0) {
        v2 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    if (v5 == 0) {
        if ((uint8_t)v4 == 0) {
            v6 = local_b4;
            sub_142774420(a1, v6);
            if ((uint8_t)sub_1427743b0(v1) == 0) {
                v7 = v6;
                sub_1427744e0(v7);
                v2 = 0;
                sub_144d9dab0(&g_147895ab8);
                return v2;
            }
        } else if ((uint8_t)sub_1427743b0(v1) == 0) {
            v2 = 0;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
    } else {
        v8 = local_b4;
        sub_142774310(a1, v8);
        if ((uint8_t)sub_1427743b0(v1) == 0) {
            if ((uint8_t)v4 == 0) {
                v9 = v8;
                sub_1427744e0(v9);
                v2 = 0;
                sub_144d9dab0(&g_147895ab8);
                return v2;
            }
            v2 = 0;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
    }
    v10 = (void *)a7;
    v11 = (void *)a6;
    *(uint32_u *)&local_b0[8] = v1->f0x8_32;
    *(uint64_u *)local_b0 = v1->f0x0_64;
    *(v256_u *)local_68 = *(v256_u *)v10;
    *(v256_u *)local_88 = *(v256_u *)v11;
    local_98 = 0;
    sub_1407a0e80(local_a4, local_b0, 6, &local_98, local_88, local_68);
    v1->f0x7d_8 = 1;
    v12 = a4->f0x4_32;
    if (v12 != 0) {
        v13 = (struct s_1427a4e60_33 *)a4->f0x8_64;
        v14 = (void *)v13 + (uint64_t)v12 * 12;
        do {
            if (v13->f0x0_32 == 0) goto continue_b26;
            v15 = (struct s_145037e50_0 *)v1->f0x70_64;
            v16 = v1->f0x6c_32;
            if (v16 != 0) {
                v17 = v15;
                v18 = ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3);
                do {
                    if ((uint8_t)sub_145037e50(v17, v13) != 0) goto continue_b26;
                    v17 = (void *)v17 + 12;
                    v18 = v18 - 12;
                } while (v18 != 0);
            }
            if (v16 != v1->f0x68_32) {
                v19 = v16;
            } else {
                v20 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                v15 = (struct s_145037e50_0 *)sub_144d9c140(4, ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3));
                v21 = v1->f0x6c_32;
                if (v21 != 0) {
                    memcpy(v15, v1->f0x70_64, ((uint64_t)v21 << 2) + ((uint64_t)v21 << 3));
                }
                v22 = v1->f0x70_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                v1->f0x70_64 = (uint64_t)v15;
                v1->f0x68_32 = v20;
                v19 = v1->f0x6c_32;
            }
            v1->f0x6c_32 = (uint32_t)v19 + 1;
            v23 = (void *)v15 + v19 * 12;
            *(uint32_u *)(v23 + 8) = v13->f0x8_32;
            *(uint64_u *)v23 = v13->f0x0_64;
        continue_b26:
            v13 = (void *)v13 + 12;
        } while (v13 != v14);
    }
    v2 = (uint32_t)sub_145037e50(local_a4, local_b0);
    sub_144d9dab0(&g_147895ab8);
    return v2;
}

int32_t sub_1427a50f0(uint32_t a1, struct s_1427a50f0_1 *a2, uint64_t a3, void *a4, uint8_t a5)
{
    struct s_1427a50f0_32 *rdi;
    struct s_1427a50f0_33 *rbp;
    uint64_t v1, v8, v10, v13, v18, v19, v21, v25, v26, v28, v29;
    struct s_1427a50f0_34 *v2;
    uint32_t v3, v6, v9, v16, v23, v30;
    void *v4, *v17, *v20, *v24, *v27;
    struct s_1427a50f0_35 *v5;
    struct s_141d8e120_0 *v7;
    int32_t v11, v14;
    struct s_1427a50f0_36 *v12;
    struct s_1427a50f0_37 *v15;
    struct s_1427a50f0_38 *v22;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    local_78 = (uint64_t)a4;
    local_70 = a3;
    sub_1427750b0(a1);
    if (a2->f0x4_32 != 0) {
        local_68 = (uint64_t)a2;
        v1 = 0;
        do {
            sub_140004b40(&g_147895ab8);
            v2 = (struct s_1427a50f0_34 *)sub_142772490(*(uint32_u *)(a2->f0x8_64 + (v1 << 2)));
            if (v2 == NULL) goto continue_b26;
            v3 = v2->f0x4c_32;
            if (v3 != 0) {
                rbp = (struct s_1427a50f0_33 *)v2->f0x50_64;
                rdi = (struct s_1427a50f0_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | ((v1 != 0) & a5));
                v4 = (void *)rbp + ((uint64_t)v3 << 3);
                do {
                    v5 = (struct s_1427a50f0_35 *)sub_143e479a0(0, rbp->f0x0_32);
                    if (v1 == 0 || v5 == NULL || a5 == 0) {
                        sub_141d8e120(rbp, a1, (uint32_t)(uint64_t)rdi, 0);
                    } else {
                        v6 = v5->f0x3c_32;
                        if (v6 == 0) goto continue_b13;
                        v7 = (struct s_141d8e120_0 *)v5->f0x40_64;
                        v8 = (uint64_t)v6 << 3;
                        do {
                            sub_141d8e120(v7, a1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                            v7 = (void *)v7 + 8;
                            v8 = v8 - 8;
                        } while (v8 != 0);
                    }
                continue_b13:
                    rbp = (void *)rbp + 8;
                } while (rbp != v4);
            }
            sub_142775100(a1, (void *)v2 + 104);
            a2 = (struct s_1427a50f0_1 *)local_68;
            if (v2->f0x28_16 != 0) {
                rdi = (void *)v2 + 24;
                v9 = 0;
                do {
                    v10 = rdi->f0x8_64 + (uint64_t)v9 * 24;
                    sub_142775240(*(uint32_u *)v10, v10 + 8, a1);
                    v11 = v9 + 1;
                    if (v11 < rdi->f0x10_16) {
                        v9 = v11;
                    } else {
                        v9 = 0;
                        rdi = NULL;
                    }
                } while (v9 != 0 || rdi != NULL);
            }
            if (v2->f0x40_16 == 0) goto continue_b26;
            v12 = (void *)v2 + 48;
            rdi = NULL;
            do {
                v13 = v12->f0x8_64 + (uint64_t)(uint32_t)(uint64_t)rdi * 24;
                sub_1427753d0(*(uint32_u *)v13, v13 + 8, a1);
                v14 = (uint32_t)(uint64_t)rdi + 1;
                if (v14 < v12->f0x10_16) {
                    rdi = (struct s_1427a50f0_32 *)(uint64_t)(uint32_t)v14;
                } else {
                    rdi = NULL;
                    v12 = NULL;
                }
            } while ((uint32_t)(uint64_t)rdi != 0 || v12 != NULL);
        continue_b26:
            sub_144d9dab0(&g_147895ab8);
            v1 = v1 + 1;
        } while (v1 < a2->f0x4_32);
    }
    v15 = (struct s_1427a50f0_37 *)local_70;
    v16 = v15->f0x4_32;
    if (v16 != 0) {
        v17 = (void *)v15->f0x8_64;
        v18 = ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3);
        v19 = 0;
        do {
            sub_140004b40(&g_147895ab8);
            v20 = v17 + v19;
            *(uint32_u *)&local_50[8] = *(uint32_u *)(v20 + 8);
            *(uint64_u *)local_50 = *(uint64_u *)v20;
            v21 = sub_142775560(a1, local_50, 0, 1);
            sub_144d9dab0(&g_147895ab8);
            if ((uint8_t)v21 == 0) {
                return 0;
            }
            v19 = v19 + 12;
        } while (v18 != v19);
        rbp = NULL;
    }
    v22 = (struct s_1427a50f0_38 *)local_78;
    v23 = v22->f0x4_32;
    if (v23 == 0) {
        return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
    }
    v24 = (void *)v22->f0x8_64;
    v25 = (uint64_t)v23 * 12 - 12;
    v26 = 0;
    for (;;) {
        sub_140004b40(&g_147895ab8);
        v27 = v24 + v26;
        v28 = (__clobbered_r8 & 0xffffffffffffff00) | a5;
        *(uint32_u *)&local_60[8] = *(uint32_u *)(v27 + 8);
        *(uint64_u *)local_60 = *(uint64_u *)v27;
        v29 = sub_142775560(a1, local_60, v28, 0);
        v30 = v29;
        sub_144d9dab0(&g_147895ab8);
        if ((uint8_t)v29 == 0) {
            return v30;
        }
        if (v25 != v26) {
            v26 = v26 + 12;
        } else {
            break;
        }
    }
    return v30;
}
