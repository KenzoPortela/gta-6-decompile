#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/camera/camera_1400bec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c100.h"
#include "americas/src/sub_story/game/system/system_14011c570.h"
#include "americas/src/sub_story/game/audio/audio_1412cec70.h"
#include "americas/src/sub_story/game/renderer/renderer_1414d1d00.h"
#include "americas/src/sub_story/game/physics/physics_1420617b0.h"
#include "americas/src/sub_story/game/network/network_143822890.h"
#include "americas/src/sub_story/game/audio/audio_143824eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/scene/scene_145140630.h"
#include "americas/src/sub_story/game/scene/scene_1451407a0.h"
#include "americas/src/sub_story/game/audio/audio_14528f2e0.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fcc320(struct class_14646f650 *a1, void *a2)
{
    struct s_144fcc320_32 *v1;
    int32_t v2, v4;
    uint32_t v3, v10;
    uint64_t v5, v8, v9;
    struct class_146514960 *v6;
    struct s_144fcc5d0_0 *v7;
    uint64_t local_48;

    v1 = (struct s_144fcc320_32 *)sub_144fcc530();
    if (__builtin_expect(!!(v1->f0x3528_8 == 0), 0)) {
        sub_14011c570((void *)v1 + 0x3528, a2);
        v1->f0x3534_8 = 255;
        v1->f0x3536_16 = 255;
        v1->f0x3535_8 = v1->f0x3535_8 & 0xdf;
        v1->f0x3548_64 = 0xffffffff00000000;
        v1->f0x3550_32 = 0xffffffff;
    }
    if (a1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_1452f8e30(a1->f0x854_32, a1->f0xb14_16, 1);
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint32_u *)(sub_144fcc4b0(a1, v3, 1) + 20);
        if (v4 < 1) goto continue_b17;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(sub_144fcc4b0(a1, v3, 1) + (v5 << 3) + 24);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_144fcc4f0(v6) != 0), 0)) {
                    v7 = (struct s_144fcc5d0_0 *)sub_144fcc530();
                    v8 = (uint64_t)v6->vt->vf13__purecall;
                    if (__builtin_expect(!!(v8 != (uint64_t)sub_14503f490), 0)) {
                        if (v8 == (uint64_t)sub_14528f750) {
                            v9 = 9;
                        } else if (v8 == (uint64_t)sub_144f480d0) {
                            v9 = 4;
                        } else {
                            local_48 = (uint64_t)a2;
                            v9 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v8))(v6, 0);
                        }
                    } else {
                        v9 = 0;
                    }
                    sub_144fcc5d0(v7, v9, v6, a1, a2);
                }
            }
            v5 = v5 + 1;
            if ((uint64_t)v4 == v5) break;
        }
    continue_b17:
        v10 = v3 + 1;
        v3 = v10;
    } while (v3 != (uint32_t)v2);
    return;
}

void *sub_144fcc4b0(struct s_144fcc4b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t v2;
    void *v3;

    v1 = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0xb14_16 == 16);
    if (a3 == 0) {
        v2 = v1;
    } else {
        v2 = 1;
    }
    if (v2 == 0) {
        v3 = NULL;
    } else if (a1->f0x854_32 <= a2) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(a1->f0x858_64 + ((uint64_t)a2 << 3));
    }
    return v3;
}

uint64_t sub_144fcc4f0(struct s_144fcc4f0_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!((a1->f0x5e_8 & 0x10) == 0), 0)) {
        return 0;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 208);
    if (__builtin_expect(!!(v1 != (uint64_t)class_146514960__vf12), 0)) {
        if (v1 != (uint64_t)class_146514a70__vf12) {
            return ((fn_t)v1)(a1, class_146514a70__vf12);
        }
    }
    v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(a1->f0x3c_8 != 2);
    if (a1->f0x18_64 != 0) {
        return v2;
    }
    return 0;
}

void *sub_144fcc530(void)
{
    void *v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)v1 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    return (void *)g_148fef390 + (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368) + (uint64_t)v2) * 0x3560;
}

