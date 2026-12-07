#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141895280.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/peds/peds_1401e85f0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

void class_1461fb670::vf17(uint32_t a2)
{
    if (a2 < 2) {
        sub_141895290(this); return;
    }
    return;
}

uint64_t sub_141895290(struct class_1461fb670 *a1)
{
    struct s_141895290_32 *v1;
    uint64_t v2, v6, v7, v10, v41, v57;
    struct s_141895290_35 *v3;
    struct s_141895290_36 *v4;
    uint32_t v5, v40, v46;
    int32_t v8, v9, v12, v47, v49, v75, v79;
    void *v11, *v13, *v14, *v21, *v23, *v24, *v25, *v29, *v31, *v33, *v38, *v42, *v50;
    uint128_t v15, v16, v17, v18, v19, v20, v30, v37, v48, v51, v52, v53, v54, v56, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v76, v77, v80, v81, v82, v83, v84, v85,
        v86;
    float v22, v26, v28, v32, v34, v35, v36, v72, v78;
    struct s_1401e85f0_0 *v27;
    struct s_141895290_38 *v39;
    struct s_141895290_39 *v43;
    struct s_141895290_40 *v44;
    struct s_141895290_41 *v45;
    uint16_t v55;
    v256_t v58;
    struct s_141895290_42 *v87, *v88;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[48];
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_118[36];
    uint8_t local_f0[24];

    v1 = (struct s_141895290_32 *)a1->f0x20_64;
    v2 = ((uint64_t)(((struct class_146300e48 *)((struct class_146300e48 *)local_168))->ctor_19()));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v2;
    }
    sub_14505b690(((struct class_1465eac40 *)(local_168)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_168[8] + 32), &local_1ac);
    v3 = (struct s_141895290_35 *)v1->f0x340_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = NULL;
    } else {
        v4 = (struct s_141895290_36 *)class_1462e6510__vf21((struct class_1462e6510 *)v3);
    }
    v2 = ((uint64_t)(sub_1453bc3d0(v3)));
    if (__builtin_expect(!!(v2 == 0 || v4 == NULL), 0)) {
        return v2;
    }
    v5 = local_1ac;
    if (v5 == 0) {
        return v2;
    }
    v6 = VCALL(v3, 81)(v3);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    v7 = sub_14006e840(((struct class_146699e40 *)(VCALL(v3, 21)(v3))), ((struct s_14002cac0_1 *)(local_1a8)), v5);
    if (*(uint8_t *)local_1a8 == 0) {
        return v7;
    }
    v8 = *(uint32_u *)&local_1a8[4];
    if (v8 == -1) {
        return (uint32_t)v8;
    }
    v9 = v4->f0x1d0_32;
    v10 = (uint32_t)(v8 - v9);
    if (__builtin_expect(!!(v8 < v9), 0)) {
        v11 = (void *)(v4->f0x18_64 + 48);
        v12 = v8;
    } else {
        v11 = ((char *)((void *)v4)) + 416;
        v12 = v10;
    }
    v13 = *(ptr_u *)v11;
    local_1b0 = v5;
    v14 = ((char *)(v13)) + ((int64_t)v12 << 6);
    v15 = *(uint128_t *)v14;
    v16 = *(uint128_t *)(((char *)(v14)) + 16);
    v17 = *(uint128_t *)(((char *)(v14)) + 32);
    v18 = *(uint32_u *)(((char *)(v14)) + 48);
    v19 = *(uint32_u *)(((char *)(v14)) + 52);
    v20 = *(uint32_u *)(((char *)(v14)) + 56);
    v21 = (void *)v1->f0x348_64;
    if (v21 == NULL) {
        v22 = 0.5f;
        v23 = *(ptr_u *)&local_168[8];
        v24 = ((char *)(v23)) + 72;
        v25 = ((char *)(v23)) + 68;
        v26 = f32_fma(v22, 2.0f, -1.0f);
    } else {
        v27 = (struct s_1401e85f0_0 *)VCALL(v21, 11)(v21, v10);
        if (v27 == NULL) {
            v28 = 0.5f;
            v29 = *(ptr_u *)&local_168[8];
            v24 = ((char *)(v29)) + 72;
            v25 = ((char *)(v29)) + 68;
            v26 = f32_fma(v28, 2.0f, -1.0f);
        } else {
            v30 = sub_1401e85f0(v27);
            if (!(as_f32((uint32_t)v30) >= 0.5f)) {
                v31 = *(ptr_u *)&local_168[8];
                v24 = ((char *)(v31)) + 68;
                v25 = ((char *)(v31)) + 64;
                v26 = as_f32((uint32_t)v30) + as_f32((uint32_t)v30);
            } else {
                v32 = as_f32((uint32_t)v30);
                v33 = *(ptr_u *)&local_168[8];
                v24 = ((char *)(v33)) + 72;
                v25 = ((char *)(v33)) + 68;
                v26 = f32_fma(v32, 2.0f, -1.0f);
            }
        }
    }
    v34 = *(float_u *)v24;
    v35 = *(float_u *)v25;
    *(uint64_u *)&local_118[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_118[16] = 0;
    *(ptr_u *)local_118 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_118[32] = 0;
    v36 = f32_fma(v26, v34 - v35, v35);
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_f0)), 0xb24a0cf5);
    if ((uint8_t)sub_145334830(v1, ((struct s_140001550_33 *)(local_f0)), ((struct s_145334830_2 *)(local_118))) != 0) {
        v36 = f32_min_x86(*(float_u *)&local_118[32], v36);
    }
    v37 = *(uint128_t *)sub_1401ec990(((void *)(*(uint64_u *)&local_168[8])));
    v38 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v38 = v_fmul32x4(v37, v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0));
    ((struct class_146300e48 *)((struct class_146300e48 *)local_138))->ctor_20();
    if ((uint8_t)sub_14550c740(v1, ((struct s_140050480_35 *)(local_138))) != 0) {
        v39 = ((struct s_14000c2f0_35 *)(*(ptr_u *)&local_138[8]));
        v40 = v39->f0x20_32;
        sub_140019da0(v40, local_1a8);
        if (*(uint32_u *)local_1a8 != 0) {
            v41 = ((uint64_t)(sub_144eaa5c0(v3->f0x9c_32)));
            if (v41 != 0) {
                v42 = (void *)(v41 + 16);
                sub_140019da0(v39->f0x24_32, &local_16c);
                v43 = (struct s_141895290_39 *)sub_141211e30(((struct s_140001550_33 *)(v42)), local_16c, 0);
                if (v43 != NULL) {
                    v44 = (struct s_141895290_40 *)v43->f0x8_64;
                    if (v44 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_140019da0)(v40, &local_170, 0);
                        v45 = (struct s_141895290_41 *)((void * (*)(FD_ANYARGS))sub_141895990)(v44->f0x10_64, local_170, 0);
                        if (v45 != NULL) {
                            if (v45->f0x14_f32 > 0.0f) {
                                sub_140019da0(v43->f0x1c_32, &local_174);
                                v46 = local_174;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 81))(v3, &local_174)   != 0) {
                                    sub_14006e840(((struct class_146699e40 *)(VCALL(v3, 21)(v3))), ((struct s_14002cac0_1 *)(local_1a8)), v46);
                                    if (*(uint8_t *)local_1a8 != 0) {
                                        v47 = *(uint32_u *)&local_1a8[4];
                                        if (v47 != -1) {
                                            v48 = v_shuffle32x4(v15, v17, 0, 4, 1, 5);
                                            v49 = v4->f0x1d8_32;
                                            v50 = (void *)v4->f0x0_64;
                                            v51 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
                                            v52 = v_shuffle32x4(v48, v51, 0, 4, 1, 5);
                                            v53 = v_shuffle32x4(v_shuffle32x4(v15, v17, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                            v54 = v_shuffle32x4(v48, v51, 2, 6, 3, 7);
                                            v55 = *(uint16_u *)(((char *)(v50)) + (int64_t)v49 * 96 + ((int64_t)v47 << 1) + 48);
                                            v56 = v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v54, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v18, v18, 0, 0, 0, 0)))));
                                            if (v55 == -1) {
                                                sub_144da5ae0(v4, local_1a8, (uint32_t)v47);
                                            } else {
                                                v57 = (int64_t)v55 * 48 + ((uint64_t)v50 + (uint64_t)(uint32_t)v49 * 48);
                                                v58 = *(v256_u *)(v57 + 48);
                                                *(v256_u *)&local_1a8[16] = *(v256_u *)(v57 + 64);
                                                *(v256_u *)local_1a8 = v58;
                                            }
                                            v59 = *(uint128_t *)local_1a8;
                                            v60 = *(uint32_u *)&local_1a8[12];
                                            v61 = v_fmul32x4(*(uint128_t *)&local_1a8[32], *(uint128_u *)v45);
                                            v62 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
                                            v63 = v_fneg32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7));
                                            v64 = v_fmuladd32x4(v63, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v62));
                                            v65 = v_fadd32x4(v64, v64);
                                            v66 = v_fadd32x4(v_fmuladd32x4(v65, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fadd32x4(v61, *(uint128_u *)&local_1a8[16])), v_fmuladd32x4(v63, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v62)));
                                            v67 = v_fadd32x4(v_fsub32x4(v56, v66), *(uint128_u *)v38);
                                            v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                                            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                                            v71 = rsqrtps(v70);
                                            v72 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70));
                                            if (v72 > 0.0f) {
                                                v73 = v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0);
                                                v74 = rcpps(v73);
                                                v75 = v45->f0x10_32 - 1;
                                                v76 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74), v_fmul32x4(v37, v67)), 0, 0, 1, 2, 7);
                                                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                                v78 = v45->f0x14_f32;
                                                v79 = f32_to_i32_trunc(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) * v72 / v78);
                                                v80 = (uint128_t)as_u32(v78 * (float)(v79 > -1 ? (v79 < v75 ? v79 : v75) : 0));
                                                v81 = v_fmuladd32x4(v37, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fsub32x4(v66, v56));
                                                v82 = v_shuffle32x4(v_fmul32x4(v52, v81), 0, 0, 1, 2, 7);
                                                v83 = v_shuffle32x4(v_fmul32x4(v54, v81), 0, 0, 1, 2, 7);
                                                v84 = v_shuffle32x4(v_fmul32x4(v53, v81), 0, 0, 1, 2, 7);
                                                v85 = v_fadd32x4(v_shuffle32x4(v84, v83, 0, 2, 4, 6), v_shuffle32x4(v84, v83, 1, 3, 5, 7));
                                                v86 = v_fadd32x4(v_shuffle32x4(v82, v83, 0, 2, 4, 6), v_shuffle32x4(v82, v83, 1, 3, 5, 7));
                                                *(uint128_t *)v38 = v_fadd32x4(v_shuffle32x4(v86, v85, 0, 2, 4, 6), v_shuffle32x4(v86, v85, 1, 3, 5, 7));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    local_148 = *(uint128_t *)v38;
    v87 = ((struct s_140006000_32 *)(*(ptr_u *)(v2 + 8)));
    sub_14013e470(((void *)(*(uint64_u *)v2)), ((void *)(v87->f0x0_64)), v87->f0x30_32, 0xf791a95f, local_1b0, ((uint64_t)(&local_148)));
    v88 = ((struct s_140006000_32 *)(*(ptr_u *)(v2 + 8)));
    v2 = sub_1400f9df0(((void *)(*(uint64_u *)v2)), ((void *)(v88->f0x0_64)), v88->f0x30_32, 0x2deefadd, 0xf6e20ed9, v36);
    return v2;
}

struct class_146300e48 *class_146300e48::ctor_19()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 8;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

struct class_146300e48 *class_146300e48::ctor_20()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 21;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void *sub_141895990(struct s_141895990_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    bool v14;

    v1 = a1->f0x108_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = (void *)a1->f0x110_64;
    } else {
        v3 = (void *)a1->f0x110_64;
        v4 = v1 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 784;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + v13 * 48) == a2) {
                        v2 = v13 | (v7 << 4);
                        v14 = v2 == -1;
                        return (void *)(v14 ? 0 : (v14 ? 0 : (v2 & 0xf) * 48 + ((uint64_t)(v2 >> 4) * 784 + (uint64_t)v3) + 16) + 16);
                    }
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v14 = v2 == -1;
    return (void *)(v14 ? 0 : (v14 ? 0 : (v2 & 0xf) * 48 + ((uint64_t)(v2 >> 4) * 784 + (uint64_t)v3) + 16) + 16);
}
