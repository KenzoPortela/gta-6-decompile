#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142033700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141024b70.h"
#include "americas/src/sub_story/game/task/ai_14109e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142033700(struct s_142033700_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v4, v11, v14, v16, v48, v49, v51, v56;
    struct s_142033700_32 *v2;
    uint64_t v5, v9, v10, v15, v17, v23, v24, v26, v29, v30, v31, v32, v38, v39, v40, v41, v43, v45, v46,
        v53;
    struct s_142033700_33 *v6;
    struct s_142033700_34 *v7;
    struct s_142033700_35 *v8;
    void *v12, *v13, *v21, *v22, *v25, *v34, *v35, *v36, *v47, *v50, *v52;
    uint8_t v18, v42, v44, v54;
    struct s_142033700_36 *v19;
    uint16_t v20, v27, v28, v33;
    struct s_142033700_39 *v37;
    struct s_142033700_38 *v55;
    uint8_t local_68[40];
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
    v1 = a1->f0x9c_32;
    v2 = (struct s_142033700_32 *)sub_145162130(v1);
    v3 = v2->f0x2c_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if (v2->f0x3c_32 != 1) {
            return;
        }
        v4 = *(uint32_u *)(*(uint64_u *)v2->f0x40_64 + 244);
        if (v4 == 0) {
            return;
        }
        v5 = v4;
    } else {
        v5 = v3;
    }
    v6 = (struct s_142033700_33 *)sub_1453c0100(v1);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142033700_34 *)v6->f0x18_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142033700_35 *)v7->f0x220_64;
    if (v8 == NULL) {
        return;
    }
    *(uint32_u *)&local_68[36] = v3;
    v9 = (((uint64_t)(uint32_t)v5 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v10 = (uint64_t)local_68 - v9;
    v11 = *(uint32_u *)&g_148982234;
    if (v11 != 0) {
        v12 = (void *)v8->f0x20_64;
        v13 = *(ptr_u *)&g_148982238;
        *(ptr_u *)local_68 = (void *)v2 + 16;
        *(ptr_u *)&local_68[8] = (void *)v2 + 24;
        v14 = *(uint32_u *)v12;
        v15 = ((uint64_t)v11 << 6) + (uint64_t)v13;
        v16 = v5 - 1;
        v17 = 0;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v13 + 32);
            v20 = v19->f0x108_16;
            if (v20 == 0) goto continue_b7;
            v21 = (void *)v19->f0x100_64;
            v22 = v21;
            v23 = (uint32_t)v20 << 2;
            while (*(uint32_u *)v22 != v14) {
                if (v23 == 4) goto continue_b7;
                v22 = v22 + 4;
                v23 = v23 - 4;
            }
            v24 = (uint64_t)v22 - (uint64_t)v21;
            if ((uint32_t)(~v24 >> 2) == 0) goto continue_b7;
            v25 = (void *)v19->f0x120_64;
            *(ptr_u *)&local_68[16] = a1;
            *(uint64_u *)&local_68[24] = v5;
            v26 = ((v24 >> 2) & 0xffffffff) << 1;
            v27 = *(uint16_u *)(v25 + v26);
            if (v27 != 0) {
                if ((uint32_t)v17 != (uint32_t)v5) {
                    v28 = *(uint16_u *)(v19->f0x110_64 + v26);
                    v29 = v27 + (uint64_t)v28;
                    v30 = (uint32_t)v17;
                    v31 = ((uint32_t)v28 << 1) + *(uint64_u *)(*(uint64_u *)(v13 + 40) + 8);
                    v32 = (uint64_t)v28 + 1;
                    for (;;) {
                        v17 = (uint32_t)(v30 + 1);
                        *(uint64_u *)(v10 + ((uint64_t)(uint32_t)v30 << 3)) = v31;
                        if (v32 >= v29) break;
                        if (v16 != (uint32_t)v30) {
                            v30 = v17;
                            v31 = v31 + 2;
                            v32 = v32 + 1;
                        } else {
                            break;
                        }
                    }
                }
            }
            v33 = v19->f0x130_16;
            a1 = *(ptr_u *)&local_68[16];
            if (__builtin_expect(!!(v33 != 0), 0)) {
                if (v33 != 1) {
                    if (v33 != 2) {
                        v5 = *(uint64_u *)&local_68[24];
                        v18 = v18 | ((uint32_t)v17 == 1);
                        goto continue_b7;
                    }
                    v34 = (void *)v2 + 32;
                    v5 = *(uint64_u *)&local_68[24];
                    *(uint64_u *)v34 = *(uint64_u *)(v13 + 40);
                } else {
                    v35 = *(ptr_u *)&local_68[8];
                    v5 = *(uint64_u *)&local_68[24];
                    *(uint64_u *)v35 = *(uint64_u *)(v13 + 40);
                }
            } else {
                v36 = *(ptr_u *)local_68;
                v5 = *(uint64_u *)&local_68[24];
                *(uint64_u *)v36 = *(uint64_u *)(v13 + 40);
            }
            v18 = v18 | ((uint32_t)v17 == 1);
        continue_b7:
            v13 = v13 + 64;
        } while ((uint64_t)v13 != v15);
        if (__builtin_expect(!!((uint32_t)v17 != 0), 0)) {
            if (*(uint32_u *)&local_68[36] == 0) {
                v37 = *(ptr_u *)v2->f0x40_64;
                if (v37->f0xf4_32 == 0) {
                    return;
                }
                v38 = 1;
                v39 = 68;
                for (;;) {
                    v40 = *(uint64_u *)(v10 + (v38 << 3) - 8) + 1;
                    v41 = v37->f0xf8_64 + v39;
                    v42 = (*(uint8_t *)v41 & 0xfd) | (*(uint8_t *)v40 & 2);
                    *(uint8_t *)v41 = v42;
                    *(uint8_t *)v41 = (v42 & 0xfe) | (*(uint8_t *)v40 & 1);
                    if (v38 >= v37->f0xf4_32) {
                        return;
                    }
                    if (v38 < (uint32_t)v17) {
                        v38 = v38 + 1;
                        v39 = v39 + 80;
                    } else {
                        break;
                    }
                }
                return;
            }
            v43 = (uint32_t)v17;
            if (((~v18 | ((uint32_t)v5 < 2)) & 1) == 0) {
                sub_14061bce0(*(uint64_u *)(v2->f0x30_64 + ((uint64_t)v16 << 3)), *(uint64_u *)v10);
                memmove(v10, v10 + 8, (v43 << 3) - 8);
                v44 = v2->f0x2c_32 != 0;
                v43 = (uint32_t)(v17 - 1);
            } else {
                v44 = 1;
            }
            if (__builtin_expect(!!(v44 != 0), 0)) {
                if ((uint32_t)v43 != 0) {
                    v45 = 1;
                    for (;;) {
                        v46 = v45 << 3;
                        sub_14061bce0(*(uint64_u *)(v2->f0x30_64 + v46 - 8), *(uint64_u *)(v10 + v46 - 8));
                        if (v45 >= v2->f0x2c_32) break;
                        if (v45 < (uint32_t)v43) {
                            v45 = v45 + 1;
                        } else {
                            break;
                        }
                    }
                }
            }
            if ((uint32_t)v17 != (uint32_t)v5) {
                sub_140004b40(&g_148d3b758);
                v47 = (void *)sub_142033fd0();
                goto L_b28;
            }
            return;
        }
    }
    sub_140004b40(&g_148d3b758);
    v48 = *(uint32_u *)&g_148d3b77c;
    if (__builtin_expect(!!(v48 == *(uint32_u *)&g_148d3b778), 0)) {
        v49 = (v48 > 1 ? v48 >> 1 : 1) + v48;
        v50 = (void *)sub_144d9c140(4, (uint64_t)v49 << 2);
        v51 = *(uint32_u *)&g_148d3b77c;
        v52 = *(ptr_u *)&g_148d3b780;
        if (__builtin_expect(!!(v51 != 0), 0)) {
            memcpy(v50, v52, (uint64_t)v51 << 2);
        }
        if (__builtin_expect(!!(v52 != NULL), 0)) {
            sub_144d9c130(v52);
            v53 = *(uint32_u *)&g_148d3b77c;
        } else {
            v53 = v51;
        }
        *(ptr_u *)&g_148d3b780 = v50;
        *(uint32_u *)&g_148d3b778 = v49;
    } else {
        v53 = v48;
        v50 = *(ptr_u *)&g_148d3b780;
    }
    *(uint32_u *)&g_148d3b77c = v53 + 1;
    v47 = v50 + ((uint64_t)(uint32_t)v53 << 2);
    if (v50 != NULL) {
        *(uint32_u *)v47 = 0x1ffff;
    }