void sub_144fcc5d0(struct s_144fcc5d0_0 *a1, uint32_t a2, struct class_146514960 *a3, struct class_14646f650 *a4, uint64_t a5)
{
    struct s_14011c030_3 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v20, v21;
    void *v7, *v11, *v14, *v19;
    uint128_t v8, v12;
    uint64_t v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40;
    uint8_t local_3b8[33];
    uint32_t local_384;
    uint8_t local_380[24];
    uint8_t local_368[824];

    local_384 = a2;
    v1 = (struct s_14011c030_3 *)a5;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (void *)a1 + 16;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 0x3510;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 848) != a2) goto continue_144fcc72a;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) goto break_b16;
                    v18 = (uint64_t)a3->vt->vf32;
                    v19 = v7 + (uint64_t)(v17 >> 4) * 0x3510 + (uint64_t)(v16 & 0xf) * 848 + 32;
                    if (__builtin_expect(!!(v18 == (uint64_t)class_146514960__vf32), 0)) {
                        class_146514960__vf32(a3, v19, a4, v1, 1);
                        return;
                    }
                    if (__builtin_expect(!!(v18 == (uint64_t)class_146514850__vf32), 1)) {
                        *(uint8_t *)&local_3b8[32] = 0;
                        class_146514850__vf32((struct class_146514850 *)a3, v19, a4, v1);
                        return;
                    }
                    if (v18 != (uint64_t)class_146515190__vf32) {
                        ((fn_t)v18)(a3, v19, a4, v1, 1);
                        return;
                    }
                    class_146515190__vf32((struct class_146515190 *)a3, v19, a4, v1, 1);
                    return;
                continue_144fcc72a:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b16:
    *(uint64_u *)local_368 = 2;
    *(uint64_u *)&local_368[16] = 0x8080808080808080;
    *(uint64_u *)&local_368[24] = 0x8080808080808080;
    *(uint64_u *)&local_368[416] = 0x8080808080808080;
    *(uint64_u *)&local_368[424] = 0x8080808080808080;
    a3->vt->vf32(a3, local_368, a4, v1, 1);
    *(uint64_u *)&local_368[816] = a2 == 9 ? (uint64_t)sub_1420617b0 : 0;
    sub_144fcccc0(a1, local_380, &local_384, local_368);
    v21 = *(uint32_u *)local_368;
    if (v21 == 0) {
        return;
    }
    v22 = (uint64_t)v21 * 400;
    v23 = 0;
    do {
        v24 = (uint64_t)local_3b8 + v23;
        v25 = v24 + 96;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v24 + 97;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v24 + 98;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v24 + 99;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v24 + 100;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v24 + 101;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v30)), 0)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v24 + 102;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v24 + 103;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v24 + 104;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v24 + 105;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = v24 + 106;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = v24 + 107;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = v24 + 108;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = v24 + 109;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = v24 + 110;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = v24 + 111;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v23 = v23 + 400;
    } while (v22 != v23);
    return;
}

void class_146514850__vf32(struct class_146514850 *self, struct s_144fcc8f0_0 *a2, void *a3, void *a4)
{
    if (a2 != NULL) {
        sub_144fcc8f0(a2, 0, a3, self, a4);
    }
    return;
}

