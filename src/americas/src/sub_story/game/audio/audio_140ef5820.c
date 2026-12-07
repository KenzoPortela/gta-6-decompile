#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ef5820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006660.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/control/control_14006fa80.h"
#include "americas/src/sub_story/game/renderer/renderer_140134960.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204fb70.h"
#include "americas/src/sub_story/game/renderer/renderer_14204fc10.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/scene/scene_144f80120.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145387c70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140ef5820(struct s_140ef5820_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    void *v1, *v6;
    uint64_t v2, v5, v7, v12, v13, v16, v17;
    uint8_t v3, v11, v14;
    struct s_140ef5820_35 *v4;
    struct s_140ef5820_37 *v8;
    uint32_t v9, v10;
    struct s_140ef5820_39 *v15;
    uint8_t local_78[64];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)(g_1487baa00 + (uint64_t)*(uint8_t *)v2 * 72) = 0;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        *(uint32_u *)(g_1487baa00 + (uint64_t)*(uint8_t *)v2 * 72) = 0;
    }
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    if (__builtin_expect(!!(v4->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[16] = 0x3f80000000000000;
        *(uint64_u *)&local_78[32] = 0;
        *(uint64_u *)&local_78[40] = 0x3f800000;
        *(uint128_t *)&local_78[48] = 0;
        sub_144e3d5c0(v4, local_78, 0);
    }
    v4->f0x715_8 = 1;
    ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(*(uint32_u *)&g_14ab4b6c4, __noarg);
    v5 = *(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = *(uint64_u *)v6 + 4776;
        v8 = *(ptr_u *)v7;
        v9 = (rbp & 0xffffffffffffff00) | v8->f0x1236c_8;
        if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v10 = v9;
        } else {
            sub_1455db994();
            v8 = *(ptr_u *)v7;
            v10 = (__clobbered_rcx & 0xffffffffffffff00) | v8->f0x1236c_8;
        }
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v8 = *(ptr_u *)v7;
        v10 = (v5 & 0xffffffffffffff00) | v8->f0x1236c_8;
        v9 = v10;
    }
    v11 = *(uint8_t *)&g_146b16500;
    if ((uint8_t)v10 != v11) {
        v8->f0x1236c_8 = v11;
        v12 = v8->f0x12520_64;
        if (__builtin_expect(!!(v8->f0x123ec_8 == v11), 0)) {
            v13 = v12 & 0xfffffffffff7ffff;
        } else {
            v13 = v12 | 0x80000;
        }
        v8->f0x12520_64 = v13;
    }
    sub_144e565a0(0, 8191);
    sub_144e55390(0, 0);
    sub_140ef5b20(a1->f0x304_32);
    sub_140ef5b30(a1, a2, a3);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)(g_1487baa00 + (uint64_t)*(uint8_t *)v2 * 72) = 0;
        if (v14 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)(g_1487baa00 + (uint64_t)*(uint8_t *)v2 * 72) = 0;
    }
    v15 = *(ptr_u *)v7;
    if (v15->f0x1236c_8 == (uint8_t)v9) {
        ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 0); return;
    }
    v15->f0x1236c_8 = v9;
    v16 = v15->f0x12520_64;
    if (__builtin_expect(!!(v15->f0x123ec_8 == (uint8_t)v9), 0)) {
        v17 = v16 & 0xfffffffffff7ffff;
    } else {
        v17 = v16 | 0x80000;
    }
    v15->f0x12520_64 = v17;
    ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 0); return;
}

void sub_140ef5b20(uint128_t a1)
{
    sub_144e55d80(a1); return;
}