L_b28:
    v54 = a1->f0x30_8;
    v55 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v54 << 3));
    v56 = (uint32_t)(((uint64_t)a1 - v55->f0x0_64) / v55->f0x8_32) & 0x1ffff;
    *(uint32_u *)v47 = (((uint32_t)v54 & 0x1f) << 17) | v56 | ((*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2)) << 5) & 0xffc00000);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_148d3b758, 0, __noarg); return;
}

void sub_142033bc0(struct s_142033bc0_0 *a1)
{
    uint32_t v1, v10, v26, v30, v31, v38, v48, v49;
    uint64_t v2, v3, v4, v6, v7, v27, v28, v29, v32, v34, v35, v45, v46, v51, v52;
    uint8_t v5;
    void *v8, *v11, *v12, *v33, *v36, *v47, *v50;
    uint128_t v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v37, v39, v40, v41, v42, v43,
        v44;
    struct s_142033bc0_32 *v13;
    struct s_142033bc0_33 *v14;

    v1 = *(uint32_u *)&g_148d3be6c;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    v3 = 0;
    do {
        if (*(uint64_u *)(g_148d3be90 + v3) != (uint64_t)a1) goto continue_142033c44;
        v4 = v3 + (uint64_t)g_148d3be9d;
        v5 = *(uint8_t *)v4;
        if ((v5 & 1) != 0) goto continue_142033c44;
        *(uint8_t *)v4 = v5 | 2;
        v6 = v3 + (uint64_t)g_148d3be74;
        *(uint32_u *)v6 = 0;
        v7 = v3 + (uint64_t)g_148d3be84;
        *(uint32_u *)v7 = 0;
        v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(v8, &g_148d41cf0) != 0), 0)) {
            v9 = 0x40000000;
        } else if ((uint8_t)sub_144e8f2f0(v8, &g_148d41d10) != 0) {
            v9 = 0x3f000000;
        } else {
            v9 = 0x3f800000;
        }
        v10 = a1->f0x2c_32;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            return;
        }
        v11 = (void *)a1->f0x30_64;
        v12 = v11 + ((uint64_t)v10 << 3);
        for (;;) {
            v13 = *(ptr_u *)v11;
            v14 = (struct s_142033bc0_33 *)v13->f0xe0_64;
            if (v14->f0x11d_8 != 2) goto continue_b32;
            v15 = *(uint128_t *)((void *)v13 + 112);
            v16 = *(uint128_t *)((void *)v14 + 32);
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (as_f32((uint32_t)v20) > 1.0f) {
                v21 = rsqrtps(v20);
                v16 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
            }
            v22 = insert128(v9, as_u32(as_f32((uint32_t)v9) * v14->f0xc_f32), 0, 32);
            v23 = *(uint128_t *)((void *)v13 + 64);
            v24 = *(uint128_t *)((void *)v13 + 80);
            v25 = *(uint128_t *)((void *)v13 + 96);
            v26 = *(uint32_u *)v6;
            v27 = v3 + (uint64_t)g_148d3be70;
            if (v26 != *(uint32_u *)v27) {
                v28 = v26;
                v29 = *(uint64_u *)(g_148d3be78 + v3);
            } else {
                v30 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                v29 = sub_144d9c140(16, (uint64_t)v30 << 4);
                v31 = *(uint32_u *)v6;
                v32 = v3 + (uint64_t)g_148d3be78;
                v33 = *(ptr_u *)v32;
                if (v31 != 0) {
                    v34 = (uint64_t)v31 << 4;
                    v35 = 0;
                    do {
                        v36 = (void *)(v29 + v35);
                        if (v36 != NULL) {
                            *(uint128_t *)v36 = *(uint128_t *)(v33 + v35);
                        }
                        v35 = v35 + 16;
                    } while (v34 != v35);
                    v33 = *(ptr_u *)v32;
                }
                if (v33 != NULL) {
                    sub_144d9c130(v33);
                }
                *(uint64_u *)v32 = v29;
                *(uint32_u *)v27 = v30;
                v28 = *(uint32_u *)v6;
            }
            *(uint32_u *)v6 = v28 + 1;
            if (__builtin_expect(!!(v29 != 0), 1)) {
                *(uint128_t *)(v29 + ((uint64_t)(uint32_t)v28 << 4)) = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v15), v22, 0, 1, 2, 4);
            }
            v37 = (uint32_t)v16;
            v38 = *(uint32_u *)v7;
            v39 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v25, v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v24, v_fmul32x4(v23, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_shuffle32x4(v_fcmp_olt32x4(0, v42) & v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)), (uint128_t)*(uint32_u *)v14->f0x50_64, 0, 1, 2, 4);
            v45 = v3 + (uint64_t)g_148d3be80;
            if (v38 != *(uint32_u *)v45) {
                v46 = v38;
                v47 = *(ptr_u *)(g_148d3be88 + v3);
            } else {
                v48 = (v38 < 2 ? 1 : v38 >> 1) + v38;
                v47 = (void *)sub_144d9c140(16, (uint64_t)v48 << 4);
                v49 = *(uint32_u *)v7;
                if (v49 != 0) {
                    v50 = *(ptr_u *)(g_148d3be88 + v3);
                    if (v49 == 1) {
                        *(uint128_t *)v47 = *(uint128_t *)v50;
                    } else if (v49 != 2) {
                        memcpy(v47, v50, (uint64_t)v49 << 4);
                    } else {
                        *(v256_u *)v47 = *(v256_u *)v50;
                    }
                }
                v51 = v3 + (uint64_t)g_148d3be88;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(ptr_u *)v51 = v47;
                *(uint32_u *)v45 = v48;
                v46 = *(uint32_u *)v7;
            }
            *(uint32_u *)v7 = v46 + 1;
            *(uint128_t *)(v47 + ((uint64_t)(uint32_t)v46 << 4)) = v44;
        continue_b32:
            v11 = v11 + 8;
            if (__builtin_expect(!!(v11 == v12), 0)) {
                return;
            }
        }
    continue_142033c44:
        v3 = v3 + 48;
    } while (v2 != v3);
    return;
}

void *sub_142033fd0(void)
{
    uint32_t v1, v2, v4;
    void *v3, *v5, *v7;
    uint64_t v6;

    v1 = *(uint32_u *)&g_148d3b77c;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_148d3b778), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = *(uint32_u *)&g_148d3b77c;
        v5 = *(ptr_u *)&g_148d3b780;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v3, v5, (uint64_t)v4 << 2);
        }
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_144d9c130(v5);
            v6 = *(uint32_u *)&g_148d3b77c;
        } else {
            v6 = v4;
        }
        *(ptr_u *)&g_148d3b780 = v3;
        *(uint32_u *)&g_148d3b778 = v2;
    } else {
        v6 = v1;
        v3 = *(ptr_u *)&g_148d3b780;
    }
    *(uint32_u *)&g_148d3b77c = v6 + 1;
    v7 = v3 + ((uint64_t)(uint32_t)v6 << 2);
    if (v3 != NULL) {
        *(uint32_u *)v7 = 0x1ffff;
    }
    return v7;
}