void sub_144fcc8f0(struct s_144fcc8f0_0 *a1, uint64_t a2, void *a3, struct class_146514850 *a4, uint64_t a5)
{
    struct s_144fcc8f0_34 *v1;
    uint32_t v2, v3, v4, v7, v10, v11, v14, v16, v17, v18, v23, v24, v26, v27, v28, v29, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42;
    uint64_t v5, v6, v21, v22, v43;
    void *v8, *v12, *v15, *v19, *v30, *v44;
    uint128_t v9, v13, v31;
    struct s_144fcc8f0_32 *v20;
    uint8_t v25;

    v1 = (struct s_144fcc8f0_34 *)a5;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = v2 - 1;
        v5 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = (void *)a1 + 16;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v4;
            v12 = v8 + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (__builtin_expect(!!(*(uint64_u *)(v15 + (uint64_t)v17 * 24) == a2), 1)) {
                        v3 = v17 | (v11 << 4);
                        goto break_b6;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0), 1)) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b6:
    v19 = (void *)a1 + 16;
    v20 = (struct s_144fcc8f0_32 *)sub_144fccc10();
    if (v3 == -1) {
        if (__builtin_expect(!!(v20 == NULL), 1)) {
            return;
        }
        v20->f0x8_64 = (uint64_t)a3;
        v20->f0x0_64 = (uint64_t)a4;
        v21 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v20->f0x10_8 = ctz32((uint32_t)v1->f0x9_8 & 0x1f);
        v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
        v20->f0x12_16 = v1->f0xa_16;
        v20->f0x18_64 = 0;
        v23 = (v22 >> 33) ^ v22;
        v24 = v23 >> 7;
        v25 = (uint8_t)v23 & 0x7f;
        v26 = a1->f0x0_32;
        if (v26 == 0) {
            __trap("bp");
        }
        v27 = v26 - 1;
        v28 = v24;
        for (;;) {
            v29 = v28 & v27;
            v30 = v19 + (uint64_t)v29 * 400;
            v31 = *(uint128_t *)v30;
            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v32 != 0) {
                v33 = (uint16_t)v32;
                for (;;) {
                    if (*(uint64_u *)(v30 + (uint64_t)ctz32(v33) * 24 + 16) == a2) {
                        return;
                    }
                    v34 = (v33 - 1) & v33;
                    if (v34 == 0) break;
                    v33 = v34;
                }
            }
            v35 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
            if (v35 == 0) goto continue_144fccbf3;
            v36 = a1->f0x4_32;
            if (v36 == v26 * 1392 / 100) break;
            v37 = ctz32(v35);
            v38 = v26 << 4;
            v39 = (v29 << 4) | v37;
            *(uint8_t *)(v30 + v37) = v25;
            a1->f0x4_32 = v36 + 1;
            if (v39 == v38) {
                v40 = v38;
            } else {
                v41 = v39;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v41 >> 4) * 400 + (v41 & 0xf)))) {
                        v40 = v41;
                        goto L_b21;
                    }
                    v42 = v41 + 1;
                    v41 = v42;
                } while (v38 != v41);
                v40 = v38;
            }
        L_b21:
            v43 = (uint64_t)v19 + (uint64_t)(v40 >> 4) * 400 + (uint64_t)(v40 & 0xf) * 24;
            *(uint64_u *)(v43 + 16) = a2;
            *(ptr_u *)(v43 + 24) = v20;
            v44 = (void *)(v43 + 32);
            *(ptr_u *)v44 = v20;
            return;
        continue_144fccbf3:
            v28 = v29 + 1;
        }
        __trap("bp");
    }
    if (__builtin_expect(!!(v20 == NULL), 0)) {
        return;
    }
    v20->f0x8_64 = (uint64_t)a3;
    v20->f0x0_64 = (uint64_t)a4;
    v20->f0x10_8 = ctz32((uint32_t)v1->f0x9_8 & 0x1f);
    v20->f0x12_16 = v1->f0xa_16;
    v20->f0x18_64 = 0;
    v44 = v19 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 32;
    *(ptr_u *)(*(uint64_u *)v44 + 24) = v20;
    *(ptr_u *)v44 = v20;
    return;
}

void *sub_144fccc10(void)
{
    uint64_t v1, v3, v4, v6;
    void *v2;
    bool v5;

    v1 = *(uint64_u *)&g_148fef370;
    for (;;) {
        if ((~(uint32_t)v1 & 0x1ffff) == 0) {
            v2 = NULL;
            break;
        }
        v2 = (void *)(*(uint64_u *)&g_148fef368 + ((uint32_t)v1 & 0x1ffff) * *(uint32_u *)&g_148fef378);
        v3 = (*(uint32_u *)v2 & 0x1ffff) | (((v1 + 0x20000) & 0x3fffe0000) | (v1 & 0xfffffffc00000000));
        v4 = atomic_cas64((uint64_t)&g_148fef370, v1, v3);
        v5 = v1 == v4;
        if (v1 == v4) {
            v6 = *(uint64_u *)&g_148fef360 + (uint32_t)((int64_t)((uint64_t)v2 - *(uint64_u *)&g_148fef368) / *(uint32_u *)&g_148fef378);
            *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
            break;
        }
        v1 = v5 ? v1 : v4;
    }
    return v2;
}

