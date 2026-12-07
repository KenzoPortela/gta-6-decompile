#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9ffc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/physics/physics_140b25c10.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/peds/peds_14194ef50.h"
#include "americas/src/sub_story/game/peds/peds_141a081a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_141c29be0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c88120.h"
#include "americas/src/sub_story/game/physics/physics_1420ad100.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/audio/audio_144cb6520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"

uint64_t sub_141b9ffc0(struct s_140b21df0_0 *a1, struct s_141b9ffc0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(0, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 1, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_141ba0130(a2);
        sub_140b21df0(a1, v1, 1, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbce70, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

uint64_t class_146720e30::vf13(struct class_146699e40 *a2)
{
    struct s_141ba0090_32 *v1;
    uint64_t v2;
    struct s_141ba0090_33 *v3;
    void *v4;

    v1 = (struct s_141ba0090_32 *)sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)));
    this->f0x620_64 = (uint64_t)v1;
    v2 = sub_144da28f0(v1->f0x9c_32);
    this->f0x74a_8 = (this->f0x74a_8 & 0xdf) | ((uint8_t)v2 << 5);
    sub_140b21fa0(this, a2);
    sub_141ba0290(this);
    v3 = (struct s_141ba0090_33 *)sub_14531ddb0(*(uint32_u *)(this->f0x620_64 + 156));
    if (v3 != NULL) {
        v3 = (struct s_141ba0090_33 *)v3->f0xa8_64;
        if (v3 != NULL) {
            v4 = *(ptr_u *)(((char *)((void *)v3)) + 352);
            if (v4 != NULL) {
                return sub_144cb6520(this, v4);
            }
        }
    }
    return (uint64_t)v3;
}

