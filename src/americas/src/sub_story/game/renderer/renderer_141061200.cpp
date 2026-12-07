#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141061200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/audio/audio_14004be40.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f00b0.h"
#include "americas/src/sub_story/game/peds/peds_140225a70.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/network/network_14079b160.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f491d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141061c40.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/renderer/renderer_141119d90.h"
#include "americas/src/sub_story/game/network/network_1412e4550.h"
#include "americas/src/sub_story/game/audio/audio_1412e4640.h"
#include "americas/src/sub_story/game/network/network_1412e4700.h"
#include "americas/src/sub_story/game/task/ai_1412ebfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_142034400.h"
#include "americas/src/sub_story/game/script/script_142085a90.h"
#include "americas/src/sub_story/game/camera/camera_142122f00.h"
#include "americas/src/sub_story/game/camera/camera_142122f90.h"
#include "americas/src/sub_story/game/camera/camera_142123000.h"
#include "americas/src/sub_story/game/camera/camera_142123110.h"
#include "americas/src/sub_story/game/camera/camera_142123400.h"
#include "americas/src/sub_story/game/camera/camera_142123450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14487f630.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144db6460.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/task/ai_144e50cc0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46290.h"
#include "americas/src/sub_story/game/physics/physics_144f57030.h"
#include "americas/src/sub_story/game/camera/camera_144f89f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/camera/camera_144ff5cf0.h"
#include "americas/src/sub_story/game/scene/scene_14509de70.h"
#include "americas/src/sub_story/game/renderer/renderer_14509f460.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/scene/scene_14509f620.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1eb0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b290.h"

void class_1466861c0::vf53(struct s_1400580f0_0 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[64];

    if (__builtin_expect(!!(a3 == 6), 1)) {
        sub_141061320(((struct class_146688960 *)(((char *)((void *)this)) + 448)), ((struct s_14023cbc0_0 *)(a2))); return;
    }
    if (a3 != 0) {
        return;
    }
    if (__builtin_expect(!!((int8_t)a2->f0x4a_8 < 0), 0)) {
        sub_141119eb0(this, !((*(uint32_u *)(this->f0x1c8_64 + 688) >> 29) & 1));
    }
    if ((uint8_t)sub_1410612d0(((struct class_1463cd830 *)(this->f0x48_64)), this->f0x70_32) != 0) {
        v1 = ((char *)((void *)this)) + 448;
        sub_141061c40(((struct class_146688960 *)(v1)), ((struct s_14029a420_1 *)(local_58)), local_68, local_78, ((uint64_t)(local_88)));
        sub_140ac30a0(((struct class_146688960 *)(v1)));
    }
    sub_141061300(((struct class_146688960 *)(((char *)((void *)this)) + 448)), ((struct s_14023f840_40 *)(a2))); return;
}

int8_t sub_1410612d0(struct s_1410612d0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_145228e90(a1->f0x497_8);
        v1 = (uint32_t)v2 == a2;
    }
    return v1;
}

void sub_141061300(struct s_141061300_0 *a1, struct s_141061300_1 *a2)
{
    if (*(uint8_t *)&g_14ab5cdb1 != 0 || (a2->f0x497_8 & 0x40) != 0) {
        a1->f0x318_8 = a1->f0x318_8 & 0xfe;
    }
    return;
}

void sub_141061320(struct s_141061320_0 *a1, struct s_141061400_1 *a2)
{
    uint8_t local_3f8[208];
    uint8_t local_328[492];
    uint8_t local_138[140];

    a1->f0x320_32 = 0xffffffff;
    if ((a1->f0x318_8 & 1) != 0) {
        memset(local_328, 0, 336);
        *(v256_u *)&local_328[336] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(v256_u *)&local_328[368] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(v256_u *)&local_328[400] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(uint64_u *)&local_328[432] = 0x1ffff00000000;
        *(uint32_u *)&local_328[488] = 0;
        *(uint32_u *)local_138 = 0x80000000;
        *(uint128_u *)&local_138[12] = 0;
        *(uint32_u *)&local_138[72] = 0xffffffff;
        *(uint32_u *)&local_138[136] = 0xfffcffff;
        sub_144e3ad10(((struct s_14005feb0_1 *)(local_3f8)));
        sub_141061400(a1, a2, ((struct s_14005feb0_1 *)(local_3f8)), 1);
        sub_144e3af50(local_138);
    }
    return;
}