void sub_144fcccc0(struct s_144fcccc0_0 *a1, struct s_144fcccc0_1 *a2, void *a3, struct s_144fcccc0_3 *a4)
{
    void *v1, *v11, *v31, *v32, *v41, *v42, *v44, *v51, *v55;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v33, v34, v38, v39, v40, v48, v49, v50, v53;
    uint8_t v8;
    uint128_t v12, v52;
    uint64_t v30, v35, v36, v37, v43, v45, v46, v47, v54;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v1 + (uint64_t)v10 * 0x3510;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (__builtin_expect(!!(*(uint32_u *)(v11 + (uint64_t)v15 * 848 + 16) == v3), 0)) {
                    v17 = v15 | (v10 << 4);
                    v16 = v2 << 4;
                    if (v17 != v16) {
                        v18 = v17;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v18 >> 4) * 0x3510 + (v18 & 0xf)))), 1)) {
                                v19 = v18;
                                goto L_b37;
                            }
                            v20 = v18 + 1;
                            v18 = v20;
                        } while (v16 != v18);
                        v19 = v16;
                    } else {
                        v19 = v16;
                    }
                L_b37:
                    a2->f0x8_32 = v16;
                    a2->f0xc_32 = v19;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v21 = (v14 - 1) & v14;
                if (v21 == 0) break;
                v14 = v21;
            }
        }
        v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v22 == 0) goto continue_144fccf94;
        v23 = a1->f0x4_32;
        if (v23 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v24 = ctz32(v22);
        v25 = v2 << 4;
        *(uint8_t *)(v11 + v24) = v8;
        a1->f0x4_32 = v23 + 1;
        v26 = (v10 << 4) | v24;
        if (v26 == v25) {
            v27 = v25;
        } else {
            v28 = v26;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v28 >> 4) * 0x3510 + (v28 & 0xf)))) {
                    v27 = v28;
                    goto L_b9;
                }
                v29 = v28 + 1;
                v28 = v29;
            } while (v25 != v28);
            v27 = v25;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v25;
        a2->f0xc_32 = v27;
        a2->f0x10_8 = 1;
        v30 = (uint64_t)(v27 & 0xf) * 848 + ((uint64_t)(v27 >> 4) * 0x3510 + (uint64_t)v1);
        v31 = (void *)(v30 + 32);
        v32 = (void *)(v30 + 48);
        *(uint32_u *)(v30 + 16) = *(uint32_u *)a3;
        *(uint64_u *)v32 = 0x8080808080808080;
        *(uint64_u *)v31 = 2;
        *(uint64_u *)(v32 + 8) = 0x8080808080808080;
        *(uint64_u *)(v30 + 448) = 0x8080808080808080;
        *(uint64_u *)((void *)(v30 + 448) + 8) = 0x8080808080808080;
        v33 = a4->f0x4_32;
        if (__builtin_expect(!!(v33 > 27), 0)) {
            v34 = (uint32_t)sub_145503b80(v33, 87);
            if (__builtin_expect(!!(v34 < 3), 0)) {
                v35 = 2;
            } else {
                *(uint32_u *)v31 = v34;
                v35 = v34;
            }
            v36 = v35 * 400;
            v37 = 0;
            do {
                *(uint64_u *)(v32 + v37) = 0x8080808080808080;
                *(uint64_u *)(v32 + v37 + 8) = 0x8080808080808080;
                v37 = v37 + 400;
            } while (v36 != v37);
            v38 = a4->f0x4_32;
        } else {
            v38 = v33;
        }
        if (__builtin_expect(!!(v38 == 0), 0)) {
            v39 = 0;
        } else {
            v41 = (void *)a4 + 16;
            v40 = *(uint32_u *)v31 - 1;
            do {
                v42 = v41 + 16;
                v43 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v41 + v43))) goto continue_b13;
                    v44 = v42 + v43 * 24;
                    v45 = *(uint64_u *)v44;
                    v46 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v47 = ((v46 >> 33) ^ v46) * 0xc4ceb9fe1a85ec53;
                    v48 = (v47 >> 33) ^ v47;
                    v49 = v48 >> 7;
                    do {
                        v50 = v49 & v40;
                        v51 = v32 + (uint64_t)v50 * 400;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        v49 = v50 + 1;
                    } while (v53 == 0);
                    v54 = ctz32(v53);
                    *(uint8_t *)(v51 + v54) = (uint8_t)v48 & 0x7f;
                    v55 = v51 + v54 * 24;
                    *(uint64_u *)(v55 + 32) = *(uint64_u *)(v44 + 16);
                    *(uint128_u *)(v55 + 16) = *(uint128_u *)v44;
                    v38 = v38 - 1;
                continue_b13:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = v41 + 400;
            } while (v38 != 0);
            v39 = a4->f0x4_32;
        }
        *(uint32_u *)(v30 + 36) = v39;
        *(uint64_u *)(v30 + 848) = a4->f0x330_64;
        break;
    continue_144fccf94:
        v9 = v10 + 1;
    }
    return;
}