void sub_140ef5b30(struct s_140ef5b30_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v7, v8, v21, v22, v30, v42, v57;
    struct s_140ef5b30_34 *v2, *v14;
    uint16_t v3, v16, v54, v60;
    void *v4, *v18, *v29, *v33, *v39, *v47;
    uint64_t v5, v6, v9, v10, v15, v17, v19, v20, v23, v27, v28, v31, v32, v40, v45, v52, v53, v55, v56,
        v58, v59;
    bool v11, v24;
    int32_t v12, v13, v25, v26;
    uint8_t v34, v50, v51, v61;
    struct s_144e3d5c0_0 *v35;
    v256_t v36;
    struct s_140ef5b30_37 *v37;
    struct s_144da8830_0 *v38;
    struct s_140ef5b30_39 *v41, *v43, *v46, *v48;
    struct s_140ef5b30_44 *v44;
    struct s_140ef5b30_48 *v49;
    uint128_t local_88;
    uint8_t local_78[64];

    if (*(int32_u *)&g_148758438 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148758438);
        if (*(uint32_u *)&g_148758438 == -1) {
            *(uint64_u *)&g_148758430 = 0;
            sub_1455db934(&g_148758438);
        }
    }
    if (*(uint64_u *)&g_148758430 == 0) {
        v1 = *(uint32_u *)&g_146bd1660;
        if ((~v1 & 0x3fffff) != 0) {
            v2 = *(ptr_u *)sub_14003b530(&g_14ab42e88, v1);
            if (v2 != NULL) {
                do {
                    v3 = v2->f0x28_16;
                    if (v3 == 0) goto continue_b8;
                    v4 = (void *)v2->f0x20_64;
                    v5 = (uint32_t)v3 - 1;
                    v6 = 0;
                    do {
                        v7 = (uint32_t)(v5 + v6) >> 1;
                        v8 = *(uint32_u *)(v4 + ((uint64_t)v7 << 2));
                        if (v8 != 0xfc840c31) goto continue_140ef5bc9;
                        v9 = v7;
                        v10 = *(uint64_u *)(v2->f0x30_64 + (v9 << 3));
                        *(uint64_u *)&g_148758430 = v10;
                        goto L_b17;
                    continue_140ef5bc9:
                        v11 = v8 < 0xfc840c31;
                        v13 = v11 ? v7 + 1 : (uint32_t)v6;
                        v12 = v11 ? (uint32_t)v5 : v7 - 1;
                        v5 = (uint32_t)v12;
                        v6 = (uint32_t)v13;
                    } while (v13 <= v12);
                continue_b8:
                    v2 = (struct s_140ef5b30_34 *)v2->f0x10_64;
                } while (v2 != NULL);
                v14 = *(ptr_u *)&g_14ab83b08;
                if (v14 == NULL) {
                    v15 = 0;
                    *(uint64_u *)&g_148758430 = v15;
                } else {
                    v16 = v14->f0x28_16;
                    if (v16 == 0) {
                        v17 = 0;
                        *(uint64_u *)&g_148758430 = v17;
                    } else {
                        v18 = (void *)v14->f0x20_64;
                        v19 = (uint32_t)v16 - 1;
                        v20 = 0;
                        for (;;) {
                            v21 = (uint32_t)(v19 + v20) >> 1;
                            v22 = *(uint32_u *)(v18 + ((uint64_t)v21 << 2));
                            if (v22 == 0xfc840c31) {
                                v23 = v21;
                                break;
                            }
                            v24 = v22 < 0xfc840c31;
                            v26 = v24 ? v21 + 1 : (uint32_t)v20;
                            v25 = v24 ? (uint32_t)v19 : v21 - 1;
                            if (v26 > v25) {
                                v27 = 0;
                                *(uint64_u *)&g_148758430 = v27;
                                goto L_b17;
                            }
                            v19 = (uint32_t)v25;
                            v20 = (uint32_t)v26;
                        }
                        v28 = *(uint64_u *)(v14->f0x30_64 + (v23 << 3));
                        *(uint64_u *)&g_148758430 = v28;
                    }
                }
            }
        }
    }