void *sub_141ba0130(struct s_141ba0130_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_141ba0130_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbce60));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_146720e30 *)((struct class_146720e30 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}

void sub_141ba0290(struct class_146720e30 *a1)
{
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v8, *v27, *v52;
    struct s_144ee2e80_0 *v2, *v51;
    struct s_141ba0290_32 *v3;
    struct class_1465a20c0 *v4;
    uint8_t v5, v26;
    uint64_t v6, v9, v12, v28, v31;
    v256_t v7, v10, v11, v15, v16, v17, v18, v20, v21, v22, v29, v30, v34, v35, v36, v37, v39, v40, v41;
    uint128_t v13, v14, v19, v32, v33, v38, v54, v55, v57, v58, v60, v61, v63, v64, v69, v70, v72, v73,
        v75, v76, v78, v79;
    float v23, v24, v42, v43, v45, v46, v48, v49;
    struct s_141ba0290_33 *v25;
    struct s_141ba0290_34 *v44;
    struct s_141ba0290_35 *v47;
    struct s_140a62ee0_1 *v50;
    struct s_141ba0290_36 *v53;
    struct s_141ba0290_37 *v56;
    struct s_141ba0290_38 *v59;
    struct s_141ba0290_39 *v62;
    struct s_140a62ee0_0 *v65;
    struct s_141ba0290_40 *v66;
    struct s_141ba0290_41 *v67;
    struct s_141ba0290_42 *v68;
    struct s_141ba0290_43 *v71;
    struct s_141ba0290_44 *v74;
    struct s_141ba0290_45 *v77;
    struct s_140a62ee0_0 *v80;
    struct s_141ba0290_46 *v81;
    struct s_141ba0290_47 *v82;

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (struct s_141ba0290_32 *)sub_144ee2e80(v2, v1, 0);
    if (v3 != NULL) {
        v4 = (struct class_1465a20c0 *)sub_141ba0bf0(a1->f0x744_8);
        a1->f0x628_64 = (uint64_t)v4;
        sub_140a62c10(((struct class_1466754f0 *)(v3)), v4);
        v5 = a1->f0x744_8;
        if (v5 != 0) {
            v6 = (uint64_t)v5 - 1;
            v7 = concat256_128(__clobbered_ymm6h, xmm6);
            v8 = ((char *)((void *)v3)) + 128;
            v9 = (uint32_t)((uint64_t)v5 + 7) & 0xfffffff8;
            v10 = xor256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v11 = zext256_32(as_u32(1.0f / (float)(int64_t)(uint64_t)(uint32_t)((((uint32_t)((uint64_t)v5 - 2) * (uint64_t)(uint32_t)v6) >> 1) + ((uint64_t)v5 << 1) - 1)));
            v12 = 0;
            v13 = u128(0x400000003, 0x200000001);
            v14 = u128(0x800000007, 0x600000005);
            do {
                v15 = concat256_128(v14, v13);
                v16 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
                v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
                v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v_eq32x8(v7, v7));
                v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
                v20 = v_add32x8(v15, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v21 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v15, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v15, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v_shuffle32x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0));
                v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v8,   v12,   trunc128_256(v22),   trunc128_256(v21),   extract128_256(v22, 128),   extract128_256(v21, 128));
                v12 = v12 + 8;
                v13 = trunc128_256(v20);
                v14 = extract128_256(v20, 128);
            } while (v9 != v12);
            xmm7 = u128(0x4b0000004b000000, 0x4b0000004b000000);
        }
        v3->f0x58_64 = 0;
        v23 = a1->f0x130_f32;
        v3->f0x60_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v23), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v23, 1000.0f)), 0, 32), 0x447a0000);
        v24 = a1->f0x134_f32;
        v3->f0x64_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v24), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v24, 1000.0f)), 0, 32), 0x447a0000);
        v3->f0x68_32 = 0;
        v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v1 = (void *)a1->f0x18_64;
    }
    v25 = (struct s_141ba0290_33 *)sub_144ee2e80(v2, v1, 1);
    if (v25 != NULL) {
        v26 = a1->f0x744_8;
        v27 = ((char *)((void *)v25)) + 128;
        v28 = (uint32_t)((uint64_t)v26 + 8) & 0xfffffff8;
        v29 = or256(v_shuffle64x4(zext256_8(v26), zext256_8(v26), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v30 = zext256_32(as_u32(1.0f / (float)(int64_t)(uint64_t)(uint32_t)((((uint32_t)((uint64_t)v26 - 1) * (uint64_t)v26) >> 1) + ((uint64_t)v26 << 1) + 1)));
        v31 = 0;
        v32 = u128(0x400000003, 0x200000001);
        v33 = u128(0x800000007, 0x600000005);
        do {
            v34 = concat256_128(v33, v32);
            v35 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
            v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
            v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v_eq32x8(zext256_128(xmm7), zext256_128(xmm7)));
            v38 = ((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37));
            v39 = v_add32x8(v34, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v40 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v34, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v34, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v_shuffle32x8(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0));
            v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v27,   v31,   trunc128_256(v41),   trunc128_256(v40),   extract128_256(v41, 128),   extract128_256(v40, 128));
            v31 = v31 + 8;
            v32 = trunc128_256(v39);
            v33 = extract128_256(v39, 128);
        } while (v28 != v31);
        v25->f0x58_64 = 0;
        v42 = a1->f0x130_f32;
        v25->f0x60_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v42), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v42, 1000.0f)), 0, 32), 0x447a0000);
        v43 = a1->f0x134_f32;
        v25->f0x64_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v43), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v43, 1000.0f)), 0, 32), 0x447a0000);
        v25->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v44 = (struct s_141ba0290_34 *)sub_144ee2e80(v2, v1, 2);
    if (v44 != NULL) {
        v44->f0x78_8 = 6;
        v44->f0x58_64 = 0;
        v45 = a1->f0x130_f32;
        v44->f0x60_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v45), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v45, 1000.0f)), 0, 32), 0x447a0000);
        v46 = a1->f0x134_f32;
        v44->f0x64_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v46), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v46, 1000.0f)), 0, 32), 0x447a0000);
        v44->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v47 = (struct s_141ba0290_35 *)sub_144ee2e80(v2, v1, 3);
    if (v47 != NULL) {
        v47->f0x78_8 = 6;
        v47->f0x58_64 = 0;
        v48 = a1->f0x130_f32;
        v47->f0x60_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v48), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v48, 1000.0f)), 0, 32), 0x447a0000);
        v49 = a1->f0x134_f32;
        v47->f0x64_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v49), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v49, 1000.0f)), 0, 32), 0x447a0000);
        v47->f0x68_32 = 0;
    }
    v50 = (struct s_140a62ee0_1 *)sub_141ba0e40((a1->f0x74a_8 & 0x20) >> 5);
    a1->f0x630_64 = (uint64_t)v50;
    v51 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v52 = (void *)a1->f0x18_64;
    v53 = (struct s_141ba0290_36 *)sub_144ee2e80(v51, v52, 6);
    if (v53 != NULL) {
        v53->f0x78_8 = 1;
        v53->f0x58_64 = 0;
        v54 = a1->f0x130_64;
        v55 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54);
        v53->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v54) & v_fcmp_olt32x4(v55, u128(0x447a0000447a0000, 0x447a0000447a0000)), v55, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v53->f0x68_32 = 0;
        v52 = (void *)a1->f0x18_64;
    }
    v56 = (struct s_141ba0290_37 *)sub_144ee2e80(v51, v52, 4);
    if (v56 != NULL) {
        v56->f0x78_8 = 6;
        v56->f0x58_64 = 0;
        v57 = a1->f0x130_64;
        v58 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57);
        v56->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v57) & v_fcmp_olt32x4(v58, u128(0x447a0000447a0000, 0x447a0000447a0000)), v58, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v56->f0x68_32 = 0;
        v52 = (void *)a1->f0x18_64;
    }
    v59 = (struct s_141ba0290_38 *)sub_144ee2e80(v51, v52, 8);
    if (v59 != NULL) {
        v59->f0x78_32 = 0x3f7ae148;
        v59->f0x58_64 = 0;
        v60 = a1->f0x130_64;
        v61 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60);
        v59->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v60) & v_fcmp_olt32x4(v61, u128(0x447a0000447a0000, 0x447a0000447a0000)), v61, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v59->f0x68_32 = 0;
        v52 = (void *)a1->f0x18_64;
    }
    v62 = (struct s_141ba0290_39 *)sub_144ee2e80(v51, v52, 12);
    if (v62 != NULL) {
        v62->f0x78_8 = 8;
        v62->f0x58_64 = 0;
        v63 = a1->f0x130_64;
        v64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63);
        v62->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v63) & v_fcmp_olt32x4(v64, u128(0x447a0000447a0000, 0x447a0000447a0000)), v64, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v62->f0x68_32 = 0;
        v52 = (void *)a1->f0x18_64;
    }
    v65 = (struct s_140a62ee0_0 *)sub_144ee2e80(v51, v52, 10);
    if (v65 != NULL) {
        sub_140a62ee0(v65, v50);
        v51 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v52 = (void *)a1->f0x18_64;
    }
    v66 = (struct s_141ba0290_40 *)sub_144ee2e80(v51, v52, 14);
    if (v66 != NULL) {
        v66->f0x78_32 = 0x3f7fff58;
        v66->f0x58_64 = 0;
        v66->f0x68_32 = 0;
        v52 = (void *)a1->f0x18_64;
    }
    v67 = (struct s_141ba0290_41 *)sub_144ee2e80(v51, v52, 16);
    if (v67 != NULL) {
        v67->f0x78_8 = 8;
        v67->f0x58_64 = 0;
        v67->f0x68_32 = 0;
        v52 = (void *)a1->f0x18_64;
    }
    v68 = (struct s_141ba0290_42 *)sub_144ee2e80(v51, v52, 7);
    if (v68 != NULL) {
        v68->f0x78_8 = 1;
        v68->f0x58_64 = 0;
        v69 = a1->f0x130_64;
        v70 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69);
        v68->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v69) & v_fcmp_olt32x4(v70, u128(0x447a0000447a0000, 0x447a0000447a0000)), v70, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v68->f0x68_32 = 0;
        v52 = (void *)a1->f0x18_64;
    }
    v71 = (struct s_141ba0290_43 *)sub_144ee2e80(v51, v52, 5);
    if (v71 != NULL) {
        v71->f0x78_8 = 6;
        v71->f0x58_64 = 0;
        v72 = a1->f0x130_64;
        v73 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v72);
        v71->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v72) & v_fcmp_olt32x4(v73, u128(0x447a0000447a0000, 0x447a0000447a0000)), v73, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v71->f0x68_32 = 0;
        v52 = (void *)a1->f0x18_64;
    }
    v74 = (struct s_141ba0290_44 *)sub_144ee2e80(v51, v52, 9);
    if (v74 != NULL) {
        v74->f0x78_32 = 0x3f7ae148;
        v74->f0x58_64 = 0;
        v75 = a1->f0x130_64;
        v76 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75);
        v74->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v75) & v_fcmp_olt32x4(v76, u128(0x447a0000447a0000, 0x447a0000447a0000)), v76, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v74->f0x68_32 = 0;
        v52 = (void *)a1->f0x18_64;
    }
    v77 = (struct s_141ba0290_45 *)sub_144ee2e80(v51, v52, 13);
    if (v77 != NULL) {
        v77->f0x78_8 = 8;
        v77->f0x58_64 = 0;
        v78 = a1->f0x130_64;
        v79 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v78);
        v77->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v78) & v_fcmp_olt32x4(v79, u128(0x447a0000447a0000, 0x447a0000447a0000)), v79, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v77->f0x68_32 = 0;
        v52 = (void *)a1->f0x18_64;
    }
    v80 = (struct s_140a62ee0_0 *)sub_144ee2e80(v51, v52, 11);
    if (v80 != NULL) {
        sub_140a62ee0(v80, ((struct class_1465a20c0 *)(a1->f0x630_64)));
        v51 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v52 = (void *)a1->f0x18_64;
    }
    v81 = (struct s_141ba0290_46 *)sub_144ee2e80(v51, v52, 15);
    if (v81 != NULL) {
        v81->f0x78_32 = 0x3f7fff58;
        v81->f0x58_64 = 0;
        v81->f0x68_32 = 0;
        v52 = (void *)a1->f0x18_64;
    }
    v82 = (struct s_141ba0290_47 *)sub_144ee2e80(v51, v52, 17);
    if (v82 != NULL) {
        v82->f0x78_8 = 8;
        v82->f0x58_64 = 0;
        v82->f0x68_32 = 0;
    }
    return;
}