void sub_141061400(struct s_141061400_0 *a1, struct s_141061400_1 *a2, struct s_141061400_2 *a3, uint8_t a4)
{
    struct s_141061400_32 *v1, *v2;
    struct s_140225a70_1 *v3;
    struct s_141061400_33 *v4, *v10, *v11, *v43, *v57;
    uint32_t v5, v12, v15, v23, v25, v26, v29, v30, v36, v37, v39, v55;
    struct s_141061400_34 *v6;
    struct s_141061400_35 *v7;
    bool v8, v40;
    struct s_141061400_36 *v9;
    struct s_1412ebfa0_0 *v13;
    uint128_t v14, v16, v17, v19, v21, v28, v49, v50, v51, v52, v53;
    float v18, v22, v27;
    uint64_t v20, v24, v33, v35, v38, v41, v42, v56;
    struct s_141061400_37 *v31;
    struct s_142085a90_0 *v32;
    struct s_142085a90_0 *v34;
    struct s_141061400_38 *v44;
    struct s_141061400_39 *v45;
    void *v46;
    uint8_t v47, v48, v54;
    struct s_141061400_40 *v58;
    struct s_141061400_41 *v59;
    uint8_t local_11b;
    uint8_t local_11a;
    uint8_t local_119;
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    if ((uint8_t)sub_144f89f80(a2) != 0) {
        return;
    }
    v1 = (struct s_141061400_32 *)sub_14487ff70(a1);
    if (v1 == NULL) {
        if (a1->f0x328_64 != 0) {
            sub_1412e4700(a1);
        }
        v2 = NULL;
    } else {
        if ((int8_t)v1->f0xf9_8 < 0) {
            if (a1->f0x328_64 != 0) {
                sub_1412e4700(a1);
            }
        } else {
            sub_1412e4640(a1);
        }
        v2 = (int8_t)v1->f0xf9_8 > -1 ? v1 : NULL;
    }
    if ((a2->f0x497_8 & 0x40) != 0 && a2->f0x43c_32 == 10) {
        return;
    }
    if ((uint8_t)sub_144f46290() != 0) {
        if ((*(uint8_t *)(a1->f0x8_64 + 694) & 4) == 0) {
            return;
        }
    }
    local_119 = 0;
    local_11a = 0;
    v3 = (struct s_140225a70_1 *)sub_144880490(v2, &local_119, &local_11a);
    sub_141061c40(a1, ((struct s_14029a420_1 *)(local_98)), &local_108, &local_e8, ((uint64_t)(&local_f8)));
    v4 = (struct s_141061400_33 *)a1->f0x8_64;
    local_11b = a4;
    if ((v4->f0x2b4_8 & 0x40) != 0) {
        v5 = v4->f0x310_32;
    } else {
        sub_142122f00(a1, local_118);
        v5 = *(uint32_u *)local_118;
    }
    v6 = (struct s_141061400_34 *)a1->f0x310_64;
    v7 = (struct s_141061400_35 *)sub_140c5d260(a1);
    sub_14552b290(v6, v7->f0x291_8);
    sub_14079b160(v6, v7);
    v8 = v2 == NULL;
    if (!v8) {
        v9 = (struct s_141061400_36 *)v2->f0xe0_64;
        if (v9 != NULL) {
            v6->f0xa0_32 = v9->f0xa0_32;
        }
    }
    v6->f0x3c_32 = v5;
    v10 = (struct s_141061400_33 *)a1->f0x8_64;
    v6->f0x100_64 = v10->f0x2b8_64;
    v6->f0x68_64 = v10->f0x250_64;
    sub_14111a100(a1, local_118);
    v6->f0x68_16 = *(uint16_u *)local_118;
    v11 = (struct s_141061400_33 *)a1->f0x8_64;
    v12 = v11->f0x2b0_64;
    if ((v12 >> 29) & 1) {
        v13 = (struct s_1412ebfa0_0 *)v11->f0x348_64;
        if (v13 == NULL) {
            __unknown("unlifted vcvtps2ph",   v11->f0x234_32,   &v14);
            v6->f0x80_16 = v14;
            v6->f0x8e_8 = v11->f0x300_8;
        } else {
            sub_1412ebfa0(v13, v6);
            v11 = (struct s_141061400_33 *)a1->f0x8_64;
            v12 = v11->f0x2b0_64;
        }
    }
    if (!((v12 >> 8) & 1)) {
        sub_140f491d0(a1, v6);
        v11 = (struct s_141061400_33 *)a1->f0x8_64;
    }
    v15 = v11->f0x270_32;
    v16 = sub_14509f620(local_119, local_11a, v6, 0, v15);
    v17 = sub_142122f90(*(uint32_u *)(a1->f0x8_64 + 832), *(uint64_u *)(a1->f0x378_64 + 72));
    v18 = as_f32((uint32_t)v17) * as_f32((uint32_t)v16);
    v19 = insert128(v17, as_u32(v18), 0, 32);
    *(uint32_u *)local_118 = (uint32_t)sub_14509de70(v15, 0xffffffff);
    v20 = ((int32_t (*)(FD_ANYARGS))sub_1401df0b0)(local_118, 255);
    if (__builtin_expect(!!((uint32_t)v20 != -1), 1)) {
        v21 = sub_14004bd60((uint32_t)v20);
        v22 = as_f32((uint32_t)v21) * v18;
        v19 = insert128(v21, as_u32(v22), 0, 32);
        if (v22 == 0.0f) {
            return;
        }
        sub_14004be40(local_118, (uint32_t)v20);
        v23 = *(uint32_u *)local_118;
        if (v23 != *(uint32_u *)&g_149f361c8) {
            v6->f0x3c_32 = v23;
        }
    }
    v24 = *(uint64_u *)(a1->f0x8_64 + 688);
    if ((v24 >> 8) & 1) {
        local_a8 = local_f8;
        local_b8 = local_108;
        sub_144880500(v24, v6, as_f32((uint32_t)v19) * v6->f0x2c_f32, &local_b8, (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4(v5)), u128(0x3b8080813b808081, 0x3b8080813b808081)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), ((uint64_t)(&local_a8)));
    } else {
        *(uint64_u *)local_118 = 0;
        sub_142123000(a1, v6, local_118);
        v7->f0x143_8 = v7->f0x143_8 | 2;
        v25 = v6->f0x98_32 | 0x2000000;
        v6->f0x98_32 = v25;
        if ((a1->f0x334_32 & 0x1fffffff) == 0) {
            v26 = v25 & 0xffffffdf;
        } else {
            sub_1412e4590(a1, local_110);
            v6->f0x58_64 = *(uint64_u *)local_110;
            v6->f0x60_64 = *(uint64_u *)(a1->f0x8_64 + 760);
            v26 = v6->f0x98_32 | 0x20;
        }
        v6->f0x98_32 = v26;
        v27 = v6->f0xfc_f32;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v27) ^ u128(0x8000000080000000, 0x8000000080000000))), v27))) {
            v6->f0x98_32 = v26 | 0x200;
        }
        a1->f0x78_64 = *(uint64_u *)(a1->f0x8_64 + 760);
        sub_1412e4590(a1, local_110);
        a1->f0x70_64 = *(uint64_u *)local_110;
        if (v8) {
            sub_142034400(a3, a1);
            ((void * (*)(FD_ANYARGS))sub_140225a70)(a3, v3,   &v28);
            v29 = 0;
            v30 = 0;
        } else {
            sub_1401f00b0(a3, v2);
            ((void * (*)(FD_ANYARGS))sub_140225a70)(a3, v3,   &v28);
            v29 = v2->f0xb0_32;
            v30 = (v2->f0xf8_32 & 4) << 24;
        }
        *(uint32_u *)local_110 = v29;
        v31 = (struct s_141061400_37 *)a1->f0x378_64;
        if (__builtin_expect(!!(v31->f0x1b0_8 == 0), 1)) {
            v32 = (struct s_142085a90_0 *)v31->f0x128_64;
            if (v32 != NULL) {
                v33 = ((int8_t (*)(FD_ANYARGS))sub_142085a90)(v32,   &v28);
                v31 = (struct s_141061400_37 *)a1->f0x378_64;
                if ((uint8_t)v33 != 0) goto L_b48;
            }
            v34 = (struct s_142085a90_0 *)v31->f0x110_64;
            if (__builtin_expect(!!(v34 != NULL), 1)) {
                v35 = ((int8_t (*)(FD_ANYARGS))sub_142085a90)(v34,   &v28);
                if ((uint8_t)v35 != 0) {
                    v31 = (struct s_141061400_37 *)a1->f0x378_64;
                    goto L_b48;
                }
            }
            if (v3 != NULL) goto L_b49;
            if (__builtin_expect(!!(v30 == 0), 0)) {
                v36 = 0;
                goto L_b54;
            }
            goto L_b49;
        }
    L_b48:
        a3->f0x83_8 = a3->f0x83_8 | 8;
        v31->f0x1b0_8 = 0;
        v30 = 0x4000000;
    L_b49:
        v37 = *(uint32_u *)&g_149f36178;
        v38 = *(uint32_u *)&g_149f3617c;
        for (;;) {
            if ((uint32_t)v38 == v37) break;
            v39 = atomic_cas32((uint64_t)&g_149f3617c, (uint32_t)v38, (uint32_t)(v38 + 1));
            v40 = (uint32_t)v38 == v39;
            v41 = v40 ? v38 : (uint64_t)v39;
            if ((uint32_t)v38 == v39) {
                *(ptr_u *)(*(uint64_u *)&g_149f36180 + ((uint64_t)(uint32_t)v41 << 3)) = a1;
                break;
            }
            v38 = v41;
        }
        v36 = v30;
    L_b54:
        v42 = sub_14509f460(insert128(v28, v6->f0x68_16, 0, 16));
        v43 = (struct s_141061400_33 *)a1->f0x8_64;
        if (__builtin_expect(!!(!v8 && (uint8_t)v42 != 0 && (int8_t)v43->f0x2b1_8 <= -1), 1)) {
            v44 = (struct s_141061400_38 *)v2->f0xe8_64;
            if (v44 != NULL) {
                v45 = (struct s_141061400_39 *)sub_14509f480(v44->f0x9c_32);
                if (v45 != NULL) {
                    v46 = (void *)sub_144e9db80(v45->f0x14_32, ((struct s_140348d30_0 *)(v45->f0x18_64)), v6->f0xa0_32);
                    if (v46 != NULL) {
                        sub_1400f2130(v46, ((char *)((void *)v6)) + 104);
                        v43 = (struct s_141061400_33 *)a1->f0x8_64;
                    }
                }
            }
        }
        v47 = (a3->f0x3c2_8 & 0xf7) | ((uint8_t)(v43->f0x2b0_64 >> 44) & 8);
        a3->f0x3c2_8 = v47;
        v48 = (v47 & 0xef) | ((uint8_t)(*(uint64_u *)(a1->f0x8_64 + 688) >> 44) & 0x10);
        a3->f0x3c2_8 = v48;
        a3->f0x3c2_8 = (v48 & 0xdf) | ((uint8_t)(*(uint64_u *)(a1->f0x8_64 + 688) >> 44) & 0x20);
        sub_140227b20(v2, a3, local_98, v19, ((uint64_t)(local_110)), v36, ((uint64_t)(v6)), 1);
        sub_142123110(a1, a3, ((struct s_1410e79b0_0 *)(((char *)((void *)v6)) + 104)));
        sub_144e9e0a0(((char *)((void *)a3)) + 704, ((char *)((void *)a1)) + 820);
        local_c8 = local_e8;
        v49 = local_108;
        local_d8 = v49;
        sub_144e50cc0(a3, &local_d8, &local_c8);
        v50 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        v51 = a1->f0x20c_32;
        *(uint128_t *)(((char *)((void *)a3)) + 176) = v_shuffle32x4(v_shuffle32x4(insert128(v51, (uint64_t)v50, 64, 64), v50, 0, 2, 5, 7), v51, 0, 1, 2, 4);
        v52 = *(uint128_u *)(((char *)((void *)a1)) + 516);
        v53 = a1->f0x200_32;
        *(uint128_t *)(((char *)((void *)a3)) + 160) = v_shuffle32x4(v_shuffle32x4(insert128(v53, (uint64_t)v52, 64, 64), v52, 0, 2, 5, 7), v53, 0, 1, 2, 4);
        sub_140ac30a0(a1);
        if (((uint32_t)a3->f0x7c_16 & 0x180) != 0) {
            sub_1451d1eb0(a3, ((void *)(*(uint64_u *)local_118)));
        }
        sub_1410da1b0(a1, a3);
        v54 = local_11b;
        if (v2 == NULL && a3->f0x366_8 == 1 && a3->f0x288_64 != 0) {
            v55 = *(uint32_u *)(a1->f0x378_64 + 436);
            sub_144ff5cf0(a3, v55);
            if ((*(uint8_t *)(a1->f0x8_64 + 694) & 0x40) != 0) {
                v56 = sub_144d9d7a0((uint16_t)v55, v55 >> 16);
                a3->f0x7c_32 = (a3->f0x7c_32 & 0xfffffffc) - (uint8_t)v56 + 2;
            }
            a3->f0x3bc_16 = (uint16_t)sub_144f57030(0, v55, 0, 0);
        }
        v57 = (struct s_141061400_33 *)a1->f0x8_64;
        a3->f0x380_32 = v57->f0x2c0_32;
        if ((v57->f0x2b7_8 & 1) != 0) {
            v58 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
            if (v58 != NULL) {
                a3->f0x3c3_8 = a3->f0x3c3_8 | 4;
                sub_144db6460(a3, ((struct s_14003d350_38 *)(v58)));
                v59 = (struct s_141061400_41 *)sub_144f99da0(v58->f0x9c_32);
                while (v59 != NULL) {
                    sub_144db6460(a3, ((struct s_14003d350_38 *)(v59)));
                    v59 = (struct s_141061400_41 *)sub_144f99dc0(v59->f0x9c_32);
                }
            }
        }
        if (v54 != 0) {
            sub_142123400(((struct s_1402c8600_2 *)(a1)), a3, *(uint64_u *)local_118);
        }
        sub_142123450(a1, v6, a3, local_98);
    }
    return;
}