L_b17:
    sub_140134960(a1, &local_88);
    v29 = (void *)a1 + 800;
    a1->f0x374_32 = *(uint32_u *)&g_14aaec118;
    a1->f0x378_32 = *(uint32_u *)&g_14aaec120;
    *(uint128_t *)v29 = local_88;
    v30 = a1->f0x164_32;
    if (v30 != 0) {
        v31 = (uint64_t)v30 << 4;
        v32 = 0;
        do {
            v33 = (void *)a1 + v32;
            *(uint128_t *)(v33 + 816) = *(uint128_t *)(v33 + 368);
            v32 = v32 + 16;
        } while (v31 != v32);
    }
    a1->f0x370_32 = v30;
    sub_14204fb70(v29);
    v34 = a1->f0xd8_8;
    sub_14204fc10(v34, *(uint64_u *)&g_148758430, *(uint64_u *)(v34 != 2 ? (v34 == 1 ? (uint64_t)&g_148758590 : (uint64_t)&g_148758588) : (uint64_t)&g_148758598));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    v36 = *(v256_u *)v35;
    *(v256_u *)&local_78[32] = *(v256_u *)((void *)v35 + 32);
    *(v256_u *)local_78 = v36;
    v37 = (struct s_140ef5b30_37 *)a1->f0x20_64;
    if (v37 != NULL) {
        if ((int32_t)v37->f0x10_32 >= 1) {
            sub_144e3d470(v35, a2, a3);
            sub_145387c70(a1->f0x380_64, 0, 1);
            v38 = (struct s_144da8830_0 *)a1->f0x380_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v39 = (void *)*(uint64_t __seg_gs *)0x58;
            v40 = *(uint64_u *)v39 + 4776;
            sub_144da8830(v38, *(uint64_u *)v40, 0);
            if (*(uint8_t *)(*(uint64_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v41 = *(ptr_u *)v40;
            if (v41->f0x1237d_8 != 4) {
                v41->f0x1237d_8 = 4;
                v41->f0x12520_64 = ((uint32_t)(v41->f0x123fd_8 != 4) << 18) | (v41->f0x12520_64 & 0xfffffffffffbffff);
            }
            sub_140f81a70(a1->f0x20_64);
            v42 = *(uint32_u *)(a1->f0x20_64 + 16);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v43 = *(ptr_u *)v40;
            if (v43->f0x12320_64 != 0) {
                v43->f0x12320_64 = 0;
                v43->f0x12522_8 = v43->f0x12522_8 | 0x80;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v43 = *(ptr_u *)v40;
            }
            if (v43->f0x12530_32 != 0) {
                *(v256_t *)((void *)v43 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v43 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v43 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v43 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v43 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v43 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v43 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v43 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v43 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v43 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v43 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v43 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v43 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v43 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v43 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v43 + 0x12618) = v256(0, 0, 0, 0);
                v43->f0x12523_8 = v43->f0x12523_8 | 0x20;
            }
            v43->f0x12530_32 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v43 = *(ptr_u *)v40;
            }
            v44 = *(ptr_u *)(a1->f0x20_64 + 32);
            v45 = v44->f0x18_64;
            if (v43->f0xda40_64 != v45) {
                sub_144f80240(v43, v45, ((uint32_t)v44->f0xc_16 & 0xfff) * v44->f0x8_32);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v46 = *(ptr_u *)v40;
            sub_14517acc0(v46, v42, 0);
            if ((*(uint32_u *)v46->f0x12198_64 & 0xc000000) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_144e88f60(v46) != 0), 0)) {
                    v47 = (void *)v46->f0x12198_64;
                    while ((*(uint32_u *)v47 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v47, 0, 1);
                    }
                    sub_140056cb0(v46, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v48 = *(ptr_u *)v40;
            if (v48->f0x12530_32 != 0) {
                *(v256_t *)((void *)v48 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v48 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v48 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v48 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v48 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v48 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v48 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v48 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v48 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v48 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v48 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v48 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v48 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v48 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v48 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v48 + 0x12618) = v256(0, 0, 0, 0);
                v48->f0x12523_8 = v48->f0x12523_8 | 0x20;
            }
            v48->f0x12530_32 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v48 = *(ptr_u *)v40;
            }
            v49 = (struct s_140ef5b30_48 *)v48->f0x12748_64;
            if (v49 != NULL) {
                v50 = v49->f0xa_8;
                if ((v50 & 0xf) != 0) {
                    if (__builtin_expect(!!((v50 & 1) != 0), 0)) {
                        v51 = v48->f0x12750_8;
                        if (v48->f0x1236c_8 != v51) {
                            v48->f0x1236c_8 = v51;
                            v52 = v48->f0x12520_64;
                            if (__builtin_expect(!!(v48->f0x123ec_8 == v51), 0)) {
                                v53 = v52 & 0xfffffffffff7ffff;
                            } else {
                                v53 = v52 | 0x80000;
                            }
                            v48->f0x12520_64 = v53;
                        }
                    }
                    if ((v50 & 2) != 0) {
                        v54 = v48->f0x12752_16;
                        if (v48->f0x1236e_16 != v54) {
                            v48->f0x1236e_16 = v54;
                            v55 = v48->f0x12520_64;
                            if (__builtin_expect(!!(v48->f0x123ee_16 == v54), 0)) {
                                v56 = v55 & 0xffffffffffefffff;
                            } else {
                                v56 = v55 | 0x100000;
                            }
                            v48->f0x12520_64 = v56;
                        }
                    }
                    if (__builtin_expect(!!((v50 & 8) != 0), 1)) {
                        v57 = v48->f0x12758_32;
                        if (v48->f0x12368_32 != v57) {
                            v48->f0x12368_32 = v57;
                            v58 = v48->f0x12520_64;
                            if (__builtin_expect(!!(v48->f0x123e8_32 == v57), 0)) {
                                v59 = v58 & 0xfffffffffdffffff;
                            } else {
                                v59 = v58 | 0x2000000;
                            }
                            v48->f0x12520_64 = v59;
                        }
                    }
                    if ((v50 & 4) != 0) {
                        v60 = v48->f0x12754_16;
                        if (v48->f0x12378_16 != v60) {
                            v48->f0x12378_16 = v60;
                            v48->f0x12522_8 = v48->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v48->f0x12748_64 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v61 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)(*(uint64_u *)v40 + 0x12743) = 0;
                if (v61 == 0) {
                    sub_1455db994();
                }
            } else {
                v48->f0x12743_8 = 0;
            }
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4640) = 0;
        }
    }
    sub_14513f9b0(v35, local_78);
    *(uint8_t *)((void *)a1 + *(int32_u *)&g_14a210d14 + 238) = 0;
    return;
}