struct class_1465a20c0 *sub_141ba0bf0(uint8_t a1)
{
    struct class_1465a20c0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v16, v17;
    struct s_1420ad100_0 *v18;
    struct s_14536c310_0 *v19;
    uint32_t v20;
    uint128_t local_68;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbcf08)));
    v1 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbcef0));
    if (((a1 > 6) | (v1 != NULL)) == 0) {
        v1 = (struct class_1465a20c0 *)sub_144f97130(112);
        if (v1 != NULL) {
            ((struct class_1465a20c0 *)(v1))->ctor_3(a1);
        }
        *(ptr_u *)&g_14abbcef0 = v1;
        v2 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v2, v2), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v2, v2), u128(0x3f800000, 0x0));
        v4 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v4, v4), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v4, v4), 0x3f80000000000000);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v8, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = u128(0x3f80000000000000, 0x0);
        } else {
            v10 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v8, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), 0x3f80000000000000, v5);
            v11 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7))), v_fadd32x4(v8, 0x3f800000), 0, 1, 2, 4);
            v12 = v_fmul32x4(v11, v11);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        }
        if (a1 != 0) {
            v16 = (uint32_t)a1 << 2;
            v17 = 0;
            do {
                v18 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbcef0));
                v19 = (struct s_14536c310_0 *)sub_141a08800(v18, *(uint32_u *)(g_1467248c0 + v17), ((struct s_141a08800_2 *)(((char *)((void *)v18)) + 24)));
                local_68 = v9;
                sub_140b25c10(v19, 2, -0.17453292f, 0.17453292f, 0x3f32b8c2, 0x3f32b8c2, ((uint64_t)(&local_68)));
                v17 = v17 + 4;
            } while (v16 != v17);
            v1 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbcef0));
        }
    }
    if (v1 != NULL) {
        v20 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbcf08)));
    return v1;
}

void *sub_141ba0e40(uint8_t a1)
{
    uint64_t v1;
    struct class_1465a20c0 *v2, *v3, *v19, *v21, *v23, *v25, *v27;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_14536c310_0 *v18;
    struct s_14536c310_0 *v20;
    struct s_14536c310_0 *v22;
    struct s_14536c310_0 *v24;
    struct s_14536c310_0 *v26;
    struct s_14536c310_0 *v28;
    uint32_t v29;
    uint128_t local_68;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbcf28)));
    v1 = a1 != 0 ? (uint64_t)&g_14abbcf00 : (uint64_t)&g_14abbcef8;
    v2 = ((struct class_1465a20c0 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        v3 = (struct class_1465a20c0 *)sub_144f97130(112);
        if (v3 != NULL) {
            ((struct class_1465a20c0 *)(v3))->ctor_3(6);
        }
        *(ptr_u *)v1 = v3;
        v4 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v4, v4), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v4, v4), u128(0x3f800000, 0x0));
        v6 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), 0x3f800000);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v5), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v11 = u128(0x3f80000000000000, 0x0);
        } else {
            v12 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v10, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), 0x3f80000000000000, v7);
            v13 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_shuffle32x4(v5, v5, 1, 2, 4, 7))), v_fadd32x4(v10, 0x3f800000), 0, 1, 2, 4);
            v14 = v_fmul32x4(v13, v13);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        }
        v18 = (struct s_14536c310_0 *)sub_141a08800(v3, 0x3363e579, ((struct s_141a08800_2 *)(((char *)((void *)v3)) + 24)));
        local_68 = v11;
        sub_140b25c10(v18, 2, -1.9198622f, 1.5707964f, 0x401c61aa, 0x401c61aa, ((uint64_t)(&local_68)));
        v19 = ((struct class_1465a20c0 *)(*(ptr_u *)v1));
        v20 = (struct s_14536c310_0 *)sub_141a08800(v19, 0x52ea8fa, ((struct s_141a08800_2 *)(((char *)((void *)v19)) + 24)));
        local_68 = v11;
        sub_140b25c10(v20, 2, -1.3962634f, 1.3962634f, 0x40060a92, 0x401c61aa, ((uint64_t)(&local_68)));
        v21 = ((struct class_1465a20c0 *)(*(ptr_u *)v1));
        v22 = (struct s_14536c310_0 *)sub_141a08800(v21, 0xa49bbd43, ((struct s_141a08800_2 *)(((char *)((void *)v21)) + 24)));
        local_68 = v11;
        sub_140b25c10(v22, 2, -2.268928f, 1.8325957f, 0x3ff5be0b, 0x3ff5be0b, ((uint64_t)(&local_68)));
        v23 = ((struct class_1465a20c0 *)(*(ptr_u *)v1));
        v24 = (struct s_14536c310_0 *)sub_141a08800(v23, 0x295d8f8, ((struct s_141a08800_2 *)(((char *)((void *)v23)) + 24)));
        local_68 = v11;
        sub_140b25c10(v24, 2, -1.5707964f, 1.9198622f, 0x401c61aa, 0x401c61aa, ((uint64_t)(&local_68)));
        v25 = ((struct class_1465a20c0 *)(*(ptr_u *)v1));
        v26 = (struct s_14536c310_0 *)sub_141a08800(v25, 0xb409b89d, ((struct s_141a08800_2 *)(((char *)((void *)v25)) + 24)));
        local_68 = v11;
        sub_140b25c10(v26, 2, -1.3962634f, 1.3962634f, 0x40060a92, 0x401c61aa, ((uint64_t)(&local_68)));
        v27 = ((struct class_1465a20c0 *)(*(ptr_u *)v1));
        v28 = (struct s_14536c310_0 *)sub_141a08800(v27, 0xb35aba83, ((struct s_141a08800_2 *)(((char *)((void *)v27)) + 24)));
        local_68 = v11;
        sub_140b25c10(v28, 2, -1.8325957f, 2.268928f, 0x3ff5be0b, 0x3ff5be0b, ((uint64_t)(&local_68)));
        v2 = ((struct class_1465a20c0 *)(*(ptr_u *)v1));
        if (v2 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbcf28)));
            return (void *)v2;
        }
    }
    v29 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbcf28)));
    return (void *)v2;
}
