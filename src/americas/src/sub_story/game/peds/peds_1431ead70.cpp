#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431ead70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/peds/peds_1402653d0.h"
#include "americas/src/sub_story/game/stats/stats_14026b140.h"
#include "americas/src/sub_story/game/stats/stats_14026bbe0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/renderer/renderer_140e063e0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"
#include "americas/src/sub_story/game/audio/audio_1411cef10.h"
#include "americas/src/sub_story/game/network/network_141221ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f60f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4190.h"
#include "americas/src/sub_story/game/peds/peds_1431e02b0.h"
#include "americas/src/sub_story/game/peds/peds_1431e8710.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/task/ai_145243d50.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_1453453d0.h"
#include "americas/src/sub_story/game/physics/physics_1453454b0.h"
#include "americas/src/sub_story/game/peds/peds_1453457a0.h"
#include "americas/src/sub_story/game/peds/peds_145345e70.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2510.h"

int32_t class_1463d7ac0::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_14018f440_16 *a4)
{
    struct s_145243df0_0 *v1;
    struct s_1431ead70_32 *v2;
    void *v3, *v9;
    uint128_t v4, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v5;
    float v7, v8;
    uint64_t v19;
    uint8_t local_7c[4];
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_145243df0_0 *)sub_144d9f7c0(a3->f0x9c_32);
    v2 = (struct s_1431ead70_32 *)sub_1403ccb30(this->f0x1c_32, this->f0x20_32, v1);
    v3 = (void *)(this->f0x30_64 + 0x439c);
    *(uint64_u *)local_68 = v2->f0x0_64;
    *(uint64_u *)&local_68[8] = v2->f0x8_64;
    sub_1403cd040(((struct s_1403cd040_0 *)(local_58)), a3, ((struct s_140341340_1 *)(local_68)), ((struct s_1403cd040_3 *)(v3)), 0);
    v4 = sub_144e2d5a0(((struct s_140341340_1 *)(local_58)), a3, local_7c, 2, 0);
    v5 = this->f0x20_32 - 1;
    v6 = sub_1456d2510(v1, v5 < 5 ? v5 : 5, v4, a4->f0x14c_32);
    v7 = this->f0x48_f32;
    v8 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)!(as_f32((uint32_t)v6) <= 0.0f), 0, 32), insert128(a2, as_u32(as_f32((uint32_t)a2) * 6.0f), 0, 32), a2));
    this->f0x48_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < v8), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v7 - v8));
    v9 = (void *)this->f0x10_64;
    if (*(uint32_u *)(((char *)(v9)) + 8) != 0xe94d9038) {
        v10 = 0;
    } else {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(sub_144e63d10(a3->f0x9c_32) + 1600)), &local_78);
        v11 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)), local_78);
        v14 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)a3)) + 64)), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)a3)) + 80)), 0, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)a3)) + 96)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
        v9 = (void *)this->f0x10_64;
    }
    *(uint128_t *)(((char *)((void *)this)) + 96) = v10;
    this->f0x4c_f32 = 1.0f / *(float_u *)(((char *)(v9)) + ((uint64_t)((uint32_t)this->f0x3c_8 ^ 1) << 2) + 2932);
    if (this->f0x20_32 == 1 || v2->f0xc_32 == 0) {
        v19 = this->sub_1431eb290(a2, a3, a4);
    } else {
        v19 = this->sub_1431eb150(a2, a3, ((struct s_140e06560_0 *)(a4)));
    }
    return v19;
}

int32_t class_1463d7ac0::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_14018f440_16 *a4)
{
    return this->vf0(a2, a3, a4);
}

struct s_1431eaf70_16 *class_1463d7ac0::vf4(struct s_1431e98a0_1 *a2)
{
    struct s_1431eaf70_16 *v1;
    uint128_t v2;
    uint32_t v3;

    v1 = (struct s_1431eaf70_16 *)this->f0x10_64;
    if (v1->f0x8_32 != 0xe94d9038) {
        v2 = 0;
        v3 = 0xc0a00000;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)this)) + 96);
        a2->f0x2c_32 = 1;
        a2->f0x34_32 = 0x40a00000;
        v3 = 0x41200000;
    }
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v2;
    a2->f0x24_32 = v3;
    return v1;
}

int8_t class_1463d7ac0::vf9()
{
    return (this->f0x51_8 | this->f0x50_8) & 1;
}

int8_t class_1463d7ac0::vf11()
{
    return 0.0f >= this->f0x48_f32;
}

int8_t class_1463d7ac0::vf15()
{
    return this->f0x51_8 ^ 1;
}

void *class_1463d7ac0::vf18()
{
    struct s_1431eaff0_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(ptr_u *)v10 = (void *)&g_1463d6590;
            v11 = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)(v10)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)(v10)) + 8) = v11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 36) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 36) = this->f0x24_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 40) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 40) = this->f0x28_32;
            *(uint128_t *)(((char *)(v10)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            *(uint8_t *)(((char *)(v10)) + 64) = this->f0x40_8;
            *(ptr_u *)v10 = (void *)&g_1463d7ac0;
            *(v256_u *)(((char *)(v10)) + 72) = *(v256_u *)(((char *)((void *)this)) + 72);
            *(uint64_u *)(((char *)(v10)) + 104) = this->f0x68_64;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463d7ac0::sub_1431eb150(uint128_t a2, struct s_1400016d0_33 *a3, struct s_140e06560_0 *a4)
{
    struct s_1431f06d0_1 *v1;
    uint32_t v2, v5;
    struct s_1431eb150_32 *v3;
    struct s_1431f06d0_2 *v4;
    struct s_1431eeb50_2 *v6;
    struct s_1431eeb50_3 *v7;

    v1 = (struct s_1431f06d0_1 *)this->f0x10_64;
    if (this->f0x18_32 != 1) {
        v2 = this->f0x1c_32;
        v3 = (struct s_1431eb150_32 *)sub_1431e02b0(v1, v2);
        if ((*(uint8_t *)(((char *)(sub_144d9f7c0(a3->f0x9c_32))) + 371) & 0x20) != 0 || this->f0x52_8 != 0) {
            this->sub_1431f2360(a2, a3, ((struct s_1400f5540_0 *)(a4)));
        } else {
            v4 = (struct s_1431f06d0_2 *)sub_145243f40(v1, v2);
            this->sub_1431f06d0(v1, v4, ((struct s_1431f06d0_3 *)(v3)), ((uint64_t)(a4)), ((uint64_t)(a3)), (uint32_t)a2, this->f0x4c_32, this->f0x20_32, this->f0x30_64);
        }
        if (this->f0x3d_8 == 1) {
            this->f0x48_32 = (uint32_t)sub_14503ff50(v3->f0x5c_32, v3->f0x60_32);
        }
    } else {
        v5 = this->f0x20_32;
        v6 = (struct s_1431eeb50_2 *)sub_145243f40(v1, v5);
        v7 = (struct s_1431eeb50_3 *)sub_1431e02b0(v1, v5);
        this->sub_1431eeb50(v1, v6, v7, ((uint64_t)(a4)), ((uint64_t)(a3)), (uint32_t)a2, this->f0x4c_32, v5, this->f0x30_64);
    }
    this->f0x50_8 = 0;
    a4->f0x144_8 = 0;
    return 0;
}

int8_t class_1463d7ac0::sub_1431eb290(float a2, struct s_1400016d0_33 *a3, struct s_14018f440_16 *a4)
{
    uint32_t v1, v4, v8, v13, v14, v24, v53, v59, v61, v78;
    struct s_1431eb290_32 *v2;
    uint64_t v3, v5, v7, v9, v11, v22;
    void *v6, *v16, *v18, *v70;
    uint16_t v10;
    uint128_t v12, v15, v19, v20, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v49, v51, v60, v62, v65, v68, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v103;
    struct s_1431eb290_34 *v17;
    uint8_t v21, v52, v57, v69, v75, v76, v106;
    struct s_1431eb290_35 *v23;
    float v47, v48, v50, v56, v63, v64, v66, v73, v74, v101, v102, v104, v105;
    struct s_1431eb290_39 *v54;
    struct s_1431eb290_40 *v55;
    struct s_1431eb290_41 *v58;
    struct s_1431eb290_42 *v67;
    struct s_1431eb290_36 *v71;
    struct s_1431eb290_37 *v72;
    struct s_1431eb290_38 *v77;
    uint8_t local_1b1;
    uint32_t local_1b0;
    uint8_t local_1ac[36];
    uint8_t local_188[20];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = a3->f0x9c_32;
    *(ptr_u *)&local_1ac[20] = a3;
    v2 = (struct s_1431eb290_32 *)sub_144d9f7c0(v1);
    v3 = this->f0x10_64;
    v4 = this->f0x1c_32;
    *(uint64_u *)&local_1ac[12] = ((uint64_u)(sub_145243f40(((void *)(v3)), v4)));
    v5 = ((uint64_t)(sub_1431e02b0(((void *)(v3)), v4)));
    v6 = ((char *)((void *)v2)) + 5296;
    *(uint64_u *)&local_1ac[4] = v5;
    v7 = sub_144e2caf0(((struct s_140030d60_0 *)(v6)));
    v8 = v2->f0x170_32 & 0x800;
    v9 = sub_145128170(((struct s_140030d60_0 *)(v6)));
    v10 = v2->f0x170_32;
    v11 = sub_144def740(*(uint32_u *)(this->f0x30_64 + 0x42f8), 4);
    v12 = a4->f0x14c_32;
    local_1b1 = v11;
    v13 = this->f0x1c_32;
    *(ptr_u *)&local_1ac[28] = a4;
    v14 = v13 - 1;
    v15 = sub_145243f60(v2, v14 < 5 ? v14 : 5, v12);
    if ((uint8_t)v7 != 0) {
        if (v8 == 0) {
            v16 = ((char *)((void *)v2)) + 5520;
            sub_140066dc0(((struct s_140066dc0_0 *)(v16)));
            v17 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_1ac[28]));
            local_e8 = *(uint128_t *)v16;
            sub_1431ebcb0(v17, &local_e8);
            v18 = ((char *)((void *)v2)) + 5584;
            sub_1402653d0(((struct s_140030e40_0 *)(v18)));
            sub_144fb8210(((struct s_140030e40_0 *)(v18)), local_f8, 1);
            sub_1431ebd80(v17, local_f8);
            sub_1431ebe50(v17, v2->f0x1610_64);
            sub_1431ebed0(((struct s_1431ebed0_0 *)(*(uint64_u *)&local_1ac[12])), ((struct s_1431ebed0_1 *)(*(uint64_u *)&local_1ac[4])), v17, ((struct s_140001440_32 *)(*(uint64_u *)&local_1ac[20])), a2, this->f0x4c_32, this->f0x1c_32);
            *(uint32_u *)local_188 = 0;
            local_1b0 = 0;
            *(uint32_u *)local_1ac = 0;
            if (__builtin_expect(!!((uint8_t)sub_140af11b0(((struct s_140030170_0 *)(this->f0x30_64)), local_188) == 0), 0)) {
                v19 = 0x3e4ccccd;
            } else {
                v19 = (uint128_t)as_u32(f32_max_x86(*(float_u *)local_188, 0.2f));
            }
            v20 = sub_140705220(v6);
            v21 = as_f32((uint32_t)v19) > as_f32((uint32_t)v20);
            v22 = sub_1431ed6c0(((struct s_1431ed6c0_0 *)(this->f0x30_64)), &local_1b0, local_1ac);
            if ((uint8_t)v22 != 0) {
                v23 = (struct s_1431eb290_35 *)sub_144ecfea0(v2);
                local_168 = *(uint128_t *)v23;
                v24 = v23->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v24, 1,   &v25);
                sub_1414f69c0(v17, &local_108);
                v26 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_108);
                v27 = v_fmul32x4(v26, v26);
                v28 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
                v29 = v_fmuladd32x4(v26, v28, v_fmul32x4(v_shuffle32x4(v26, v26, 1, 0, 4, 4), v_shuffle32x4(v26, v26, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v30 = (uint32_t)v26;
                v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v29, v29)));
                v32 = rsqrtps(v31);
                v33 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v29, v29, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v34 = v_shuffle32x4(0, v33, 4, 1, 2, 3);
                v35 = v_select32x4(v34, v28, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v27, v_shuffle32x4(v27, v27, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31), 0, 5, 2, 3));
                v36 = v_select32x4(v34, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29);
                v37 = rcpps(v35);
                v38 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
                v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v36);
                v40 = rcpps(v39);
                v41 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v42 = v_select32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v39);
                v43 = v_fmul32x4(v42, v42);
                v44 = v_fmul32x4(v43, v43);
                v45 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v41, v42)));
                v46 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v35, v38), v_select32x4(v_fcmp_olt32x4(0, v36), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v35, v38), v_fadd32x4(v45, v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v45)), ~v33 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v47 = as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2)) - as_f32((uint32_t)v25);
                v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v49 = fmodf(v48 + v47, 6.2831855f);
                v50 = as_f32((uint32_t)v49) - v48;
                v51 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v49, as_u32(v50), 0, 32));
                v52 = *(float_u *)local_1ac > as_f32((uint32_t)v51);
                v53 = v_fcmp_olt32x4(v20, v19) & v_fcmp_olt32x4((uint128_t)local_1b0, v51);
                v21 = (uint8_t)v53 & v52;
                v22 = (__clobbered_rax & 0xffffffffffffff00) | v52;
            }
            this->f0x50_8 = v21;
            v17->f0x144_8 = 1;
            return v22;
        }
    }
    if (((uint8_t)v9 & !((v10 >> 11) & 1)) != 1) {
        v54 = ((struct s_140e257d0_0 *)(*(ptr_u *)&local_1ac[12]));
        v55 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_1ac[28]));
        sub_1431ed7f0(((struct s_1431ed7f0_0 *)(v54)), ((struct s_1431ed7f0_1 *)(*(uint64_u *)&local_1ac[4])), v55, ((struct s_140001440_32 *)(*(uint64_u *)&local_1ac[20])), a2, this->f0x4c_32, this->f0x1c_32);
        v56 = v54->f0xf4_f32;
        if (this->f0x53_8 != 0) {
            v56 = f32_max_x86(v56, as_f32((uint32_t)v15));
        }
        v57 = local_1b1 | (v56 > v55->f0xb0_f32);
        v58 = (struct s_1431eb290_41 *)sub_144ecfea0(v2);
        local_138 = *(uint128_t *)v58;
        v59 = v58->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v59, 1,   &v60);
        sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_188)), v2, v55, a2, 0, 0);
        v61 = *(uint32_u *)&local_188[16];
        local_148 = *(uint128_t *)local_188;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v61, 1,   &v62);
        v63 = as_f32((uint32_t)v62) - as_f32((uint32_t)v60);
        v64 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v63), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v65 = fmodf(v64 + v63, 6.2831855f);
        v66 = as_f32((uint32_t)v65) - v64;
        v67 = (struct s_1431eb290_42 *)this->f0x10_64;
        v68 = v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v66 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v65, as_u32(v66), 0, 32));
        v69 = (v67->f0x50_f32 > f32_max_x86(as_f32((uint32_t)(v68 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v68))) & v57;
        this->f0x50_8 = v69;
        v55->f0x144_8 = 0;
        return ((uint64_t)v67 & 0xffffffffffffff00) | v69;
    }
    v70 = ((char *)((void *)v2)) + 5584;
    sub_1402653d0(((struct s_140030e40_0 *)(v70)));
    sub_144fb8210(((struct s_140030e40_0 *)(v70)), local_118, 1);
    v71 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_1ac[28]));
    sub_1431ebd80(v71, local_118);
    v72 = ((struct s_140e257d0_0 *)(*(ptr_u *)&local_1ac[12]));
    sub_1431ed7f0(((struct s_1431ed7f0_0 *)(v72)), ((struct s_1431ed7f0_1 *)(*(uint64_u *)&local_1ac[4])), v71, ((struct s_140001440_32 *)(*(uint64_u *)&local_1ac[20])), a2, this->f0x4c_32, this->f0x1c_32);
    v73 = v72->f0xf4_f32;
    if (this->f0x53_8 == 0) {
        v74 = v73;
    } else {
        v74 = f32_max_x86(v73, as_f32((uint32_t)v15));
    }
    v75 = local_1b1 | (v74 > v71->f0xb0_f32);
    v76 = v75;
    *(uint32_u *)local_188 = 0;
    local_1b0 = 0;
    v22 = sub_1431ed6c0(((struct s_1431ed6c0_0 *)(this->f0x30_64)), local_188, &local_1b0);
    if ((uint8_t)v22 != 0) {
        v77 = (struct s_1431eb290_38 *)sub_144ecfea0(v2);
        local_158 = *(uint128_t *)v77;
        v78 = v77->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v78, 1,   &v79);
        sub_1414f69c0(v71, &local_128);
        v80 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_128);
        v81 = v_fmul32x4(v80, v80);
        v82 = v_shuffle32x4(v80, v80, 3, 3, 7, 7);
        v83 = v_fmuladd32x4(v80, v82, v_fmul32x4(v_shuffle32x4(v80, v80, 1, 0, 4, 4), v_shuffle32x4(v80, v80, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v84 = (uint32_t)v80;
        v85 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v83, v83)));
        v86 = rsqrtps(v85);
        v87 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v83, v83, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v88 = v_shuffle32x4(0, v87, 4, 1, 2, 3);
        v89 = v_select32x4(v88, v82, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v81, v_shuffle32x4(v81, v81, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v85), 0, 5, 2, 3));
        v90 = v_select32x4(v88, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v83);
        v91 = rcpps(v89);
        v92 = v89 ^ u128(0x8000000080000000, 0x8000000080000000);
        v93 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91), v90);
        v94 = rcpps(v93);
        v95 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v96 = v_select32x4(v95, v_fmuladd32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v94, v_fneg32x4(v94)), v93);
        v97 = v_fmul32x4(v96, v96);
        v98 = v_fmul32x4(v97, v97);
        v99 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v98, v98), v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v97, v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v93 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v95, v96)));
        v100 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v89, v92), v_select32x4(v_fcmp_olt32x4(0, v90), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v89, v92), v_fadd32x4(v99, v_select32x4(v_fcmp_olt32x4(v90, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v99)), ~v87 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v101 = as_f32((uint32_t)v_shuffle64x2(v100, v100, 1, 2)) - as_f32((uint32_t)v79);
        v102 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v101), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v103 = fmodf(v102 + v101, 6.2831855f);
        v104 = as_f32((uint32_t)v103) - v102;
        v105 = as_f32((uint32_t)v_select32x4(insert128(v103, (uint32_t)-(int32_t)(v104 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v103, as_u32(v104), 0, 32)));
        v106 = v105 > *(float_u *)local_188;
        v76 = v75 & v106 & (as_f32(local_1b0) > v105);
        v22 = (__clobbered_rax & 0xffffffffffffff00) | v106;
    }
    this->f0x50_8 = v76;
    v71->f0x144_8 = 0;
    return v22;
}

void sub_1431ebcb0(struct s_1431ebcb0_0 *a1, void *a2)
{
    v256_t v1, v2, v3;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_68[72];

    sub_145127700(((struct s_140b3f0b0_0 *)(local_a8)));
    v1 = *(v256_u *)&a1->f0x4b0_8;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 1232);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 1288);
    *(v256_u *)local_68 = *(v256_u *)(((char *)((void *)a1)) + 1264);
    *(v256_u *)local_a8 = v1;
    *(v256_u *)&local_a8[32] = v2;
    *(v256_u *)&local_68[24] = v3;
    *(uint32_u *)&local_68[56] = a1->f0x528_32;
    *(uint64_u *)&local_68[64] = a1->f0x530_64;
    if (a1->f0x4b0_8 == 0) {
        local_b8 = u128(0x3f80000000000000, 0x0);
        sub_1451282b0(((struct s_1406046d0_16 *)(local_68)), &local_b8, 0);
    }
    sub_144eadd50(((struct s_140066dc0_0 *)(&local_a8[16])), a2, 0, 0);
    sub_145127790(a1, 2, ((struct s_140a22ab0_1 *)(local_a8)));
    return;
}

void sub_1431ebd80(struct s_1431ebd80_0 *a1, void *a2)
{
    v256_t v1, v2, v3;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_68[72];

    sub_145127700(((struct s_140b3f0b0_0 *)(local_a8)));
    v1 = *(v256_u *)&a1->f0x4b0_8;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 1232);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 1288);
    *(v256_u *)local_68 = *(v256_u *)(((char *)((void *)a1)) + 1264);
    *(v256_u *)local_a8 = v1;
    *(v256_u *)&local_a8[32] = v2;
    *(v256_u *)&local_68[24] = v3;
    *(uint32_u *)&local_68[56] = a1->f0x528_32;
    *(uint64_u *)&local_68[64] = a1->f0x530_64;
    if (a1->f0x4b0_8 == 0) {
        local_b8 = 0;
        sub_144eadd50(((struct s_140066dc0_0 *)(&local_a8[16])), &local_b8, 0, 0);
    }
    sub_1451282b0(((struct s_1406046d0_16 *)(local_68)), a2, 0);
    sub_145127790(a1, 2, ((struct s_140a22ab0_1 *)(local_a8)));
    return;
}

void sub_1431ebe50(struct s_1431ebe50_0 *a1, uint64_t a2)
{
    v256_t v1, v2, v3;
    uint8_t local_a8[136];

    sub_145127700(((struct s_140b3f0b0_0 *)(local_a8)));
    v1 = *(v256_u *)(((char *)((void *)a1)) + 1200);
    v2 = *(v256_u *)(((char *)((void *)a1)) + 1232);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 1288);
    *(v256_u *)&local_a8[64] = *(v256_u *)(((char *)((void *)a1)) + 1264);
    *(v256_u *)local_a8 = v1;
    *(v256_u *)&local_a8[32] = v2;
    *(v256_u *)&local_a8[88] = v3;
    *(uint32_u *)&local_a8[120] = a1->f0x528_32;
    *(uint64_u *)&local_a8[128] = a2;
    sub_145127790(a1, 2, ((struct s_140a22ab0_1 *)(local_a8)));
    return;
}

void sub_1431ebed0(struct s_1431ebed0_0 *a1, struct s_1431ebed0_1 *a2, struct s_1431ebed0_2 *a3, struct s_1431ebed0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v43, v44, v46, v49, v74, v75, v76, v77, v78, v80, v81, v82, v84, v87, v88, v90, v91, v92,
        v93, v100, v102, v105, v106, v108, v110, v111, v112, v117, v149, v150, v151, v153, v154, v175,
        v176, v177, v178, v179, v181, v182, v183, v184, v185, v186, v204, v205, v206, v208, v210, v211,
        v212, v214, v215, v217, v219, v222, v223, v224, v225, v226, v227, v228, v229, v231, v232, v233,
        v234, v236, v237, v238, v239, v240, v242, v243, v245, v246, v247, v250, v266, v267, v269, v271,
        v273, v274, v283, v284, v285;
    uint32_t v2, v5, v47, v70, v103, v107, v221, v270;
    struct s_1431ebed0_32 *v3;
    struct s_1431ebed0_33 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v71, v72, v73, v79, v83, v85, v86, v89, v94, v95, v96, v97, v98, v99, v101, v109, v113, v114,
        v115, v116, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v152, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v207, v209, v213, v216, v218, v220, v230, v235, v244, v248,
        v249, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265,
        v268;
    uint64_t v48, v272, v275, v276, v277, v278, v279, v280, v281, v282;
    bool v104, v180;
    void *v131, *v241;
    uint128_t local_218;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = as_f32(a6);
    v2 = a7;
    v3 = (struct s_1431ebed0_32 *)sub_144d9f7c0(a4->f0x9c_32);
    v4 = (struct s_1431ebed0_33 *)sub_144ecfea0(v3);
    local_138 = *(uint128_t *)v4;
    v5 = v4->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v5, 1,   &v6);
    local_200 = v6;
    sub_1414f69c0(a3, &local_f8);
    v7 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_f8);
    local_1b8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_fmul32x4(v7, v7);
    v9 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
    v10 = v_fmuladd32x4(v7, v9, v_fmul32x4(v_shuffle32x4(v7, v7, 1, 0, 4, 4), v_shuffle32x4(v7, v7, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v11 = (uint32_t)v7;
    v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v10, v10)));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v10, v10, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v15 = v_shuffle32x4(0, v14, 4, 1, 2, 3);
    v16 = v_select32x4(v15, v9, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v8, v_shuffle32x4(v8, v8, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), 0, 5, 2, 3));
    v17 = v_select32x4(v15, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
    v18 = rcpps(v16);
    v19 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v17);
    v21 = rcpps(v20);
    v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmul32x4(v24, v24);
    v26 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22 & ((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v23)));
    v28 = v_fmul32x4(v26, v26);
    local_1c8 = u128(0x3f80000000000000, 0x3f80000000000000);
    v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v29, v29, 0, 0, 0, 0));
    local_1d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v31 = rsqrtps(v30);
    v32 = (uint64_t)v26;
    v33 = v_fmul32x4(v_shuffle64x2(v32, v32, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v36 = v_fmul32x4(v34, v34);
    v37 = v_fmuladd32x4(v_fmul32x4(v36, v36), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v38 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35);
    v39 = rsqrtps(v38);
    v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
    v41 = v_select32x4(v34, v_fmuladd32x4(v_fneg32x4(v37), v40, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v37, v40));
    local_1e8 = 0x3f800000;
    local_218 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v16, v19), v_select32x4(v_fcmp_olt32x4(0, v17), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v19), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v17, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)), ~v14 & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), 0x3f800000)));
    v43 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v42, v42, 1, 3), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000))) + as_f32(local_200);
    v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v45 = fmodf(v44 + v43, 6.2831855f);
    v46 = as_f32((uint32_t)v45) - v44;
    v47 = v2 - 1;
    local_1a8 = u128(0x8000000080000000, 0x8000000080000000);
    v48 = v47 < 5 ? v47 : 5;
    local_198 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v49 = as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32)));
    v50 = (uint128_t)as_u32(v49 * 0.63661975f);
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = v_ftosi_rtz32x4(v_fadd32x4(v51, (v51 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v53 = v_sitof32x4(v52);
    v54 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v53, v_fmuladd32x4(v53, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0)));
    v55 = v_fmul32x4(v54, v54);
    v56 = v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v57 = v_fmuladd32x4(v_fmul32x4(v55, v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v54);
    v58 = v52 & u128(0x100000001, 0x100000001);
    v59 = v_eq32x4(v52 & u128(0x200000002, 0x200000002), 0);
    v60 = v_select32x4(v_eq32x4(v58, 0), v57, v56);
    v61 = v_select32x4(v_sub32x4(0, v58), v57, v56);
    v62 = v_select32x4(v_eq32x4(v_sub32x4(v52, v_eq32x4(v59, v59)) & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000));
    v63 = v_shuffle32x4(v62, (uint128_t)a3->f0xb0_32, -1, 4, -1, -1);
    v64 = v_fmul32x4(v62, v63);
    v65 = v_fmul32x4(v_select32x4(v59, v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000)), v63);
    v66 = v_shuffle32x4(v64, v64, 1, 0, 7, 7);
    v67 = v_fadd32x4(v65, v66);
    v68 = sub_145243f60(v3, v48, a3->f0x14c_32);
    sub_14046fd00(a3, &local_158);
    local_148 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_148, &local_108);
    v69 = local_158;
    v70 = a3->f0xb0_32;
    local_1f8 = v68;
    local_178 = u128(0x100000001, 0x100000001);
    local_188 = u128(0x200000002, 0x200000002);
    v71 = v_fsub32x4(v69, local_108);
    local_1fc = v70;
    v72 = v_fmul32x4(v71, v71);
    v73 = v_shuffle32x4(v71, 0, 0, 1, 6, 3);
    v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
    v75 = as_f32(rsqrtss(as_u32(v74)));
    v76 = a1->f0x88_f32;
    v77 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(-0.5f, v75 * v75 * v74, 0.5f), v75, v75) * v74));
    if (!(v77 > v76)) {
        v78 = f32_min_x86(as_f32((uint32_t)v68) * 0.15f, a1->f0xf4_f32);
        v79 = insert128(v68, as_u32(v78), 0, 32);
        if (__builtin_expect(!!(v76 != 0.0f), 1)) {
            if (v77 == 0.0f) {
                v80 = as_f32(a5);
                goto L_b21;
            }
            v81 = v77 / v76;
            v80 = as_f32(a5);
            if (0.0f > v81) goto L_b21;
            v82 = f32_min_x86(1.0f, v81);
            if (__builtin_expect(!!(!(v82 > 0.0f)), 0)) {
                v83 = local_218;
            } else {
                v83 = local_218;
                v84 = f32_fma(as_f32((uint32_t)v68) - v78, v82, v78);
                if (__builtin_expect(!!(!(as_f32((uint32_t)v68) > v78)), 1)) {
                    v78 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v84 < as_f32((uint32_t)v68)), 0, 32), v68, insert128(v68, as_u32(f32_min_x86(v78, v84)), 0, 32)));
                    v85 = 0xbf000000;
                    goto L_b23;
                }
                v78 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v84 < v78), 0, 32), v79, insert128(v68, as_u32(f32_min_x86(as_f32((uint32_t)v68), v84)), 0, 32)));
            }
        } else {
            v80 = as_f32(a5);
            v83 = local_218;
        }
        v85 = 0xbf000000;
        goto L_b23;
    }
    v86 = sub_145243df0(v3, v48, a3->f0x14c_32);
    v87 = a1->f0x88_f32;
    v88 = a1->f0x8c_f32 - v87;
    if (__builtin_expect(!!(v88 != 0.0f), 1)) {
        v89 = local_1f8;
        v90 = v77 - v87;
        if (__builtin_expect(!!(v90 != 0.0f), 1)) {
            v91 = v90 / v88;
            v80 = as_f32(a5);
            if (!(0.0f > v91)) {
                v92 = f32_min_x86(1.0f, v91);
                if (v92 > 0.0f) {
                    v83 = local_218;
                    v93 = f32_fma(v92, as_f32((uint32_t)v86) - as_f32((uint32_t)v89), as_f32((uint32_t)v89));
                    if (!(as_f32((uint32_t)v86) > as_f32((uint32_t)v89))) {
                        v78 = as_f32((uint32_t)v_select32x4(insert128(v86, (uint32_t)-(int32_t)(v93 < as_f32((uint32_t)v86)), 0, 32), v86, insert128(v89, as_u32(f32_min_x86(as_f32((uint32_t)v89), v93)), 0, 32)));
                        v85 = 0xbf000000;
                        goto L_b23;
                    }
                    v78 = as_f32((uint32_t)v_select32x4(insert128(v86, (uint32_t)-(int32_t)(v93 < as_f32((uint32_t)v89)), 0, 32), v89, insert128(v86, as_u32(f32_min_x86(as_f32((uint32_t)v86), v93)), 0, 32)));
                    v85 = 0xbf000000;
                    goto L_b23;
                }
            }
        } else {
            v80 = as_f32(a5);
        }
        v83 = local_218;
        v78 = as_f32((uint32_t)v89);
        v85 = 0xbf000000;
        goto L_b23;
    }
    v78 = as_f32((uint32_t)local_1f8);
    v80 = as_f32(a5);
L_b21:
    v83 = local_218;
    v85 = 0xbf000000;
L_b23:
    v94 = v_shuffle64x2(v83, v83, 1, 2);
    v95 = v_shuffle32x4(v_shuffle32x4(v67, v67, 0, 0, 6, 5), v_fsub32x4(v66, v65), 5, 1, -1, 3);
    v96 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = rsqrtps(v98);
    v100 = a1->f0xf0_f32;
    v101 = v_fmul32x4(v_fcmp_olt32x4(0, v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v73), v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0));
    v102 = f32_max_x86(v80, 0.0f);
    local_204 = as_u32(v102);
    v103 = f32_to_i64_trunc(f32_round_floor(v102 / v1));
    v104 = v103 == 0;
    if (__builtin_expect(!!(v104), 1)) {
        v105 = 0.0f;
    } else {
        v106 = 0.0f;
        v107 = v103;
        do {
            v105 = v1 + v106;
            v108 = v1 / (v100 - v106);
            v109 = (uint32_t)~(int32_t)-(int32_t)(v108 < 0.0f) & as_u32(f32_min_x86(1.0f, v108));
            v95 = v_fmuladd32x4(v_fsub32x4(v101, v95), v_shuffle32x4(v109, v109, 0, 0, 0, 0), v95);
            v106 = v105;
            v107 = v107 - 1;
        } while (v107 != 0);
    }
    v110 = as_f32(local_204);
    v111 = v110 - v105;
    if (__builtin_expect(!!(v111 > 0.0f), 1)) {
        v112 = v111 / (v100 - v110);
        v113 = (uint32_t)~(int32_t)-(int32_t)(v112 < 0.0f) & as_u32(f32_min_x86(1.0f, v112));
        v95 = v_fmuladd32x4(v_fsub32x4(v101, v95), v_shuffle32x4(v113, v113, 0, 0, 0, 0), v95);
    }
    v114 = v_fmul32x4(v95, v95);
    local_168 = v94;
    v115 = (uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v116) > 0.0f)), 0)) {
        v117 = as_f32((uint32_t)v94);
    } else {
        v118 = v_fmul32x4(v116, local_1d8);
        v119 = rsqrtps(v118);
        v120 = (uint64_t)v95;
        v121 = v_fmul32x4(v_shuffle64x2(v120, v120, 0, 0), local_1c8);
        v122 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v123 = v122 & local_1b8;
        v124 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v123);
        v125 = v_fmul32x4(v122, v122);
        v126 = v_fmuladd32x4(v_fmul32x4(v125, v125), v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v127 = rsqrtps(v124);
        v128 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v124) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v124);
        v129 = v_select32x4(v122, v_fmuladd32x4(v_fneg32x4(v126), v128, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v126, v128));
        v130 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v95, v95, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), local_1e8)));
        v117 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v130, v130, 1, 3), v129, v129 ^ local_1a8));
    }
    v131 = ((char *)((void *)a3)) + 48;
    v132 = *(uint128_t *)v131;
    v133 = v_fmul32x4(v132, v132);
    v134 = (uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
    v135 = v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), local_1d8);
    v136 = rsqrtps(v135);
    v137 = (uint64_t)v132;
    v138 = v_fmul32x4(v_shuffle64x2(v137, v137, 0, 0), local_1c8);
    v139 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v140 = v139 & local_1b8;
    v141 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v140);
    v142 = v_fmul32x4(v139, v139);
    v143 = v_fmuladd32x4(v_fmul32x4(v142, v142), v_fmuladd32x4(v140, v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v140, v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v144 = rsqrtps(v141);
    v145 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v141) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144), v141);
    v146 = local_1a8;
    v147 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v132, v132, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7), local_1e8)));
    v148 = v_select32x4(v139, v_fmuladd32x4(v_fneg32x4(v143), v145, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v143, v145));
    v149 = as_f32(rsqrtss((uint32_t)v116));
    local_218 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v116)), 0, 32) & insert128(v85, as_u32(f32_fma(f32_fma(v149 * v149 * as_f32((uint32_t)v116), as_f32((uint32_t)v85), 0.5f), v149, v149) * as_f32((uint32_t)v116)), 0, 32);
    v150 = v117 - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v147, v147, 1, 3), v148, v146 ^ v148));
    v151 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v150), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v152 = fmodf(v151 + v150, 6.2831855f);
    v153 = as_f32((uint32_t)v152) - v151;
    v154 = as_f32(a5);
    v155 = (uint128_t)as_u32(v117 * 0.63661975f);
    v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
    v157 = v_ftosi_rtz32x4(v_fadd32x4(v156, (v146 & v156) | local_198));
    v158 = v_sitof32x4(v157);
    v159 = v_fmuladd32x4(v158, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v158, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v117), (uint128_t)as_u32(v117), 0, 0, 0, 0)));
    v160 = v_fmul32x4(v159, v159);
    v161 = v_fmuladd32x4(v_fmul32x4(v160, v159), v_fmuladd32x4(v160, v_fmuladd32x4(v160, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v159);
    v162 = v_select32x4(insert128(v152, (uint32_t)-(int32_t)(v153 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v152, as_u32(v153), 0, 32));
    v163 = local_188;
    v164 = insert128(v162, as_u32(as_f32((uint32_t)v162) / v154), 0, 32);
    v165 = v_shuffle32x4(v164, v164, -1, -1, 4, -1);
    *(uint128_t *)(((char *)((void *)a3)) + 128) = v165;
    v166 = v_fmuladd32x4(v160, v_fmuladd32x4(v160, v_fmuladd32x4(v160, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v167 = v157 & local_178;
    v168 = v_select32x4(v_eq32x4(v167, 0), v161, v166);
    v169 = v_select32x4(v_sub32x4(0, v167), v161, v166);
    v170 = v_fmul32x4(v_select32x4(v_eq32x4(v157 & v163, 0), v168, v146 ^ v168), 0x3f80000000000000);
    v171 = v_select32x4(v_eq32x4(v_sub32x4(v157, v_eq32x4(v165, v165)) & v163, 0), v169, v146 ^ v169);
    v172 = v_fmul32x4(v_shuffle32x4(v171, v171, 1, 0, 7, 7), 0x3f800000);
    v173 = v_fadd32x4(v170, v172);
    v174 = v_shuffle32x4(v_shuffle32x4(v173, v173, 0, 0, 6, 5), v_fsub32x4(v172, v170), 5, 1, -1, 3);
    *(uint128_t *)v131 = v174;
    a3->f0x130_f32 = f32_max_x86(a3->f0x130_f32 - v154, 0.0f);
    v175 = v154 + a3->f0x128_f32;
    v176 = 1.0f / a2->f0x0_f32;
    a3->f0x128_32 = (uint32_t)~(int32_t)-(int32_t)(v175 < 0.0f) & as_u32(f32_min_x86(a2->f0x8_f32, v175));
    v177 = a3->f0x12c_f32 - v154;
    a3->f0x12c_32 = (uint32_t)~(int32_t)-(int32_t)(v177 < 0.0f) & as_u32(f32_min_x86(a2->f0xc_f32, v177));
    v178 = a3->f0x11c_f32;
    v179 = a3->f0x120_f32;
    if (!(0.0f > v178)) {
        if (!(v178 > 0.0f)) goto L_b39;
        v178 = f32_fma(-v176, v154, v178);
        v180 = !(0.0f > v178);
    } else {
        v178 = f32_fma(v176, v154, v178);
        v180 = !(v178 > 0.0f);
    }
    if (__builtin_expect(!!(!v180), 0)) {
        v178 = 0.0f;
    }
L_b39:
    if (__builtin_expect(!!(!(0.0f > v179)), 1)) {
        if (__builtin_expect(!!(v179 > 0.0f), 1)) {
            v179 = f32_fma(-v154, v176, v179);
            if (0.0f > v179) {
                v179 = 0.0f;
            }
        }
    } else {
        v179 = f32_fma(v154, v176, v179);
        if (__builtin_expect(!!(v179 > 0.0f), 1)) {
            v179 = 0.0f;
        }
    }
    a3->f0x138_64 = 0;
    a3->f0x11c_f32 = v178;
    v181 = as_f32((uint32_t)local_218);
    a3->f0x120_f32 = v179;
    v182 = v181 + -0.2f;
    if (v182 != 0.0f) {
        v183 = v182 * -10.0f;
        v184 = as_f32((uint32_t)~(int32_t)-(int32_t)(v183 < 0.0f) & as_u32(f32_min_x86(1.0f, v183)));
    } else {
        v184 = 0.0f;
    }
    v185 = a2->f0x34_f32;
    v186 = f32_fma(v184, 3.1415927f - v185, v185);
    v187 = v_fmul32x4(v174, v174);
    v188 = (uint32_t)v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
    v189 = v_fmul32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), local_1d8);
    v190 = rsqrtps(v189);
    v191 = (uint64_t)v174;
    v192 = v_fmul32x4(v_shuffle64x2(v191, v191, 0, 0), local_1c8);
    v193 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v194 = v193 & local_1b8;
    v195 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v194);
    v196 = v_fmul32x4(v193, v193);
    v197 = v_fmuladd32x4(v_fmul32x4(v196, v196), v_fmuladd32x4(v194, v_fmuladd32x4(v194, v_fmuladd32x4(v194, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v194, v_fmuladd32x4(v194, v_fmuladd32x4(v194, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v198 = rsqrtps(v195);
    v199 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v195) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v198, v198), v195), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198), v195);
    v200 = local_1a8;
    v201 = v_select32x4(v193, v_fmuladd32x4(v_fneg32x4(v197), v199, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v197, v199));
    v202 = insert128(0x40490fdb, as_u32(v186), 0, 32) ^ v200;
    v203 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v174, v174, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v174, v174, 2, 0, 5, 7), local_1e8)));
    v204 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v203, v203, 1, 3), v201, v200 ^ v201));
    v205 = as_f32((uint32_t)local_168) - v204;
    v206 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v205), 0x40490fdb, 0xc0490fdb));
    v207 = fmodf(v206 + v205, 6.2831855f);
    v208 = as_f32((uint32_t)v207) - v206;
    v209 = v_select32x4(insert128(v207, (uint32_t)-(int32_t)(v208 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v207, as_u32(v208), 0, 32));
    v210 = as_f32(local_200);
    v211 = v204 - v210 + as_f32((uint32_t)v_select32x4(insert128(v209, (uint32_t)-(int32_t)(as_f32((uint32_t)v209) < as_f32((uint32_t)v202)), 0, 32), v202, insert128(0x40490fdb, as_u32(f32_min_x86(v186, as_f32((uint32_t)v209))), 0, 32)));
    v212 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v211), 0x40490fdb, 0xc0490fdb));
    v213 = fmodf(v212 + v211, 6.2831855f);
    v214 = as_f32((uint32_t)v213) - v212;
    v215 = a1->f0x40_f32;
    v216 = v_select32x4(insert128(v213, (uint32_t)-(int32_t)(v214 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v213, as_u32(v214), 0, 32));
    v217 = a1->f0x2c_f32;
    v218 = v200 ^ (uint128_t)as_u32(v217);
    if (v104) {
        v219 = 0.0f;
        v220 = 0;
    } else {
        v219 = 0.0f;
        v220 = 0;
        v221 = v103;
        do {
            v222 = v1 / (v215 - v219);
            if (v222 > 1.0f) {
                v220 = v216;
                goto continue_b54;
            }
            if (f32_max_x86(0.0f, v222) > 0.0f) {
                v223 = 1.0f / f32_fma(v222 * v222, 0.5f, v222 + 1.0f);
                v220 = insert128(v220, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v223 < 0.0f) & as_u32(f32_min_x86(1.0f, v223))), as_f32((uint32_t)v220) - as_f32((uint32_t)v216), as_f32((uint32_t)v216))), 0, 32);
            }
        continue_b54:
            v219 = v1 + v219;
            v221 = v221 - 1;
        } while (v221 != 0);
    }
    v224 = as_f32(local_204);
    v225 = as_f32(a5);
    v226 = v224 - v219;
    if (!(v226 > 0.0f)) {
        v216 = v220;
    } else {
        v227 = v226 / (v215 - v224);
        if (!(v227 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v227) > 0.0f)) {
                v216 = v220;
            } else {
                v228 = 1.0f / f32_fma(v227 * v227, 0.5f, 1.0f + v227);
                v216 = insert128(v216, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v228 < 0.0f) & as_u32(f32_min_x86(1.0f, v228))), as_f32((uint32_t)v220) - as_f32((uint32_t)v216), as_f32((uint32_t)v216))), 0, 32);
            }
        }
    }
    v229 = as_f32((uint32_t)v216) / v225;
    v230 = v_select32x4(insert128(v216, (uint32_t)-(int32_t)(v229 < as_f32((uint32_t)v218)), 0, 32), v218, (uint128_t)as_u32(f32_min_x86(v217, v229)));
    v231 = a3->f0x78_f32;
    v232 = a1->f0x30_f32;
    if (!(as_f32((uint32_t)v230) > v231)) {
        if (!(v231 > as_f32((uint32_t)v230))) {
            v230 = (uint128_t)as_u32(v231);
        } else {
            v233 = f32_fma(-v225, v232, v231);
            if (!(as_f32((uint32_t)v230) > v233)) {
                v230 = (uint128_t)as_u32(v233);
            }
        }
    } else {
        v234 = f32_fma(v225, v232, v231);
        if (!(v234 > as_f32((uint32_t)v230))) {
            v230 = (uint128_t)as_u32(v234);
        }
    }
    *(uint128_t *)(((char *)((void *)a3)) + 112) = v_shuffle32x4(v230, v230, -1, -1, 4, -1);
    v235 = a3->f0xa8_32;
    v236 = a1->f0xec_f32;
    if (__builtin_expect(!!(v104), 1)) {
        v237 = 0.0f;
    } else {
        v237 = 0.0f;
        do {
            v238 = v1 / (v236 - v237);
            if (v238 > 1.0f) {
                v235 = v230;
                goto continue_b72;
            }
            if (f32_max_x86(0.0f, v238) > 0.0f) {
                v239 = 1.0f / f32_fma(v238 * v238, 0.5f, v238 + 1.0f);
                v235 = insert128(v235, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v239 < 0.0f) & as_u32(f32_min_x86(1.0f, v239))), as_f32((uint32_t)v235) - as_f32((uint32_t)v230), as_f32((uint32_t)v230))), 0, 32);
            }
        continue_b72:
            v237 = v1 + v237;
            v103 = v103 - 1;
        } while (v103 != 0);
    }
    v240 = v224 - v237;
    v241 = ((char *)((void *)a3)) + 160;
    if (v240 > 0.0f) {
        v242 = v240 / (v236 - v224);
        if (__builtin_expect(!!(!(v242 > 1.0f)), 0)) {
            if (f32_max_x86(0.0f, v242) > 0.0f) {
                v243 = 1.0f / f32_fma(v242 * v242, 0.5f, 1.0f + v242);
                v235 = insert128(v235, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v243 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v243)), 0, 32))), as_f32((uint32_t)v235) - as_f32((uint32_t)v230), as_f32((uint32_t)v230))), 0, 32);
            }
        } else {
            v235 = v230;
        }
    }
    v244 = *(uint128_t *)v241;
    local_118 = v244;
    local_128 = v_shuffle32x4(v244, v235, -1, -1, 4, -1);
    sub_1453457a0(((struct s_14001b8c0_0 *)(&local_158)), &local_128, ((struct s_140105560_49 *)(&local_118)), ((struct s_1406e8cd0_34 *)(a1)), v225, ((uint64_t)(a3)));
    *(uint128_t *)v241 = local_158;
    v245 = v225 * a3->f0x78_f32;
    a3->f0x24_f32 = v245;
    v246 = v210 + v245;
    v247 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v246), 0x40490fdb, 0xc0490fdb));
    v248 = fmodf(v247 + v246, 6.2831855f);
    v249 = *(uint128_t *)v131;
    v250 = as_f32((uint32_t)v248) - v247;
    v251 = v_fmul32x4(v249, v249);
    v252 = (uint64_t)v249;
    v253 = v_fmul32x4(v_shuffle64x2(v252, v252, 0, 0), local_1c8);
    v254 = (uint32_t)v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
    v255 = v_fmul32x4(v_shuffle32x4(v254, v254, 0, 0, 0, 0), local_1d8);
    v256 = rsqrtps(v255);
    v257 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v256, v256), v255), u128(0x3f0000003f000000, 0x3f0000003f000000)), v256, v256), v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v258 = v257 & local_1b8;
    v259 = v_fmul32x4(v257, v257);
    v260 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v258);
    v261 = v_fmuladd32x4(v_fmul32x4(v259, v259), v_fmuladd32x4(v258, v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v258, v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v262 = rsqrtps(v260);
    v263 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v260) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v262, v262), v260), u128(0x3f0000003f000000, 0x3f0000003f000000)), v262, v262), v260);
    v264 = v_select32x4(v257, v_fmuladd32x4(v_fneg32x4(v261), v263, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v263, v261));
    v265 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v249, v249, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v249, v249, 2, 0, 5, 7), local_1e8)));
    v266 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v265, v265, 1, 3), v264, v264 ^ local_1a8)) - as_f32((uint32_t)v_select32x4(insert128(v248, (uint32_t)-(int32_t)(v250 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v248, as_u32(v250), 0, 32)));
    v267 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v266), 0x40490fdb, 0xc0490fdb));
    v268 = fmodf(v267 + v266, 6.2831855f);
    v269 = as_f32((uint32_t)v268) - v267;
    sub_1431ea9b0(a3, v_select32x4(insert128(v268, (uint32_t)-(int32_t)(v269 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v268, as_u32(v269), 0, 32)));
    if (__builtin_expect(!!(v3->f0x148c_8 != 0 || v3->f0x1476_8 == 1), 1)) {
        sub_14002fc40(v3);
    }
    v270 = local_1f8;
    if (v47 > 4) {
        if (__builtin_expect(!!(v3->f0x1475_8 != 1), 0)) {
            if (v3->f0x1474_8 != 0) {
                v271 = v3->f0x1424_f32;
            } else {
                v271 = 0.0f;
            }
            v272 = 32;
            v273 = as_f32((uint32_t)local_1f8);
            v274 = *(float_u *)(((char *)((void *)v3)) + v272 + 5156);
            goto L_b98;
        }
        v271 = v3->f0x144c_f32;
    } else {
        switch ((uint64_t)v47) {
        case 0:
            v273 = as_f32(v270);
            v274 = 0.0f;
            v271 = 0.0f;
            goto L_b98;
        case 1:
            if (v3->f0x1475_8 == 1) {
                v275 = 60;
                v273 = as_f32(v270);
                v271 = v3->f0x144c_f32;
                v274 = *(float_u *)(((char *)((void *)v3)) + v275 + 5156);
                goto L_b98;
            }
            if (v3->f0x1474_8 != 0) {
                v271 = v3->f0x1424_f32;
            } else {
                v271 = 0.0f;
            }
            v276 = 20;
            v273 = as_f32((uint32_t)local_1f8);
            v274 = *(float_u *)(((char *)((void *)v3)) + v276 + 5156);
            goto L_b98;
        case 2:
            if (__builtin_expect(!!(v3->f0x1475_8 != 1), 1)) {
                v277 = 24;
                v273 = as_f32(v270);
                v271 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5160);
                v274 = *(float_u *)(((char *)((void *)v3)) + v277 + 5156);
                goto L_b98;
            }
            v278 = 64;
            v273 = as_f32(v270);
            v271 = v3->f0x1450_f32;
            v274 = *(float_u *)(((char *)((void *)v3)) + v278 + 5156);
            goto L_b98;
        case 3:
            if (v3->f0x1475_8 != 1) {
                v279 = 28;
                v273 = as_f32(v270);
                v271 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5164);
                v274 = *(float_u *)(((char *)((void *)v3)) + v279 + 5156);
                goto L_b98;
            }
            v280 = 68;
            v273 = as_f32(v270);
            v271 = v3->f0x1454_f32;
            v274 = *(float_u *)(((char *)((void *)v3)) + v280 + 5156);
            goto L_b98;
        case 4:
            if (__builtin_expect(!!(v3->f0x1475_8 != 1), 1)) {
                v281 = 32;
                v273 = as_f32(v270);
                v271 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5168);
                v274 = *(float_u *)(((char *)((void *)v3)) + v281 + 5156);
                goto L_b98;
            }
            v271 = v3->f0x1458_f32;
            break;
        default:
            __unreachable();
        }
    }
    v282 = 72;
    v273 = as_f32(v270);
    v274 = *(float_u *)(((char *)((void *)v3)) + v282 + 5156);
L_b98:
    v283 = as_f32((uint32_t)local_218);
    a3->f0xf0_f32 = v283;
    v284 = f32_max_x86(f32_min_x86(v283, v274), v271);
    v285 = as_f32(local_1fc);
    a3->f0xb0_f32 = v284;
    a3->f0xec_f32 = v284;
    if (v285 > f32_fma(v273 - v283, 0.1f, v283)) {
        a3->f0x374_8 = a3->f0x374_8 | 0x10;
    }
    a3->f0x17c_64 = 0;
    return;
}

int8_t sub_1431ed6c0(struct s_1431ed6c0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1431ed6c0_32 *v4;
    struct s_1431ed6c0_33 *v5;
    uint32_t v6;
    uint8_t v7;

    if (a1->f0x2448_64 != 0 && a1->f0x2450_64 != 0) {
        if (a1->f0x2458_64 != 0) {
            if ((uint8_t)sub_14535e590(a1->f0x2478_16) != 0) {
                v1 = (void *)a1->f0x2480_64;
                if (v1 != NULL) {
                    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v1))) == 0) goto L_1431ed7d1;
                }
                v2 = (void *)a1->f0x2488_64;
                if (v2 != NULL) {
                    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v2))) == 0) goto L_1431ed7d1;
                }
                if (a1->f0x251c_32 != 0) {
                    if ((uint8_t)sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 9496))) == 0) goto L_1431ed7d1;
                }
                if (a1->f0x24dc_32 != 0) {
                    if ((uint8_t)sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 9432))) == 0) goto L_1431ed7d1;
                }
                v3 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_1411417c0(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x4329_8))), 0xad432bc2);
                v4 = (struct s_1431ed6c0_32 *)a1->f0x2458_64;
                if ((v4->f0x31_8 & 0xa0) == 0) {
                    v5 = (struct s_1431ed6c0_33 *)sub_14026bbe0(8192);
                } else {
                    v5 = (struct s_1431ed6c0_33 *)sub_14512fe80(((struct s_14026bba0_0 *)(v4)), (uint32_t)v3, a1->f0x2490_32);
                }
                if (v5 != NULL) {
                    *(uint32_u *)a2 = v5->f0x18_32;
                    v6 = v5->f0x28_32;
                    v7 = 1;
                    *(uint32_u *)a3 = v6;
                    return v7;
                }
            }
        }
    }
L_1431ed7d1:
    *(uint32_u *)a2 = 0xba83126f;
    v6 = 0x3a83126f;
    v7 = 0;
    *(uint32_u *)a3 = v6;
    return v7;
}

void sub_1431ed7f0(struct s_1431ed7f0_0 *a1, struct s_1431ed7f0_1 *a2, struct s_1431ed7f0_2 *a3, struct s_1431ed7f0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v11, v12, v14, v15, v16, v35, v36, v38, v39, v43, v44, v47, v65, v66, v68, v71, v74, v75,
        v77, v79, v80, v81, v84, v87, v88, v89, v91, v92, v110, v111, v112, v113, v114, v116, v117, v120,
        v121, v122, v142, v143, v145, v146, v148, v151, v154, v155, v156, v157, v158, v160, v161, v162,
        v164, v166, v167, v170, v171, v172, v174, v175, v177, v178, v179, v181, v182, v183, v186, v187,
        v188, v191, v207, v208, v210, v211, v215, v216, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v230;
    uint32_t v2, v5, v41, v69, v73, v115, v153, v176, v185, v212;
    struct s_1431ed7f0_32 *v3;
    struct s_1431ed7f0_33 *v4;
    uint128_t v6, v7, v10, v13, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v37, v42, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v67, v72, v76, v78, v82, v83, v85, v86, v90, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v118, v119, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v144, v147, v149, v150, v152, v159, v163, v165, v168, v169, v173, v184, v189, v190, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v209;
    void *v8, *v18, *v109, *v180;
    uint64_t v9, v214, v217, v218, v219, v220;
    struct s_1403cd450_0 *v40;
    bool v70, v213;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[20];

    v1 = as_f32(a6);
    v2 = a5;
    v3 = (struct s_1431ed7f0_32 *)sub_144d9f7c0(a4->f0x9c_32);
    v4 = (struct s_1431ed7f0_33 *)sub_144ecfea0(v3);
    local_128 = *(uint128_t *)v4;
    v5 = v4->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v5, 1,   &v6);
    if ((uint8_t)sub_145128170(((struct s_140030d60_0 *)(((char *)((void *)v3)) + 5296))) == 0 || (v3->f0x170_32 & 0x800) != 0) {
        sub_145345e70(((struct class_1463d67a0 *)(a3->f0x380_64)), ((struct s_140030e90_1 *)(local_188)), v3, a3, v2, 0, 0);
        v7 = *(uint32_u *)&local_188[16];
    } else {
        v8 = ((char *)((void *)v3)) + 5584;
        sub_1402653d0(((struct s_140030e40_0 *)(v8)));
        *(uint128_t *)local_188 = *(uint128_t *)v8;
        v9 = v3->f0x15e0_64;
        *(uint64_u *)&local_188[16] = v9;
        *(uint8_t *)&local_188[24] = v3->f0x15e8_8;
        v7 = v9;
    }
    local_138 = *(uint128_t *)local_188;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v7, 1,   &v10);
    v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v6);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = as_f32((uint32_t)v6) + as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32)));
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, 0xc0490fdb));
    v17 = fmodf(v16 + v15, 6.2831855f);
    v18 = ((char *)((void *)a3)) + 80;
    v19 = *(uint128_t *)v18;
    *(uint128_t *)&local_188[32] = insert128(v17, as_u32(as_f32((uint32_t)v17) - v16), 0, 32);
    v20 = v_fmul32x4(v19, v19);
    *(uint64_u *)local_1c8 = 0x3f80000000000000;
    *(uint64_u *)&local_1c8[8] = 0x3f80000000000000;
    local_198 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v19, u128(0x3f80000000000000, 0x3f80000000000000));
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v25, v25, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_fmul32x4(v26, v26);
    local_1a8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v31 = rsqrtps(v29);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v29);
    v33 = v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v30));
    v34 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), 0x3f800000)));
    v35 = as_f32((uint32_t)v6) + as_f32((uint32_t)v_select32x4(v_shuffle64x2(v34, v34, 1, 3), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, 0xc0490fdb));
    v37 = fmodf(v36 + v35, 6.2831855f);
    v38 = as_f32((uint32_t)v37) - v36;
    v39 = as_f32(a5);
    v40 = (struct s_1403cd450_0 *)a3->f0x380_64;
    local_1b8 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32));
    sub_1403cd450(v40, ((struct s_140030e90_1 *)(local_f8)), v39, a3, ((uint64_t)(v3)));
    v41 = *(uint32_u *)&local_f8[16];
    local_148 = *(uint128_t *)local_f8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v41, 1,   &v42);
    v43 = as_f32((uint32_t)v42) - as_f32((uint32_t)v6);
    local_1cc = v6;
    v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, 0xc0490fdb));
    v45 = fmodf(v44 + v43, 6.2831855f);
    v46 = *(uint128_t *)v18;
    v47 = as_f32((uint32_t)v45) - v44;
    *(uint64_u *)&local_188[48] = 0x3f800000;
    *(uint64_u *)&local_188[56] = 0;
    v48 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v47 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v47), 0, 32));
    v49 = v_fmul32x4(v46, v46);
    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), local_198);
    v52 = rsqrtps(v51);
    v53 = (uint64_t)v46;
    v54 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), 0x3f800000)));
    *(uint64_u *)local_1c8 = 0x8000000080000000;
    v55 = *(uint64_u *)local_1c8;
    *(uint64_u *)&local_1c8[8] = 0x8000000080000000;
    v56 = v_fmul32x4(v_shuffle64x2(v53, v53, 0, 0), v_shuffle64x2(v55, v55, 0, 0));
    v57 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v58 = v57 & local_1a8;
    v59 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v58);
    v60 = v_fmul32x4(v57, v57);
    v61 = v_fmuladd32x4(v_fmul32x4(v60, v60), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v62 = rsqrtps(v59);
    v63 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v59);
    v64 = v_select32x4(v57, v_fmuladd32x4(v_fneg32x4(v61), v63, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v61, v63));
    v65 = f32_max_x86(v39, 0.0f);
    v66 = as_f32((uint32_t)v48) - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v54, v54, 1, 3), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v67 = insert128(v48, as_u32(v66), 0, 32);
    v68 = a2->f0x2c_f32;
    v69 = f32_to_i64_trunc(f32_round_floor(v65 / v1));
    v70 = v69 == 0;
    if (__builtin_expect(!!(v70), 1)) {
        v71 = 0.0f;
        v72 = 0;
    } else {
        v71 = 0.0f;
        v72 = 0;
        v73 = v69;
        do {
            v74 = v1 / (v68 - v71);
            if (__builtin_expect(!!(v74 > 1.0f), 1)) {
                v72 = v67;
                goto continue_b10;
            }
            if (__builtin_expect(!!(f32_max_x86(0.0f, v74) > 0.0f), 1)) {
                v75 = 1.0f / f32_fma(v74 * v74, 0.5f, v74 + 1.0f);
                v72 = insert128(v72, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v75 < 0.0f) & as_u32(f32_min_x86(1.0f, v75))), as_f32((uint32_t)v72) - v66, v66)), 0, 32);
            }
        continue_b10:
            v71 = v1 + v71;
            v73 = v73 - 1;
        } while (v73 != 0);
    }
    v76 = *(uint128_t *)&local_188[32];
    v77 = v65 - v71;
    v78 = insert128(v76, (uint32_t)-(int32_t)(as_f32((uint32_t)v76) <= -3.1415927f), 0, 32);
    if (!(v77 > 0.0f)) {
        v79 = as_f32(a5);
    } else {
        v80 = v77 / (v68 - v65);
        if (!(v80 > 1.0f)) {
            v79 = as_f32(a5);
            if (f32_max_x86(0.0f, v80) > 0.0f) {
                v81 = 1.0f / f32_fma(v80 * v80, 0.5f, v80 + 1.0f);
                v72 = insert128(v72, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v81 < 0.0f) & as_u32(f32_min_x86(1.0f, v81))), as_f32((uint32_t)v72) - v66, v66)), 0, 32);
            }
        } else {
            v72 = v67;
            v79 = as_f32(a5);
        }
    }
    v82 = *(uint128_t *)local_1c8;
    v83 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v79), insert128(v72, as_u32(as_f32((uint32_t)v72) / v79), 0, 32), insert128(v72, as_u32(as_f32((uint32_t)v72) * 1000000.0f), 0, 32));
    v84 = a2->f0x38_f32;
    v85 = v82 ^ (uint128_t)as_u32(v84);
    v86 = v_select32x4(insert128(v83, (uint32_t)-(int32_t)(as_f32((uint32_t)v83) < as_f32((uint32_t)v85)), 0, 32), v85, (uint128_t)as_u32(f32_min_x86(v84, as_f32((uint32_t)v83))));
    v87 = as_f32((uint32_t)local_1b8);
    *(uint128_t *)(((char *)((void *)a3)) + 128) = v_shuffle32x4(v86, v86, -1, -1, 4, -1);
    v88 = f32_fma(v79, as_f32((uint32_t)v86), v87);
    v89 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v88), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v90 = fmodf(v89 + v88, 6.2831855f);
    v91 = as_f32((uint32_t)v90) - v89;
    v92 = as_f32((uint32_t)v_select32x4(insert128(v90, (uint32_t)-(int32_t)(v91 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v90, as_u32(v91), 0, 32)));
    v93 = (uint128_t)as_u32(v92 * 0.63661975f);
    v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
    v95 = (v82 & v94) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v96 = v_ftosi_rtz32x4(v_fadd32x4(v94, v95));
    v97 = v_sitof32x4(v96);
    v98 = v_fmuladd32x4(v97, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v97, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v92), (uint128_t)as_u32(v92), 0, 0, 0, 0)));
    v99 = v_fmul32x4(v98, v98);
    v100 = v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v101 = v_fmuladd32x4(v_fmul32x4(v99, v98), v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v98);
    v102 = v96 & u128(0x100000001, 0x100000001);
    v103 = v_select32x4(v_eq32x4(v102, 0), v101, v100);
    v104 = v_select32x4(v_sub32x4(0, v102), v101, v100);
    v105 = v_fmul32x4(v_select32x4(v_eq32x4(v96 & u128(0x200000002, 0x200000002), 0), v103, v82 ^ v103), 0x3f80000000000000);
    v106 = v_select32x4(v_eq32x4(v_sub32x4(v96, v_eq32x4(v95, v95)) & u128(0x200000002, 0x200000002), 0), v104, v82 ^ v104);
    v107 = v_fmul32x4(v_shuffle32x4(v106, v106, 1, 0, 7, 7), 0x3f800000);
    v108 = v_fadd32x4(v105, v107);
    v109 = ((char *)((void *)a3)) + 48;
    *(uint128_t *)v109 = v_shuffle32x4(v_shuffle32x4(v108, v108, 0, 0, 6, 5), v_fsub32x4(v107, v105), 5, 1, -1, 3);
    a3->f0x130_f32 = f32_max_x86(a3->f0x130_f32 - v79, 0.0f);
    v110 = v79 + a3->f0x128_f32;
    v111 = 1.0f / a2->f0x0_f32;
    a3->f0x128_32 = (uint32_t)~(int32_t)-(int32_t)(v110 < 0.0f) & as_u32(f32_min_x86(a2->f0x8_f32, v110));
    v112 = a3->f0x12c_f32 - v79;
    a3->f0x12c_32 = (uint32_t)~(int32_t)-(int32_t)(v112 < 0.0f) & as_u32(f32_min_x86(a2->f0xc_f32, v112));
    v113 = a3->f0x11c_f32;
    v114 = a3->f0x120_f32;
    if (!(0.0f > v113)) {
        if (v113 > 0.0f) {
            v113 = f32_fma(-v111, v79, v113);
            if (0.0f > v113) {
                v113 = 0.0f;
            }
        }
    } else {
        v113 = f32_fma(v111, v79, v113);
        if (v113 > 0.0f) {
            v113 = 0.0f;
        }
    }
    local_1d0 = as_u32(v65);
    if (!(0.0f > v114)) {
        if (!(v114 > 0.0f)) {
            v115 = as_u32(v114);
        } else {
            v116 = f32_fma(-v79, v111, v114);
            if (!(0.0f > v116)) {
                v115 = as_u32(v116);
            } else {
                v115 = 0;
            }
        }
    } else {
        v117 = f32_fma(v79, v111, v114);
        if (v117 > 0.0f) {
            v115 = 0;
        } else {
            v115 = as_u32(v117);
        }
    }
    a3->f0x138_64 = 0;
    a3->f0x11c_f32 = v113;
    a3->f0x120_32 = v115;
    v118 = sub_1453454b0(((struct s_140030e40_0 *)(local_188)), a4->f0x9c_32, 2, 5);
    v119 = sub_1453453d0(v118, a1->f0x44_32, a1->f0x40_32, a1->f0x48_32);
    v120 = as_f32(local_1cc);
    v121 = as_f32((uint32_t)v_select32x4(v78, 0x40490fdb, v76)) - v120;
    v122 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v121), 0x40490fdb, 0xc0490fdb));
    v123 = fmodf(v122 + v121, 6.2831855f);
    v124 = *(uint128_t *)v109;
    v125 = v_fmul32x4(v124, v124);
    v126 = (uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v127 = v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), local_198);
    v128 = rsqrtps(v127);
    v129 = (uint64_t)v124;
    local_1b8 = u128(0x3f80000000000000, 0x3f80000000000000);
    v130 = v_fmul32x4(v_shuffle64x2(v129, v129, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v131 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v132 = v131 & local_1a8;
    v133 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v132);
    v134 = v_fmul32x4(v131, v131);
    v135 = v_fmuladd32x4(v_fmul32x4(v134, v134), v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v136 = rsqrtps(v133);
    v137 = *(uint128_t *)local_1c8;
    v138 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v133) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v133);
    v139 = *(uint128_t *)&local_188[48];
    v140 = v_select32x4(v131, v_fmuladd32x4(v_fneg32x4(v135), v138, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v138, v135));
    v141 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v124, v124, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v124, v124, 2, 0, 5, 7), v139)));
    v142 = v120 - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v141, v141, 1, 3), v140, v137 ^ v140));
    v143 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v142), 0x40490fdb, 0xc0490fdb));
    v144 = fmodf(v143 + v142, 6.2831855f);
    v145 = as_f32((uint32_t)v123) - v122;
    v146 = as_f32((uint32_t)v144) - v143;
    v147 = v_select32x4(insert128(v123, (uint32_t)-(int32_t)(v145 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v123, as_u32(v145), 0, 32));
    v148 = a2->f0x34_f32;
    v149 = v_select32x4(insert128(v144, (uint32_t)-(int32_t)(v146 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v144, as_u32(v146), 0, 32));
    v150 = v137 ^ (uint128_t)as_u32(v148);
    if (__builtin_expect(!!(v70), 0)) {
        v151 = 0.0f;
        v152 = 0;
    } else {
        v151 = 0.0f;
        v152 = 0;
        v153 = v69;
        do {
            v154 = v1 / (as_f32((uint32_t)v119) - v151);
            if (v154 > 1.0f) {
                v152 = v147;
                goto continue_b33;
            }
            if (f32_max_x86(0.0f, v154) > 0.0f) {
                v155 = 1.0f / f32_fma(v154 * v154, 0.5f, 1.0f + v154);
                v152 = insert128(v152, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v155 < 0.0f) & as_u32(f32_min_x86(1.0f, v155))), as_f32((uint32_t)v152) - as_f32((uint32_t)v147), as_f32((uint32_t)v147))), 0, 32);
            }
        continue_b33:
            v151 = v1 + v151;
            v153 = v153 - 1;
        } while (v153 != 0);
    }
    v156 = as_f32(local_1d0);
    v157 = v156 - v151;
    if (!(v157 > 0.0f)) {
        v158 = as_f32(a5);
        v159 = local_1b8;
        v147 = v152;
    } else {
        v158 = as_f32(a5);
        v159 = local_1b8;
        v160 = v157 / (as_f32((uint32_t)v119) - v156);
        if (!(v160 > 1.0f)) {
            if (__builtin_expect(!!(!(f32_max_x86(0.0f, v160) > 0.0f)), 1)) {
                v147 = v152;
            } else {
                v161 = 1.0f / f32_fma(v160 * v160, 0.5f, 1.0f + v160);
                v147 = insert128(v147, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v161 < 0.0f) & as_u32(f32_min_x86(1.0f, v161))), as_f32((uint32_t)v152) - as_f32((uint32_t)v147), as_f32((uint32_t)v147))), 0, 32);
            }
        }
    }
    v162 = as_f32((uint32_t)v147) + as_f32((uint32_t)v149);
    v163 = v_select32x4(insert128(v147, (uint32_t)-(int32_t)(v162 < as_f32((uint32_t)v150)), 0, 32), v150, (uint128_t)as_u32(f32_min_x86(v148, v162)));
    v164 = as_f32((uint32_t)v163) - as_f32((uint32_t)v149);
    v165 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v158), insert128(v163, as_u32(v164 / v158), 0, 32), insert128(v163, as_u32(v164 * 1000000.0f), 0, 32));
    v166 = a1->f0x2c_f32;
    v167 = a1->f0x30_f32;
    v168 = (uint128_t)as_u32(v166) ^ *(uint128_u *)local_1c8;
    v169 = v_select32x4(insert128(v165, (uint32_t)-(int32_t)(as_f32((uint32_t)v165) < as_f32((uint32_t)v168)), 0, 32), v168, (uint128_t)as_u32(f32_min_x86(v166, as_f32((uint32_t)v165))));
    v170 = a3->f0x78_f32;
    if (!(as_f32((uint32_t)v169) > v170)) {
        if (!(v170 > as_f32((uint32_t)v169))) {
            v169 = (uint128_t)as_u32(v170);
        } else {
            v171 = f32_fma(-v158, v167, v170);
            if (!(as_f32((uint32_t)v169) > v171)) {
                v169 = (uint128_t)as_u32(v171);
            }
        }
    } else {
        v172 = f32_fma(v158, v167, v170);
        if (!(v172 > as_f32((uint32_t)v169))) {
            v169 = (uint128_t)as_u32(v172);
        }
    }
    *(uint128_t *)(((char *)((void *)a3)) + 112) = v_shuffle32x4(v169, v169, -1, -1, 4, -1);
    v173 = a3->f0xa8_32;
    v174 = a1->f0xec_f32;
    if (__builtin_expect(!!(v70), 1)) {
        v175 = 0.0f;
    } else {
        v175 = 0.0f;
        v176 = v69;
        do {
            v177 = v1 / (v174 - v175);
            if (v177 > 1.0f) {
                v173 = v169;
                goto continue_b52;
            }
            if (f32_max_x86(0.0f, v177) > 0.0f) {
                v178 = 1.0f / f32_fma(v177 * v177, 0.5f, v177 + 1.0f);
                v173 = insert128(v173, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v178 < 0.0f) & as_u32(f32_min_x86(1.0f, v178))), as_f32((uint32_t)v173) - as_f32((uint32_t)v169), as_f32((uint32_t)v169))), 0, 32);
            }
        continue_b52:
            v175 = v1 + v175;
            v176 = v176 - 1;
        } while (v176 != 0);
    }
    v179 = v156 - v175;
    v180 = ((char *)((void *)a3)) + 160;
    if (!(v179 > 0.0f)) {
        v169 = v173;
        v181 = as_f32(local_1cc);
    } else {
        v181 = as_f32(local_1cc);
        v182 = v179 / (v174 - v156);
        if (!(v182 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v182) > 0.0f)) {
                v169 = v173;
            } else {
                v183 = 1.0f / f32_fma(v182 * v182, 0.5f, 1.0f + v182);
                v169 = insert128(v173, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v183 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v183)), 0, 32))), as_f32((uint32_t)v173) - as_f32((uint32_t)v169), as_f32((uint32_t)v169))), 0, 32);
            }
        }
    }
    v184 = *(uint128_t *)v180;
    v185 = a7;
    local_108 = v184;
    local_118 = v_shuffle32x4(v184, v169, -1, -1, 4, -1);
    sub_1453457a0(((struct s_14001b8c0_0 *)(local_f8)), &local_118, ((struct s_140105560_49 *)(&local_108)), ((struct s_1406e8cd0_34 *)(a1)), v158, ((uint64_t)(a3)));
    *(uint128_t *)v180 = *(uint128_t *)local_f8;
    v186 = v158 * a3->f0x78_f32;
    a3->f0x24_f32 = v186;
    v187 = v186 + v181;
    v188 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v187), 0x40490fdb, 0xc0490fdb));
    v189 = fmodf(v188 + v187, 6.2831855f);
    v190 = *(uint128_t *)v109;
    v191 = as_f32((uint32_t)v189) - v188;
    v192 = v_fmul32x4(v190, v190);
    v193 = (uint64_t)v190;
    v194 = v_fmul32x4(v159, v_shuffle64x2(v193, v193, 0, 0));
    v195 = (uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
    v196 = v_fmul32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), local_198);
    v197 = rsqrtps(v196);
    v198 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v197, v197), v196), u128(0x3f0000003f000000, 0x3f0000003f000000)), v197, v197), v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v199 = v198 & local_1a8;
    v200 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v199);
    v201 = v_fmul32x4(v198, v198);
    v202 = v_fmuladd32x4(v_fmul32x4(v201, v201), v_fmuladd32x4(v199, v_fmuladd32x4(v199, v_fmuladd32x4(v199, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v199, v_fmuladd32x4(v199, v_fmuladd32x4(v199, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v203 = rsqrtps(v200);
    v204 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v200) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v203, v203), v200), u128(0x3f0000003f000000, 0x3f0000003f000000)), v203, v203), v200);
    v205 = v_select32x4(v198, v_fmuladd32x4(v_fneg32x4(v202), v204, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v202, v204));
    v206 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v190, v190, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v139, v_shuffle32x4(v190, v190, 2, 0, 5, 7))));
    v207 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v206, v206, 1, 3), v205, v205 ^ *(uint128_u *)local_1c8)) - as_f32((uint32_t)v_select32x4(insert128(v189, (uint32_t)-(int32_t)(v191 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v189, as_u32(v191), 0, 32)));
    v208 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v207), 0x40490fdb, 0xc0490fdb));
    v209 = fmodf(v208 + v207, 6.2831855f);
    v210 = as_f32((uint32_t)v209) - v208;
    sub_1431ea9b0(a3, v_select32x4(insert128(v209, (uint32_t)-(int32_t)(v210 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v209, as_u32(v210), 0, 32)));
    v211 = a3->f0xb0_f32;
    if (v3->f0x148c_8 != 0 || v3->f0x1476_8 == 1) {
        sub_14002fc40(v3);
    }
    v212 = v185 - 1;
    v213 = v212 > 4;
    if (__builtin_expect(!!(v213), 0)) {
        v214 = 5196;
        v215 = as_f32(local_1d0);
        v216 = *(float_u *)(((char *)((void *)v3)) + v214);
    } else {
        v215 = as_f32(local_1d0);
        switch ((uint64_t)v212) {
        case 0:
            v216 = 0.0f;
            break;
        case 1:
            v217 = 5196;
            v216 = *(float_u *)(((char *)((void *)v3)) + v217);
            break;
        case 2:
            v218 = 5200;
            v216 = *(float_u *)(((char *)((void *)v3)) + v218);
            break;
        case 3:
            v219 = 5204;
            v216 = *(float_u *)(((char *)((void *)v3)) + v219);
            break;
        case 4:
            v220 = 5208;
            v216 = *(float_u *)(((char *)((void *)v3)) + v220);
            break;
        default:
            __unreachable();
        }
    }
    v221 = a1->f0xec_f32;
    if (v70) {
        v222 = 0.0f;
        v223 = v211;
    } else {
        v222 = 0.0f;
        v223 = v211;
        do {
            v224 = v1 / (v221 - v222);
            if (v224 > 1.0f) {
                v223 = v216;
                goto continue_b79;
            }
            if (f32_max_x86(0.0f, v224) > 0.0f) {
                v225 = 1.0f / f32_fma(v224 * v224, 0.5f, v224 + 1.0f);
                v223 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v225 < 0.0f) & as_u32(f32_min_x86(1.0f, v225))), v223 - v216, v216);
            }
        continue_b79:
            v222 = v1 + v222;
            v69 = v69 - 1;
        } while (v69 != 0);
    }
    v226 = v215 - v222;
    if (!(v226 > 0.0f)) {
        v227 = v223;
    } else {
        v228 = v226 / (v221 - v215);
        if (v228 > 1.0f) {
            v227 = v216;
        } else if (!(f32_max_x86(0.0f, v228) > 0.0f)) {
            v227 = v223;
        } else {
            v229 = 1.0f / f32_fma(v228 * v228, 0.5f, 1.0f + v228);
            v227 = f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v229 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v229)), 0, 32))), v223 - v216, v216);
        }
    }
    a3->f0xb0_f32 = v227;
    a3->f0xec_f32 = v227;
    if (__builtin_expect(!!(v3->f0x148c_8 != 0 || v3->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v3);
    }
    if (__builtin_expect(!!(!v213), 1)) {
        switch ((uint64_t)v212) {
        case 0:
            v230 = 0.0f;
            goto L_b95;
        case 1:
            break;
        case 2:
            v230 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5160);
            goto L_b95;
        case 3:
            v230 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5164);
            goto L_b95;
        case 4:
            v230 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5168);
            goto L_b95;
        default:
            __unreachable();
        }
    }
    if (v3->f0x1474_8 != 0) {
        v230 = as_f32(v3->f0x1424_32);
    } else {
        v230 = 0.0f;
    }
L_b95:
    if (v211 > f32_fma(v230 - v216, 0.1f, v216)) {
        a3->f0x374_8 = a3->f0x374_8 | 0x10;
    }
    a3->f0xf0_32 = 0;
    a3->f0x17c_64 = 0;
    return;
}

uint128_t class_1463d7ac0::sub_1431eeb50(void *a2, struct s_1431ed7f0_0 *a3, struct s_1431eeb50_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1431eeb50_32 *v1;
    float v2, v11, v12, v14, v15, v16, v35, v36, v39, v42, v43, v46, v64, v66, v67, v70, v73, v74, v76,
        v78, v79, v80, v81, v83, v86, v87, v89, v90, v103, v112, v125, v126, v127, v131, v132, v137, v138,
        v139, v158, v159, v161, v162, v164, v167, v170, v171, v172, v173, v174, v175, v176, v177, v179,
        v181, v182, v185, v186, v187, v189, v190, v192, v193, v194, v197, v198, v200, v227, v228, v230,
        v248, v249, v250, v252, v285, v288, v293, v295, v296, v298, v299, v300, v301, v302, v303, v304,
        v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322,
        v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334;
    uint32_t v3, v7, v9, v40, v72, v129, v130, v133, v169, v191, v202, v203, v208, v210, v211, v212, v213,
        v214, v224, v306;
    struct s_1431eeb50_33 *v4;
    struct s_145345e70_2 *v5;
    struct s_1431eeb50_34 *v6;
    uint128_t v8, v10, v13, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v37, v38, v41, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v65, v71, v75, v77, v82, v84, v85, v88, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v135, v136, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v160, v163, v165, v166,
        v168, v178, v180, v183, v184, v188, v199, v207, v219, v223, v226, v229, v231, v235, v237, v247,
        v251, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268,
        v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284,
        v286, v287, v289, v290, v291, v292, v294, v297, v305;
    void *v18, *v124, *v196, *v204;
    int64_t v68;
    bool v69, v128;
    struct s_1431eeb50_35 *v134;
    struct s_1431eeb50_36 *v195;
    struct s_1431eeb50_37 *v201;
    struct s_1451280a0_0 *v205;
    struct s_1403cd040_1 *v206;
    struct s_1431eeb50_38 *v209;
    uint8_t v215;
    uint64_t v216, v221, v222, v233, v234, v236, v238, v239, v240, v241, v242, v243, v244, v245, v246;
    struct s_1431eeb50_39 *v217;
    struct class_1463d7ac0 *v218;
    struct s_1431eeb50_40 *v220;
    struct s_1403ce5d0_3 *v225;
    struct s_1431eeb50_43 *v232;
    struct s_1431eeb50_44 *v253;
    uint8_t local_268[8];
    uint8_t local_260[8];
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint8_t local_238[16];
    uint128_t local_228;
    uint8_t local_218[16];
    uint64_t local_200;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[20];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[20];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1431eeb50_32 *)a6;
    v2 = as_f32(a8);
    v3 = a7;
    v4 = (struct s_1431eeb50_33 *)a5;
    local_1c8 = (uint64_t)a2;
    v5 = (struct s_145345e70_2 *)sub_144d9f7c0(v1->f0x9c_32);
    v6 = (struct s_1431eeb50_34 *)sub_144ecfea0(v5);
    local_138 = *(uint128_t *)v6;
    v7 = v6->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v7, 1,   &v8);
    sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_118)), v5, v4, v3, 0, 0);
    v9 = *(uint32_u *)&local_118[16];
    local_148 = *(uint128_t *)local_118;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v9, 1,   &v10);
    v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v8);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = as_f32((uint32_t)v8) + as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32)));
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, 0xc0490fdb));
    v17 = fmodf(v16 + v15, 6.2831855f);
    v18 = ((char *)((void *)v4)) + 80;
    v19 = *(uint128_t *)v18;
    *(uint128_t *)local_218 = insert128(v17, as_u32(as_f32((uint32_t)v17) - v16), 0, 32);
    v20 = v_fmul32x4(v19, v19);
    local_1f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v19);
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v25, v25, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_fmul32x4(v26, v26);
    local_1d8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v31 = rsqrtps(v29);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v29);
    v33 = v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v30));
    v34 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v19, v19, 2, 0, 5, 7))));
    local_228 = u128(0x8000000080000000, 0x8000000080000000);
    v35 = as_f32((uint32_t)v8) + as_f32((uint32_t)v_select32x4(v_shuffle64x2(v34, v34, 1, 3), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, 0xc0490fdb));
    v37 = fmodf(v36 + v35, 6.2831855f);
    v38 = a7;
    v39 = as_f32((uint32_t)v37) - v36;
    *(ptr_u *)local_268 = v5;
    *(uint128_t *)local_238 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v39), 0, 32));
    sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_178)), v38, v4, ((uint64_t)(v5)));
    v40 = *(uint32_u *)&local_178[16];
    local_158 = *(uint128_t *)local_178;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v40, 1,   &v41);
    local_1e8 = v41;
    v42 = as_f32((uint32_t)v41) - as_f32((uint32_t)v8);
    *(uint32_u *)local_260 = v8;
    v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42), 0x40490fdb, 0xc0490fdb));
    v44 = fmodf(v43 + v42, 6.2831855f);
    v45 = *(uint128_t *)v18;
    v46 = as_f32((uint32_t)v44) - v43;
    local_1b8 = 0x3f800000;
    local_198 = u128(0x3f80000000000000, 0x3f80000000000000);
    v47 = local_228;
    v48 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v44, as_u32(v46), 0, 32));
    v49 = v_fmul32x4(v45, v45);
    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), local_1f8);
    v52 = rsqrtps(v51);
    v53 = (uint64_t)v45;
    v54 = v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v_shuffle64x2(v53, v53, 0, 0));
    v55 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v45, v45, 2, 0, 5, 7))));
    v56 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v57 = v56 & local_1d8;
    v58 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57);
    v59 = v_fmul32x4(v56, v56);
    v60 = v_fmuladd32x4(v_fmul32x4(v59, v59), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v61 = rsqrtps(v58);
    v62 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v58);
    v63 = v_select32x4(v56, v_fmuladd32x4(v_fneg32x4(v60), v62, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v60, v62));
    v64 = as_f32((uint32_t)v48) - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v55, v55, 1, 3), v63, v47 ^ v63));
    v65 = insert128(v48, as_u32(v64), 0, 32);
    v66 = a4->f0x2c_f32;
    v67 = f32_max_x86(as_f32(a7), 0.0f);
    v68 = f32_to_i64_trunc(f32_round_floor(v67 / v2));
    v69 = (uint32_t)v68 == 0;
    if (__builtin_expect(!!(v69), 1)) {
        v70 = 0.0f;
        v71 = 0;
    } else {
        v70 = 0.0f;
        v71 = 0;
        v72 = v68;
        do {
            v73 = v2 / (v66 - v70);
            if (__builtin_expect(!!(v73 > 1.0f), 1)) {
                v71 = v65;
                goto continue_b6;
            }
            if (f32_max_x86(0.0f, v73) > 0.0f) {
                v74 = 1.0f / f32_fma(v73 * v73, 0.5f, v73 + 1.0f);
                v71 = insert128(v71, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v74 < 0.0f) & as_u32(f32_min_x86(1.0f, v74))), as_f32((uint32_t)v71) - v64, v64)), 0, 32);
            }
        continue_b6:
            v70 = v2 + v70;
            v72 = v72 - 1;
        } while (v72 != 0);
    }
    v75 = *(uint128_t *)local_218;
    v76 = v67 - v70;
    local_248 = as_u32(v67);
    local_1a8 = u128(0x3f80000000000000, 0x3f80000000000000);
    v77 = insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) <= -3.1415927f), 0, 32);
    if (__builtin_expect(!!(!(v76 > 0.0f)), 1)) {
        v78 = as_f32((uint32_t)*(uint128_t *)local_238);
    } else {
        v79 = v76 / (v66 - v67);
        if (!(v79 > 1.0f)) {
            v78 = as_f32((uint32_t)*(uint128_t *)local_238);
            if (f32_max_x86(0.0f, v79) > 0.0f) {
                v80 = 1.0f / f32_fma(v79 * v79, 0.5f, v79 + 1.0f);
                v71 = insert128(v71, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v80 < 0.0f) & as_u32(f32_min_x86(1.0f, v80))), as_f32((uint32_t)v71) - v64, v64)), 0, 32);
            }
        } else {
            v71 = v65;
            v78 = as_f32((uint32_t)*(uint128_t *)local_238);
        }
    }
    v81 = as_f32(a7);
    *(uint128_t *)local_238 = v_select32x4(v77, 0x40490fdb, v75);
    v82 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v81), insert128(v71, as_u32(as_f32((uint32_t)v71) / v81), 0, 32), insert128(v71, as_u32(as_f32((uint32_t)v71) * 1000000.0f), 0, 32));
    v83 = a4->f0x38_f32;
    v84 = v47 ^ (uint128_t)as_u32(v83);
    v85 = v_select32x4(insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < as_f32((uint32_t)v84)), 0, 32), v84, (uint128_t)as_u32(f32_min_x86(v83, as_f32((uint32_t)v82))));
    v86 = f32_fma(v81, as_f32((uint32_t)v85), v78);
    *(uint128_t *)(((char *)((void *)v4)) + 128) = v_shuffle32x4(v85, v85, -1, -1, 4, -1);
    v87 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v86), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v88 = fmodf(v87 + v86, 6.2831855f);
    v89 = as_f32((uint32_t)v88) - v87;
    v90 = as_f32((uint32_t)v_select32x4(insert128(v88, (uint32_t)-(int32_t)(v89 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v88, as_u32(v89), 0, 32)));
    v91 = (uint128_t)as_u32(v90 * 0.63661975f);
    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
    v93 = v_ftosi_rtz32x4(v_fadd32x4(v92, (v47 & v92) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v94 = v_sitof32x4(v93);
    v95 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v94, v_fmuladd32x4(v94, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90), 0, 0, 0, 0)));
    v96 = v_fmul32x4(v95, v95);
    v97 = v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v98 = v_fmuladd32x4(v_fmul32x4(v96, v95), v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v95);
    v99 = v93 & u128(0x100000001, 0x100000001);
    v100 = v_select32x4(v_eq32x4(v99, 0), v98, v97);
    v101 = v_select32x4(v_sub32x4(0, v99), v98, v97);
    v102 = v_select32x4(v_eq32x4(v_sub32x4(v93, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v101, v101 ^ local_228);
    v103 = as_f32((uint32_t)local_1e8);
    v104 = (uint128_t)as_u32(v103 * 0.63661975f);
    v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
    v106 = v_ftosi_rtz32x4(v_fadd32x4(v105, (v105 & local_228) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v107 = v_sitof32x4(v106);
    v108 = v_fmuladd32x4(v107, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v107, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v103), (uint128_t)as_u32(v103), 0, 0, 0, 0)));
    v109 = v_fmul32x4(v108, v108);
    v110 = local_228;
    v111 = v_fmuladd32x4(v_fmul32x4(v108, v109), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v108);
    v112 = as_f32(a7);
    v113 = v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v114 = v106 & u128(0x100000001, 0x100000001);
    v115 = v_select32x4(v_eq32x4(v114, 0), v111, v113);
    v116 = v_select32x4(v_sub32x4(0, v114), v111, v113);
    v117 = v_select32x4(v_eq32x4(v_sub32x4(v106, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v116, v110 ^ v116);
    v118 = v_fmul32x4(v_select32x4(v_eq32x4(v93 & u128(0x200000002, 0x200000002), 0), v100, v100 ^ local_228), 0x3f80000000000000);
    v119 = v_fmul32x4(v_select32x4(v_eq32x4(v106 & u128(0x200000002, 0x200000002), 0), v115, v110 ^ v115), 0x3f80000000000000);
    v120 = v_fmul32x4(v_shuffle32x4(v117, v117, 1, 0, 7, 7), 0x3f800000);
    v121 = v_fmul32x4(v_shuffle32x4(v102, v102, 1, 0, 7, 7), 0x3f800000);
    v122 = v_fadd32x4(v119, v120);
    v123 = v_fadd32x4(v118, v121);
    v124 = ((char *)((void *)v4)) + 48;
    *(uint128_t *)v124 = v_shuffle32x4(v_shuffle32x4(v123, v123, 0, 0, 6, 5), v_fsub32x4(v121, v118), 5, 1, -1, 3);
    *(uint128_t *)(((char *)((void *)v4)) + 256) = v_shuffle32x4(v_shuffle32x4(v122, v122, 0, 0, 6, 5), v_fsub32x4(v120, v119), 5, 1, -1, 3);
    v4->f0x130_f32 = f32_max_x86(v4->f0x130_f32 - v112, 0.0f);
    v125 = 1.0f / a4->f0x0_f32;
    v126 = v4->f0x11c_f32;
    v127 = v4->f0x120_f32;
    v4->f0x128_32 = a4->f0x8_32;
    if (!(0.0f > v126)) {
        if (!(v126 > 0.0f)) goto L_b20;
        v126 = f32_fma(-v125, v112, v126);
        v128 = !(0.0f > v126);
    } else {
        v126 = f32_fma(v125, v112, v126);
        v128 = !(v126 > 0.0f);
    }
    if (!v128) {
        v126 = 0.0f;
    }
L_b20:
    v129 = a9;
    if (!(0.0f > v127)) {
        if (!(v127 > 0.0f)) {
            v130 = as_u32(v127);
        } else {
            v131 = f32_fma(-v112, v125, v127);
            if (!(0.0f > v131)) {
                v130 = as_u32(v131);
            } else {
                v130 = 0;
            }
        }
    } else {
        v132 = f32_fma(v112, v125, v127);
        if (v132 > 0.0f) {
            v130 = 0;
        } else {
            v130 = as_u32(v132);
        }
    }
    v133 = v129 - 1;
    v134 = (struct s_1431eeb50_35 *)a6;
    v4->f0x138_64 = v_fmax_x86_32x4(0, v_fsub32x4((uint128_t)v4->f0x138_64, v_shuffle32x4((uint128_t)as_u32(v112), (uint128_t)as_u32(v112), 0, 0, 0, 0)));
    v4->f0x11c_f32 = v126;
    v4->f0x120_32 = v130;
    v135 = sub_1453454b0(((struct s_140030e40_0 *)(local_118)), v134->f0x9c_32, 2, v133 < 5 ? v133 : 5);
    v136 = sub_1453453d0(v135, a3->f0x44_32, a3->f0x40_32, a3->f0x48_32);
    v137 = *(float_u *)local_260;
    v138 = as_f32((uint32_t)*(uint128_t *)local_238) - v137;
    v139 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v138), 0x40490fdb, 0xc0490fdb));
    v140 = fmodf(v139 + v138, 6.2831855f);
    v141 = *(uint128_t *)v124;
    v142 = v_fmul32x4(v141, v141);
    v143 = (uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    v144 = v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), local_1f8);
    v145 = rsqrtps(v144);
    v146 = (uint64_t)v141;
    v147 = v_fmul32x4(v_shuffle64x2(v146, v146, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v148 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v149 = v148 & local_1d8;
    v150 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v149);
    v151 = v_fmul32x4(v148, v148);
    v152 = v_fmuladd32x4(v_fmul32x4(v151, v151), v_fmuladd32x4(v149, v_fmuladd32x4(v149, v_fmuladd32x4(v149, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v149, v_fmuladd32x4(v149, v_fmuladd32x4(v149, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v153 = rsqrtps(v150);
    v154 = local_228;
    v155 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v150) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v150), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153), v150);
    v156 = v_select32x4(v148, v_fmuladd32x4(v_fneg32x4(v152), v155, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v155, v152));
    v157 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v141, v141, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), local_1b8)));
    v158 = v137 - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v157, v157, 1, 3), v156, v154 ^ v156));
    v159 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v158), 0x40490fdb, 0xc0490fdb));
    v160 = fmodf(v159 + v158, 6.2831855f);
    v161 = as_f32((uint32_t)v140) - v139;
    v162 = as_f32((uint32_t)v160) - v159;
    v163 = v_select32x4(insert128(v140, (uint32_t)-(int32_t)(v161 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v140, as_u32(v161), 0, 32));
    v164 = a4->f0x34_f32;
    v165 = v_select32x4(insert128(v160, (uint32_t)-(int32_t)(v162 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v160, as_u32(v162), 0, 32));
    v166 = v154 ^ (uint128_t)as_u32(v164);
    if (v69) {
        v167 = 0.0f;
        v168 = 0;
    } else {
        v167 = 0.0f;
        v168 = 0;
        v169 = v68;
        do {
            v170 = v2 / (as_f32((uint32_t)v136) - v167);
            if (v170 > 1.0f) {
                v168 = v163;
                goto continue_b32;
            }
            if (f32_max_x86(0.0f, v170) > 0.0f) {
                v171 = 1.0f / f32_fma(v170 * v170, 0.5f, v170 + 1.0f);
                v168 = insert128(v168, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v171 < 0.0f) & as_u32(f32_min_x86(1.0f, v171))), as_f32((uint32_t)v168) - as_f32((uint32_t)v163), as_f32((uint32_t)v163))), 0, 32);
            }
        continue_b32:
            v167 = v2 + v167;
            v169 = v169 - 1;
        } while (v169 != 0);
    }
    v172 = as_f32(local_248);
    v173 = v172 - v167;
    if (!(v173 > 0.0f)) {
        v163 = v168;
        v174 = as_f32(a7);
    } else {
        v174 = as_f32(a7);
        v175 = v173 / (as_f32((uint32_t)v136) - v172);
        if (!(v175 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v175) > 0.0f)) {
                v163 = v168;
            } else {
                v176 = 1.0f / f32_fma(v175 * v175, 0.5f, 1.0f + v175);
                v163 = insert128(v163, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v176 < 0.0f) & as_u32(f32_min_x86(1.0f, v176))), as_f32((uint32_t)v168) - as_f32((uint32_t)v163), as_f32((uint32_t)v163))), 0, 32);
            }
        }
    }
    v177 = as_f32((uint32_t)v163) + as_f32((uint32_t)v165);
    v178 = v_select32x4(insert128(v163, (uint32_t)-(int32_t)(v177 < as_f32((uint32_t)v166)), 0, 32), v166, (uint128_t)as_u32(f32_min_x86(v164, v177)));
    v179 = as_f32((uint32_t)v178) - as_f32((uint32_t)v165);
    v180 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v174), insert128(v178, as_u32(v179 / v174), 0, 32), insert128(v178, as_u32(v179 * 1000000.0f), 0, 32));
    v181 = a3->f0x2c_f32;
    v182 = a3->f0x30_f32;
    v183 = v154 ^ (uint128_t)as_u32(v181);
    v184 = v_select32x4(insert128(v180, (uint32_t)-(int32_t)(as_f32((uint32_t)v180) < as_f32((uint32_t)v183)), 0, 32), v183, (uint128_t)as_u32(f32_min_x86(v181, as_f32((uint32_t)v180))));
    v185 = v4->f0x78_f32;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v184) > v185)), 0)) {
        if (!(v185 > as_f32((uint32_t)v184))) {
            v184 = (uint128_t)as_u32(v185);
        } else {
            v186 = f32_fma(-v174, v182, v185);
            if (!(as_f32((uint32_t)v184) > v186)) {
                v184 = (uint128_t)as_u32(v186);
            }
        }
    } else {
        v187 = f32_fma(v174, v182, v185);
        if (!(v187 > as_f32((uint32_t)v184))) {
            v184 = (uint128_t)as_u32(v187);
        }
    }
    *(uint128_t *)(((char *)((void *)v4)) + 112) = v_shuffle32x4(v184, v184, -1, -1, 4, -1);
    v188 = v4->f0xa8_32;
    v189 = a3->f0xec_f32;
    if (v69) {
        v190 = 0.0f;
    } else {
        v190 = 0.0f;
        v191 = v68;
        do {
            v192 = v2 / (v189 - v190);
            if (v192 > 1.0f) {
                v188 = v184;
                goto continue_b50;
            }
            if (f32_max_x86(0.0f, v192) > 0.0f) {
                v193 = 1.0f / f32_fma(v192 * v192, 0.5f, v192 + 1.0f);
                v188 = insert128(v188, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v193 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v193)), 0, 32))), as_f32((uint32_t)v188) - as_f32((uint32_t)v184), as_f32((uint32_t)v184))), 0, 32);
            }
        continue_b50:
            v190 = v2 + v190;
            v191 = v191 - 1;
        } while (v191 != 0);
    }
    v194 = v172 - v190;
    v195 = (struct s_1431eeb50_36 *)a10;
    v196 = ((char *)((void *)v4)) + 160;
    *(uint64_u *)local_260 = v133;
    local_1c0 = (uint64_t)a4;
    if (v194 > 0.0f) {
        v197 = v194 / (v189 - v172);
        if (!(v197 > 1.0f)) {
            if (f32_max_x86(0.0f, v197) > 0.0f) {
                v198 = 1.0f / f32_fma(v197 * v197, 0.5f, 1.0f + v197);
                v188 = insert128(v188, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v198 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v198)), 0, 32))), as_f32((uint32_t)v188) - as_f32((uint32_t)v184), as_f32((uint32_t)v184))), 0, 32);
            }
        } else {
            v188 = v184;
        }
    }
    v199 = *(uint128_t *)v196;
    *(ptr_u *)local_218 = a3;
    local_188 = v199;
    local_128 = v_shuffle32x4(v199, v188, -1, -1, 4, -1);
    sub_1453457a0(((struct s_14001b8c0_0 *)(local_178)), &local_128, ((struct s_140105560_49 *)(&local_188)), ((struct s_1406e8cd0_34 *)(a3)), v174, ((uint64_t)(v4)));
    *(uint128_t *)v196 = *(uint128_t *)local_178;
    v4->f0x24_f32 = v174 * v4->f0x78_f32;
    sub_1431ea9b0(v4, 0.0f);
    v200 = v4->f0xb0_f32;
    v201 = ((struct s_14002fc40_0 *)(*(ptr_u *)local_268));
    v202 = this->f0x1c_32;
    v203 = this->f0x20_32;
    v204 = ((char *)((void *)v195)) + 0x439c;
    local_200 = (uint64_t)this;
    v205 = (struct s_1451280a0_0 *)sub_1403ccb30(v202, v203, v201);
    v206 = (struct s_1403cd040_1 *)a6;
    sub_1451280a0(v205, ((struct s_140341340_1 *)(local_f8)), v206, 2, 0);
    sub_1403cd040(((struct s_1403cd040_0 *)(local_178)), v206, ((struct s_140341340_1 *)(local_f8)), ((struct s_1403cd040_3 *)(v204)), 0);
    v207 = sub_144e2d5a0(((struct s_140341340_1 *)(local_178)), v206, &local_188, 2, 0);
    v208 = v195->f0x43b0_32;
    v209 = (struct s_1431eeb50_38 *)a5;
    v210 = v195->f0x43a0_32;
    v211 = v195->f0x43a4_32;
    v212 = v195->f0x43a8_32;
    local_254 = v195->f0x43ac_32;
    local_258 = v208;
    v213 = v195->f0x43bc_32;
    v214 = v195->f0x43e0_32;
    v209->f0x368_32 = v209->f0x368_32 | 8;
    v215 = v201->f0x148c_8;
    local_240 = v213;
    local_244 = v214;
    if (__builtin_expect(!!(v215 != 0 || v201->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v201);
    }
    v216 = *(uint64_u *)local_260;
    local_23c = v210;
    local_24c = v211;
    local_250 = v212;
    if (__builtin_expect(!!((uint32_t)v216 > 4), 0)) {
        v217 = ((struct s_1431eeb50_39 *)(*(ptr_u *)local_218));
        v218 = (struct class_1463d7ac0 *)local_200;
        if (v201->f0x1474_8 != 0) {
            v219 = v201->f0x1424_32;
        } else {
            v219 = 0;
        }
        v220 = (struct s_1431eeb50_40 *)a5;
        v221 = 5;
    } else {
        v217 = ((struct s_1431eeb50_39 *)(*(ptr_u *)local_218));
        v218 = (struct class_1463d7ac0 *)local_200;
        v222 = *(int32_u *)(g_1467566d8 + (v216 << 2)) + (uint64_t)g_1467566d8;
        switch (v216) {
        case 0:
            v220 = (struct s_1431eeb50_40 *)a5;
            v221 = 0;
            v219 = 0;
            break;
        case 1:
            if (v201->f0x1474_8 != 0) {
                v219 = v201->f0x1424_32;
            } else {
                v219 = 0;
            }
            v220 = (struct s_1431eeb50_40 *)a5;
            v221 = 1;
            break;
        case 2:
            v220 = (struct s_1431eeb50_40 *)a5;
            v221 = 2;
            v219 = *(uint32_u *)(((char *)((void *)v201)) + (((uint32_t)v201->f0x1474_8 ^ 1) << 4) + 5160);
            break;
        case 3:
            v220 = (struct s_1431eeb50_40 *)a5;
            v221 = 3;
            v219 = *(uint32_u *)(((char *)((void *)v201)) + (((uint32_t)v201->f0x1474_8 ^ 1) << 4) + 5164);
            break;
        case 4:
            v220 = (struct s_1431eeb50_40 *)a5;
            v221 = 4;
            v219 = *(uint32_u *)(((char *)((void *)v201)) + (((uint32_t)v201->f0x1474_8 ^ 1) << 4) + 5168);
            break;
        default:
            __indirect_jump(__undef64(),   g_1467566d8,   v222,   v217,   local_f8,   v206,   v218,   &local_188,   local_178,   v201,   v68);
        }
    }
    v223 = sub_145243d50(v201, v221, v207, v220->f0x14c_32);
    v224 = a9;
    v225 = (struct s_1403ce5d0_3 *)local_1c8;
    ((float (*)(FD_ANYARGS))sub_1403ce5d0)(*(uint32_u *)(a6 + 156), v220->f0x78_32, v224, v225, &local_188, (uint32_t)v223,   &v226);
    v227 = as_f32((uint32_t)local_1e8) - *(float_u *)local_238;
    v228 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v227), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v229 = fmodf(v228 + v227, 6.2831855f);
    v230 = as_f32((uint32_t)v229) - v228;
    v231 = sub_1431f3f90(v_select32x4(insert128(v229, (uint32_t)-(int32_t)(v230 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v229, as_u32(v230), 0, 32)), v224, v225);
    v232 = ((struct s_1431eeb50_43 *)(*(ptr_u *)(v218->f0x30_64 + 1720)));
    if (v232 == NULL) {
        v233 = 0;
    } else {
        v233 = ((uint64_t)v224 & 0xffffffffffffff00) | (uint8_t)(v232->f0x30_32 == 4096);
    }
    v234 = *(uint64_u *)local_260;
    if (__builtin_expect(!!(v201->f0x148c_8 != 0 || v201->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v201);
    }
    if (__builtin_expect(!!((uint32_t)v234 > 4), 0)) {
        if (v201->f0x1475_8 != 1) {
            if (v201->f0x1474_8 != 0) {
                v235 = *(uint32_u *)(*(uint64_u *)local_268 + 5156);
            } else {
                v235 = 0;
            }
            v236 = 32;
            v201 = ((struct s_14002fc40_0 *)(*(ptr_u *)local_268));
            v220 = (struct s_1431eeb50_40 *)a5;
            v217 = ((struct s_1431eeb50_39 *)(*(ptr_u *)local_218));
            v237 = *(uint32_u *)(((char *)((void *)v201)) + v236 + 5156);
            goto L_b95;
        }
        v235 = v201->f0x144c_32;
    } else {
        v238 = *(int32_u *)(g_1467566ec + (v234 << 2)) + (uint64_t)g_1467566ec;
        switch (v234) {
        case 0:
            v237 = 0;
            v235 = 0;
            goto L_b95;
        case 1:
            if (v201->f0x1475_8 == 1) {
                v239 = 60;
                v235 = v201->f0x144c_32;
                v237 = *(uint32_u *)(((char *)((void *)v201)) + v239 + 5156);
                goto L_b95;
            }
            if (v201->f0x1474_8 != 0) {
                v235 = *(uint32_u *)(*(uint64_u *)local_268 + 5156);
            } else {
                v235 = 0;
            }
            v240 = 20;
            v201 = ((struct s_14002fc40_0 *)(*(ptr_u *)local_268));
            v220 = (struct s_1431eeb50_40 *)a5;
            v217 = ((struct s_1431eeb50_39 *)(*(ptr_u *)local_218));
            v237 = *(uint32_u *)(((char *)((void *)v201)) + v240 + 5156);
            goto L_b95;
        case 2:
            if (v201->f0x1475_8 != 1) {
                v241 = 24;
                v235 = *(uint32_u *)(((char *)((void *)v201)) + (((uint32_t)v201->f0x1474_8 ^ 1) << 4) + 5160);
                v237 = *(uint32_u *)(((char *)((void *)v201)) + v241 + 5156);
                goto L_b95;
            }
            v242 = 64;
            v235 = v201->f0x1450_32;
            v237 = *(uint32_u *)(((char *)((void *)v201)) + v242 + 5156);
            goto L_b95;
        case 3:
            if (v201->f0x1475_8 != 1) {
                v243 = 28;
                v235 = *(uint32_u *)(((char *)((void *)v201)) + (((uint32_t)v201->f0x1474_8 ^ 1) << 4) + 5164);
                v237 = *(uint32_u *)(((char *)((void *)v201)) + v243 + 5156);
                goto L_b95;
            }
            v244 = 68;
            v235 = v201->f0x1454_32;
            v237 = *(uint32_u *)(((char *)((void *)v201)) + v244 + 5156);
            goto L_b95;
        case 4:
            if (v201->f0x1475_8 != 1) {
                v245 = 32;
                v235 = *(uint32_u *)(((char *)((void *)v201)) + (((uint32_t)v201->f0x1474_8 ^ 1) << 4) + 5168);
                v237 = *(uint32_u *)(((char *)((void *)v201)) + v245 + 5156);
                goto L_b95;
            }
            v235 = v201->f0x1458_32;
            break;
        default:
            __indirect_jump(__undef64(),   g_1467566ec,   v238,   v217,   v233,   v220,   v234,   v225,   v224,   v201,   v68);
        }
    }
    v246 = 72;
    v237 = *(uint32_u *)(((char *)((void *)v201)) + v246 + 5156);
L_b95:
    v247 = v_select32x4(insert128(v207, (uint32_t)-(int32_t)(as_f32((uint32_t)v207) < as_f32((uint32_t)v235)), 0, 32), v235, insert128(v237, as_u32(f32_min_x86(as_f32((uint32_t)v237), as_f32((uint32_t)v207))), 0, 32));
    v248 = as_f32((uint32_t)v231) + as_f32((uint32_t)v226);
    if (!(v248 > 0.0f)) {
        v249 = 0.0f;
    } else {
        v250 = as_f32((uint32_t)v219) - as_f32((uint32_t)v235);
        v251 = insert128(v219, as_u32(v250), 0, 32);
        v252 = v250 * v248;
        if (!(v250 > 0.0f)) {
            v249 = as_f32((uint32_t)v_select32x4(insert128(v219, (uint32_t)-(int32_t)(v252 < v250), 0, 32), v251, (uint128_t)as_u32(f32_min_x86(0.0f, v252))));
        } else {
            v249 = f32_min_x86(v250, v252);
        }
    }
    v253 = (struct s_1431eeb50_44 *)local_1c0;
    v254 = v220->f0x130_32;
    *(uint32_u *)local_238 = v226;
    v255 = sub_1431f4210(v254, v253->f0x3c_32, v253->f0x40_32, insert128(v247, as_u32(as_f32((uint32_t)v247) - v249), 0, 32));
    v256 = *(uint128_t *)(((char *)((void *)v220)) + 80);
    *(uint32_u *)local_260 = v255;
    v257 = local_1b8;
    v258 = local_1d8;
    v259 = v_fmul32x4(v256, v256);
    v260 = (uint32_t)v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
    v261 = v_fmul32x4(v_shuffle32x4(v260, v260, 0, 0, 0, 0), local_1f8);
    v262 = rsqrtps(v261);
    v263 = v_fmul32x4(v256, local_198);
    v264 = (uint32_t)v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7));
    v265 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v262, v262), v261), u128(0x3f0000003f000000, 0x3f0000003f000000)), v262, v262), v_shuffle32x4(v264, v264, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v266 = v258 & v265;
    v267 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v266);
    v268 = v_fmul32x4(v265, v265);
    v269 = local_228;
    v270 = v_fmuladd32x4(v_fmul32x4(v268, v268), v_fmuladd32x4(v266, v_fmuladd32x4(v266, v_fmuladd32x4(v266, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v266, v_fmuladd32x4(v266, v_fmuladd32x4(v266, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v271 = rsqrtps(v267);
    v272 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v267) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v271, v271), v267), u128(0x3f0000003f000000, 0x3f0000003f000000)), v271, v271), v267);
    v273 = v_select32x4(v265, v_fmuladd32x4(v_fneg32x4(v270), v272, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v272, v270));
    v274 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v256, v256, 1, 2, 4, 7), v_fmul32x4(v257, v_shuffle32x4(v256, v256, 2, 0, 5, 7))));
    v275 = sub_1431f40d0(v224, v201, ((struct s_1400e0280_47 *)(v217)), v_select32x4(v_shuffle64x2(v274, v274, 1, 3), v273, v269 ^ v273));
    v276 = *(uint128_t *)(((char *)((void *)v220)) + 48);
    *(uint32_u *)local_268 = v275;
    v277 = v_fmul32x4(v276, v276);
    v278 = (uint64_t)v276;
    v279 = v_fmul32x4(v_shuffle64x2(v278, v278, 0, 0), local_1a8);
    v280 = (uint32_t)v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
    v281 = v_fmul32x4(v_shuffle32x4(v280, v280, 0, 0, 0, 0), local_1f8);
    v282 = rsqrtps(v281);
    v283 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v282, v282), v281), u128(0x3f0000003f000000, 0x3f0000003f000000)), v282, v282), v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v284 = v258 & v283;
    v285 = v253->f0x54_f32;
    v286 = v_fmul32x4(v283, v283);
    v287 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v284);
    v288 = v253->f0x58_f32;
    v289 = v_fmuladd32x4(v_fmul32x4(v286, v286), v_fmuladd32x4(v284, v_fmuladd32x4(v284, v_fmuladd32x4(v284, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v284, v_fmuladd32x4(v284, v_fmuladd32x4(v284, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v290 = rsqrtps(v287);
    v291 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v287) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v290, v290), v287), u128(0x3f0000003f000000, 0x3f0000003f000000)), v290, v290), v287);
    v292 = v_select32x4(v283, v_fmuladd32x4(v_fneg32x4(v289), v291, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v289, v291));
    v293 = v253->f0x50_f32;
    v294 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v276, v276, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v257, v_shuffle32x4(v276, v276, 2, 0, 5, 7))));
    v295 = as_f32((uint32_t)local_1e8) - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v294, v294, 1, 3), v292, v269 ^ v292));
    v296 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v295), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v297 = fmodf(v296 + v295, 6.2831855f);
    v298 = v288 - v285;
    if (v298 != 0.0f) {
        v299 = as_f32((uint32_t)v297) - v296;
        v300 = as_f32(local_244);
        v301 = as_f32((uint32_t)v_select32x4(insert128(v297, (uint32_t)-(int32_t)(v299 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v297, as_u32(v299), 0, 32)));
        v302 = f32_max_x86(as_f32((uint32_t)v269 ^ as_u32(v301)), v301) - v285;
        if (v302 != 0.0f) {
            v303 = v302 / v298;
            v304 = as_f32(local_24c);
            v305 = local_250;
            v306 = *(uint32_u *)local_238;
            v307 = *(float_u *)local_260;
            v308 = *(float_u *)local_268;
            if (0.0f > v303) {
                v309 = 0.5f;
            } else {
                v310 = f32_min_x86(1.0f, v303);
                if (!(v310 > 0.0f)) {
                    v309 = 0.5f;
                } else if (!(1.0f > v310)) {
                    v309 = -0.5f;
                } else {
                    v309 = as_f32((uint32_t)as_u128(cosf(v310 * 3.1415927f))) * 0.5f;
                }
            }
        } else {
            v304 = as_f32(local_24c);
            v305 = local_250;
            v309 = 0.5f;
            v308 = *(float_u *)local_268;
            v307 = *(float_u *)local_260;
            v306 = *(uint32_u *)local_238;
        }
    } else {
        v304 = as_f32(local_24c);
        v305 = local_250;
        v300 = as_f32(local_244);
        v309 = 0.5f;
        v308 = *(float_u *)local_268;
        v307 = *(float_u *)local_260;
        v306 = *(uint32_u *)local_238;
    }
    v311 = v220->f0x154_f32;
    v312 = v309 + -0.5f;
    if (!(v311 > 0.0f)) {
        v313 = 0.0f;
    } else {
        v314 = v217->f0x1c_f32;
        v315 = v314 * v311;
        if (!(v314 > 0.0f)) {
            v313 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v315 < v314), (uint128_t)as_u32(v314), (uint128_t)as_u32(f32_min_x86(0.0f, v315))));
        } else {
            v313 = f32_min_x86(v314, v315);
        }
    }
    v316 = f32_fma(v312, v293, 1.0f);
    v317 = v217->f0x24_f32;
    v318 = f32_min_x86(v308, v307);
    if ((uint8_t)v233 != 0) {
        v319 = v217->f0x20_f32;
        v317 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v319), (uint128_t)as_u32(v319), (uint128_t)as_u32(v317)));
    }
    v320 = as_f32(local_248);
    v321 = v313 + v317;
    v322 = v316 * v318;
    if (v69) {
        v323 = 0.0f;
    } else {
        v323 = 0.0f;
        v324 = v200;
        for (;;) {
            v325 = v2 / (v321 - v323);
            if (v325 > 1.0f) {
                v324 = v322;
                goto continue_b122;
            }
            if (f32_max_x86(0.0f, v325) > 0.0f) {
                v326 = 1.0f / f32_fma(v325 * v325, 0.5f, 1.0f + v325);
                v324 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v326 < 0.0f) & as_u32(f32_min_x86(1.0f, v326))), v324 - v322, v322);
            }
        continue_b122:
            v323 = v2 + v323;
            if ((uint32_t)v68 != 1) {
                v68 = (uint32_t)v68 - 1;
            } else {
                break;
            }
        }
        v200 = v324;
    }
    v327 = v320 - v323;
    if (!(v327 > 0.0f)) {
        v328 = as_f32(local_23c);
        v329 = as_f32(local_240);
        v330 = as_f32(local_258);
        v322 = v200;
        v331 = as_f32(local_254);
    } else {
        v328 = as_f32(local_23c);
        v329 = as_f32(local_240);
        v332 = v327 / (v321 - v320);
        if (!(v332 > 1.0f)) {
            v331 = as_f32(local_254);
            v330 = as_f32(local_258);
            if (!(f32_max_x86(0.0f, v332) > 0.0f)) {
                v322 = v200;
            } else {
                v333 = 1.0f / f32_fma(v332 * v332, 0.5f, 1.0f + v332);
                v322 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v333 < 0.0f) & as_u32(f32_min_x86(1.0f, v333))), v200 - v322, v322);
            }
        } else {
            v330 = as_f32(local_258);
            v331 = as_f32(local_254);
        }
    }
    v220->f0xb0_f32 = v322;
    v220->f0xec_f32 = v322;
    v334 = as_f32((uint32_t)v305) + (v304 + v328) + v331 + (v300 + (v329 + v330));
    v220->f0xf0_32 = *(uint32_u *)local_178;
    v220->f0x17c_f32 = v334;
    v220->f0x180_32 = v306;
    return   insert128(v305, as_u32(v334), 0, 32);
}

__regs_t class_1463d7ac0::sub_1431f06d0(struct s_1431eaf70_16 *a2, struct s_140610990_35 *a3, struct s_1431f06d0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1, v11, v12, v14, v15, v16, v35, v36, v38, v39, v42, v43, v46, v63, v66, v68, v71, v74, v75,
        v77, v79, v80, v83, v86, v87, v89, v90, v91, v109, v110, v112, v113, v114, v117, v118, v119, v121,
        v122, v123, v124, v125, v127, v128, v129, v130, v132, v133, v134, v135, v170, v176, v177, v178,
        v180, v182, v183, v185, v187, v188, v189, v190, v191, v192, v193, v195, v196, v197, v198, v199,
        v201, v203, v206, v207, v208, v209, v210, v211, v212, v213, v214, v216, v217, v220, v221, v222,
        v225, v226, v227, v231, v232, v233, v235, v238, v254, v255, v257, v260, v267, v278, v279, v281,
        v297, v298, v299, v301, v320, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333;
    uint32_t v2, v5, v7, v9, v40, v47, v73, v138, v140, v205, v274, v277, v321;
    struct s_1431f06d0_33 *v3;
    struct s_1431f06d0_34 *v4;
    struct s_1431f06d0_35 *v6;
    uint128_t v8, v10, v13, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v37, v41, v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v64, v65, v67, v72, v76, v78, v81, v82, v84, v85, v88, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v111, v120, v131, v136, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v171, v172, v173, v174, v175,
        v179, v181, v184, v186, v194, v200, v202, v204, v215, v218, v219, v228, v230, v234, v236, v237,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v256,
        v258, v265, v270, v273, v275, v280, v282, v284, v286, v296, v300, v302, v303, v304, v305, v306,
        v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v322;
    void *v18, *v108, *v223, *v224, *v229, *v261;
    int64_t v69;
    bool v70, v126;
    uint8_t v115, v116;
    struct s_1431f06d0_36 *v137;
    uint64_t v139, v266, v271, v272, v283, v285, v287, v288, v289, v290, v291, v292, v293, v294, v295,
        v323;
    struct class_1463d7ac0 *v259;
    struct s_1451280a0_0 *v262;
    struct s_1403cd040_1 *v263;
    struct s_1431f06d0_37 *v264;
    struct s_1403ccbc0_1 *v268;
    struct s_1403ce5d0_3 *v269;
    struct class_1463d7ac0 *v276;
    uint32_t local_240;
    uint32_t local_23c;
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint64_t local_208;
    uint64_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[20];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[20];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = as_f32(a8);
    v2 = a7;
    v3 = (struct s_1431f06d0_33 *)a5;
    v4 = (struct s_1431f06d0_34 *)sub_144d9f7c0(*(uint32_u *)(a6 + 156));
    v5 = v4->f0x170_32;
    v6 = (struct s_1431f06d0_35 *)sub_144ecfea0(v4);
    local_138 = *(uint128_t *)v6;
    v7 = v6->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v7, 1,   &v8);
    sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_118)), v4, v3, v2, 0, 0);
    v9 = *(uint32_u *)&local_118[16];
    local_148 = *(uint128_t *)local_118;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v9, 1,   &v10);
    v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v8);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32))) + as_f32((uint32_t)v8);
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, 0xc0490fdb));
    v17 = fmodf(v16 + v15, 6.2831855f);
    v18 = ((char *)((void *)v3)) + 80;
    v19 = *(uint128_t *)v18;
    *(uint128_t *)local_1e8 = insert128(v17, as_u32(as_f32((uint32_t)v17) - v16), 0, 32);
    v20 = v_fmul32x4(v19, v19);
    *(uint64_u *)local_228 = 0x3f80000000000000;
    *(uint64_u *)&local_228[8] = 0x3f80000000000000;
    local_1b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v19, u128(0x3f80000000000000, 0x3f80000000000000));
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v25, v25, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_fmul32x4(v26, v26);
    local_1c8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v31 = rsqrtps(v29);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v29);
    v33 = v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v32));
    v34 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v19, v19, 2, 0, 5, 7))));
    v35 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v34, v34, 1, 3), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000))) + as_f32((uint32_t)v8);
    v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, 0xc0490fdb));
    v37 = fmodf(v36 + v35, 6.2831855f);
    v38 = as_f32((uint32_t)v37) - v36;
    local_200 = (uint64_t)this;
    v39 = as_f32(a7);
    *(uint128_t *)local_218 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32));
    sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_178)), v39, v3, ((uint64_t)(v4)));
    v40 = *(uint32_u *)&local_178[16];
    local_158 = *(uint128_t *)local_178;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v40, 1,   &v41);
    local_1ec = v41;
    v42 = as_f32((uint32_t)v41) - as_f32((uint32_t)v8);
    *(uint128_t *)local_238 = v8;
    v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42), 0x40490fdb, 0xc0490fdb));
    v44 = fmodf(v43 + v42, 6.2831855f);
    v45 = *(uint128_t *)v18;
    v46 = as_f32((uint32_t)v44) - v43;
    local_1a8 = 0x3f800000;
    v47 = (v5 >> 29) & 1;
    v48 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v44, as_u32(v46), 0, 32));
    v49 = v_fmul32x4(v45, v45);
    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), local_1b8);
    v52 = rsqrtps(v51);
    v53 = (uint64_t)v45;
    v54 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v45, v45, 2, 0, 5, 7))));
    v55 = *(uint64_u *)local_228;
    *(uint64_u *)local_228 = 0x8000000080000000;
    *(uint64_u *)&local_228[8] = 0x8000000080000000;
    v56 = v_fmul32x4(v_shuffle64x2(v53, v53, 0, 0), v_shuffle64x2(v55, v55, 0, 0));
    v57 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v58 = v57 & local_1c8;
    v59 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v58);
    v60 = v_fmul32x4(v57, v57);
    v61 = v_fmuladd32x4(v_fmul32x4(v60, v60), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v62 = rsqrtps(v59);
    v63 = f32_max_x86(v39, 0.0f);
    v64 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v59);
    v65 = v_select32x4(v57, v_fmuladd32x4(v_fneg32x4(v61), v64, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v61, v64));
    v66 = as_f32((uint32_t)v48) - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v54, v54, 1, 3), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v67 = insert128(v48, as_u32(v66), 0, 32);
    v68 = *(float_u *)(((char *)((void *)a4)) + ((uint64_t)v47 << 2) + 44);
    v69 = f32_to_i64_trunc(f32_round_floor(v63 / v1));
    v70 = (uint32_t)v69 == 0;
    if (__builtin_expect(!!(v70), 1)) {
        v71 = 0.0f;
        v72 = 0;
    } else {
        v71 = 0.0f;
        v72 = 0;
        v73 = v69;
        do {
            v74 = v1 / (v68 - v71);
            if (__builtin_expect(!!(v74 > 1.0f), 1)) {
                v72 = v67;
                goto continue_b6;
            }
            if (__builtin_expect(!!(f32_max_x86(0.0f, v74) > 0.0f), 0)) {
                v75 = 1.0f / f32_fma(v74 * v74, 0.5f, v74 + 1.0f);
                v72 = insert128(v72, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v75 < 0.0f) & as_u32(f32_min_x86(1.0f, v75))), as_f32((uint32_t)v72) - v66, v66)), 0, 32);
            }
        continue_b6:
            v71 = v1 + v71;
            v73 = v73 - 1;
        } while (v73 != 0);
    }
    v76 = *(uint128_t *)local_1e8;
    v77 = v63 - v71;
    local_240 = as_u32(v63);
    v78 = insert128(v76, (uint32_t)-(int32_t)(as_f32((uint32_t)v76) <= -3.1415927f), 0, 32);
    if (v77 > 0.0f) {
        v79 = v77 / (v68 - v63);
        if (!(v79 > 1.0f)) {
            if (f32_max_x86(0.0f, v79) > 0.0f) {
                v80 = 1.0f / f32_fma(v79 * v79, 0.5f, v79 + 1.0f);
                v72 = insert128(v72, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v80 < 0.0f) & as_u32(f32_min_x86(1.0f, v80))), as_f32((uint32_t)v72) - v66, v66)), 0, 32);
            }
        } else {
            v72 = v67;
        }
    }
    *(uint128_t *)local_1e8 = v_select32x4(v78, 0x40490fdb, v76);
    v81 = *(uint128_t *)local_228;
    v82 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v39), insert128(v72, as_u32(as_f32((uint32_t)v72) / v39), 0, 32), insert128(v72, as_u32(as_f32((uint32_t)v72) * 1000000.0f), 0, 32));
    v83 = a4->f0x38_f32;
    v84 = v81 ^ (uint128_t)as_u32(v83);
    v85 = v_select32x4(insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < as_f32((uint32_t)v84)), 0, 32), v84, (uint128_t)as_u32(f32_min_x86(v83, as_f32((uint32_t)v82))));
    v86 = f32_fma(as_f32((uint32_t)v85), v39, *(float_u *)local_218);
    v87 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v86), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v88 = fmodf(v87 + v86, 6.2831855f);
    v89 = f32_max_x86(as_f32((uint32_t)v82 ^ (uint32_t)v81), as_f32((uint32_t)v82));
    v90 = as_f32((uint32_t)v88) - v87;
    *(uint128_t *)(((char *)((void *)v3)) + 128) = v_shuffle32x4(v88, v85, -1, -1, 4, -1);
    v91 = as_f32((uint32_t)v_select32x4(insert128(v88, (uint32_t)-(int32_t)(v90 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v88, as_u32(v90), 0, 32)));
    v92 = (uint128_t)as_u32(v91 * 0.63661975f);
    v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
    v94 = (v81 & v93) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v95 = v_ftosi_rtz32x4(v_fadd32x4(v93, v94));
    v96 = v_sitof32x4(v95);
    v97 = v_fmuladd32x4(v96, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v96, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v91), (uint128_t)as_u32(v91), 0, 0, 0, 0)));
    v98 = v_fmul32x4(v97, v97);
    v99 = v_fmuladd32x4(v_fmul32x4(v98, v97), v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v97);
    v100 = v95 & u128(0x100000001, 0x100000001);
    v101 = v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v102 = v_select32x4(v_eq32x4(v100, 0), v99, v101);
    v103 = v_select32x4(v_sub32x4(0, v100), v99, v101);
    v104 = v_fmul32x4(v_select32x4(v_eq32x4(v95 & u128(0x200000002, 0x200000002), 0), v102, v81 ^ v102), 0x3f80000000000000);
    v105 = v_select32x4(v_eq32x4(v_sub32x4(v95, v_eq32x4(v94, v94)) & u128(0x200000002, 0x200000002), 0), v103, v81 ^ v103);
    v106 = v_fmul32x4(v_shuffle32x4(v105, v105, 1, 0, 7, 7), 0x3f800000);
    v107 = v_fadd32x4(v104, v106);
    v108 = ((char *)((void *)v3)) + 48;
    *(uint128_t *)v108 = v_shuffle32x4(v_shuffle32x4(v107, v107, 0, 0, 6, 5), v_fsub32x4(v106, v104), 5, 1, -1, 3);
    if (__builtin_expect(!!((v5 >> 29) & 1 || !(v89 > a4->f0x38_f32)), 0)) {
        v109 = v3->f0x130_f32;
        v110 = as_f32(a7);
        local_208 = (uint64_t)&a4->f0x34_32;
        v3->f0x130_f32 = f32_max_x86(v109 - v110, 0.0f);
        v111 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)a4->f0x0_64);
    } else {
        v112 = a4->f0x3c_f32;
        v110 = as_f32(a7);
        v113 = v110 + v3->f0x130_f32;
        local_208 = (uint64_t)&a4->f0x34_32;
        v114 = f32_min_x86(v113, v112 * 1.01f);
        v3->f0x130_f32 = v114;
        v111 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)a4->f0x0_64);
        if (v114 > v112) {
            v115 = 0;
            v116 = 1;
            goto L_b18;
        }
    }
    v117 = a4->f0x14_f32 * a4->f0x34_f32;
    v118 = as_f32((uint32_t)*(uint128_t *)local_1e8) - *(float_u *)local_238;
    v119 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v118), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v120 = fmodf(v119 + v118, 6.2831855f);
    v121 = as_f32((uint32_t)v120) - v119;
    v122 = as_f32((uint32_t)v_select32x4(insert128(v120, (uint32_t)-(int32_t)(v121 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v120, as_u32(v121), 0, 32)));
    v115 = v117 > f32_max_x86(as_f32(as_u32(v122) ^ (uint32_t)*(uint128_u *)local_228), v122);
    v116 = 0;
L_b18:
    v123 = a4->f0x48_f32;
    v124 = a4->f0x44_f32;
    sub_1431f3a60(v3, (uint8_t)v47, v82, v_shuffle32x4(v111, v111, 1, 1, 3, 3), v110, ((uint64_t)(a4)), v116, v115, (uint32_t)v111, v89, v123);
    v125 = v123 - v124;
    v126 = f32_lessgreater(v125, 0.0f);
    if (v126 || f32_unordered(v125, 0.0f)) {
        v127 = v3->f0x138_f32 - v124;
        if (v127 != 0.0f) {
            v128 = v127 / v125;
            if (0.0f > v128) {
                v129 = 0.5f;
            } else {
                v130 = f32_min_x86(1.0f, v128);
                if (!(v130 > 0.0f)) {
                    v129 = 0.5f;
                } else if (!(1.0f > v130)) {
                    v129 = -0.5f;
                } else {
                    v131 = cosf(v130 * 3.1415927f);
                    v129 = as_f32((uint32_t)v131) * 0.5f;
                }
            }
        } else {
            v129 = 0.5f;
        }
    } else {
        v129 = 0.5f;
    }
    local_1f0 = as_u32(v129);
    if (__builtin_expect(!!(v126 || f32_unordered(v125, 0.0f)), 1)) {
        v132 = v3->f0x13c_f32 - v124;
        if (v132 != 0.0f) {
            v133 = v132 / v125;
            if (0.0f > v133) {
                v134 = 0.5f;
            } else {
                v135 = f32_min_x86(1.0f, v133);
                if (!(v135 > 0.0f)) {
                    v134 = 0.5f;
                } else if (!(1.0f > v135)) {
                    v134 = -0.5f;
                } else {
                    v136 = cosf(v135 * 3.1415927f);
                    v134 = as_f32((uint32_t)v136) * 0.5f;
                }
            }
        } else {
            v134 = 0.5f;
        }
    } else {
        v134 = 0.5f;
    }
    v137 = (struct s_1431f06d0_36 *)a6;
    v138 = a9;
    local_1f8 = as_u32(v134);
    v139 = v137->f0x9c_32;
    v140 = v138 - 1;
    local_1d0 = v140;
    v141 = sub_1453454b0(((struct s_140030e40_0 *)(local_118)), v139, 2, v140 < 5 ? v140 : 5);
    v142 = a3->f0x48_32;
    v143 = a3->f0x40_32;
    v144 = a3->f0x44_32;
    local_1f4 = v141;
    v145 = sub_1453453d0(v141, v144, v143, v142);
    v146 = *(uint128_t *)v108;
    local_23c = v145;
    v147 = v_fmul32x4(v146, v146);
    v148 = (uint32_t)v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
    v149 = v_fmul32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), local_1b8);
    v150 = rsqrtps(v149);
    v151 = (uint64_t)v146;
    v152 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v146, v146, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v146, v146, 2, 0, 5, 7), local_1a8)));
    v153 = v_fmul32x4(v_shuffle64x2(v151, v151, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    local_198 = u128(0x3f80000000000000, 0x3f80000000000000);
    v154 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v150, v150), v149), u128(0x3f0000003f000000, 0x3f0000003f000000)), v150, v150), v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v155 = v154 & local_1c8;
    v156 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v155);
    v157 = v_fmul32x4(v154, v154);
    v158 = v_fmuladd32x4(v_fmul32x4(v157, v157), v_fmuladd32x4(v155, v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v155, v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v159 = rsqrtps(v156);
    v160 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v156) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v156), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), v156);
    v161 = *(uint128_t *)local_228;
    v162 = v_select32x4(v154, v_fmuladd32x4(v_fneg32x4(v158), v160, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v158, v160));
    v163 = v_select32x4(v_shl32x4(v_shuffle64x2(v152, v152, 1, 3), 31), v162, v161 ^ v162);
    v164 = *(uint32_u *)local_1e8;
    v165 = v_fsub32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_shuffle32x4(v163, (uint128_t)*(uint32_u *)local_238, 0, 4, 2, 3));
    v166 = v_select32x4(v_fcmp_ole32x4(0, v165), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v167 = v_fadd32x4(v166, v165);
    v168 = fmodf(v_shuffle32x4(v167, v167, 1, 1, 3, 3), 6.2831855f);
    v169 = v_fsub32x4(v_shuffle32x4(as_u128(fmodf(v167, 6.2831855f)), v168, 0, 4, 2, 3), v166);
    v170 = *(float_u *)local_208;
    v171 = v_select32x4(v_fcmp_ole32x4(v169, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v169);
    v172 = v_select32x4(v_fcmp_olt32x4(v171, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v171) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v173 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v171)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
    v174 = v161 ^ (uint128_t)as_u32(v170);
    v175 = v_select32x4(insert128(v172, (uint32_t)-(int32_t)(as_f32((uint32_t)v172) != as_f32((uint32_t)v_shuffle32x4(v172, v172, 1, 1, 3, 3))), 0, 32), insert128(v173, as_u32(as_f32((uint32_t)v173) + as_f32((uint32_t)v171)), 0, 32), v171);
    if (!((v5 >> 29) & 1)) {
        v176 = v170 * (as_f32(local_1f8) + -0.5f);
        v175 = v_select32x4(insert128(v175, (uint32_t)-(int32_t)(as_f32((uint32_t)v175) < v176), 0, 32), (uint128_t)as_u32(v176), (uint128_t)as_u32(f32_min_x86(v170 * (0.5f - as_f32(local_1f0)), as_f32((uint32_t)v175))));
    }
    v177 = v170 * v3->f0x11c_f32;
    v178 = as_f32((uint32_t)v174) * v3->f0x120_f32;
    v179 = insert128(v174, as_u32(v178), 0, 32);
    if (v115 != 0) {
        v175 = insert128(v175, as_u32(f32_fma(a4->f0x28_f32, v3->f0x134_f32, as_f32((uint32_t)v175))), 0, 32);
    }
    v180 = as_f32(a7);
    v181 = v_select32x4(insert128(v175, (uint32_t)-(int32_t)(as_f32((uint32_t)v175) < v178), 0, 32), v179, (uint128_t)as_u32(f32_min_x86(v177, as_f32((uint32_t)v175))));
    v182 = as_f32((uint32_t)*(uint128_t *)local_238) - as_f32((uint32_t)v163);
    v183 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v182), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v184 = fmodf(v183 + v182, 6.2831855f);
    v185 = as_f32((uint32_t)v184) - v183;
    v186 = v_select32x4(insert128(v184, (uint32_t)-(int32_t)(v185 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v184, as_u32(v185), 0, 32));
    v187 = v3->f0x130_f32 / a4->f0x3c_f32;
    if (!(v187 > 0.0f)) {
        v188 = 0.5f;
    } else if (!(1.0f > v187)) {
        v188 = -0.5f;
    } else {
        v188 = as_f32((uint32_t)as_u128(cosf(v187 * 3.1415927f))) * 0.5f;
    }
    if ((v5 >> 29) & 1) {
        v189 = as_f32((uint32_t)sub_1453453d0(local_1f4, a4->f0x1c_32, a4->f0x20_32, a4->f0x24_32));
    } else {
        v190 = 0.5f - v188;
        v191 = a4->f0x10_f32 - as_f32(local_23c);
        v192 = v3->f0x12c_f32 / a4->f0xc_f32;
        if (!(v192 > 0.0f)) {
            v193 = 0.5f;
        } else if (!(1.0f > v192)) {
            v193 = -0.5f;
        } else {
            v193 = as_f32((uint32_t)as_u128(cosf(v192 * 3.1415927f))) * 0.5f;
        }
        v189 = f32_fma(v191, v190, as_f32(local_23c));
        v194 = insert128(0x3f000000, as_u32(v189), 0, 32);
        v195 = 0.5f - v193;
        if (v195 > 0.0f) {
            v196 = a4->f0x18_f32;
            v197 = f32_fma(v196 - v189, v195, v189);
            if (__builtin_expect(!!(!(v196 > v189)), 0)) {
                v189 = as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v197 < v196), 0, 32), (uint128_t)as_u32(v196), insert128(0x3f000000, as_u32(f32_min_x86(v189, v197)), 0, 32)));
            } else {
                v189 = as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v197 < v189), 0, 32), v194, (uint128_t)as_u32(f32_min_x86(v196, v197))));
            }
        }
    }
    v198 = as_f32((uint32_t)v163) - *(float_u *)local_218;
    v199 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v198), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v200 = fmodf(v199 + v198, 6.2831855f);
    v201 = as_f32((uint32_t)v181) - as_f32((uint32_t)v186);
    v202 = insert128(v181, as_u32(v201), 0, 32);
    if (v70) {
        v203 = 0.0f;
        v204 = 0;
    } else {
        v203 = 0.0f;
        v204 = 0;
        v205 = v69;
        do {
            v206 = v1 / (v189 - v203);
            if (v206 > 1.0f) {
                v204 = v202;
                goto continue_b61;
            }
            if (f32_max_x86(0.0f, v206) > 0.0f) {
                v207 = 1.0f / f32_fma(v206 * v206, 0.5f, v206 + 1.0f);
                v204 = insert128(v204, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v207 < 0.0f) & as_u32(f32_min_x86(1.0f, v207))), as_f32((uint32_t)v204) - v201, v201)), 0, 32);
            }
        continue_b61:
            v203 = v1 + v203;
            v205 = v205 - 1;
        } while (v205 != 0);
    }
    v208 = as_f32(local_240);
    v209 = v208 - v203;
    if (v209 > 0.0f) {
        v210 = v209 / (v189 - v208);
        if (!(v210 > 1.0f)) {
            if (f32_max_x86(0.0f, v210) > 0.0f) {
                v211 = 1.0f / f32_fma(v210 * v210, 0.5f, v210 + 1.0f);
                v204 = insert128(v204, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v211 < 0.0f) & as_u32(f32_min_x86(1.0f, v211))), as_f32((uint32_t)v204) - v201, v201)), 0, 32);
            }
        } else {
            v204 = v202;
        }
    }
    if ((v5 & 0x20000000) != 0) {
        v212 = 0.0f;
    } else {
        v213 = as_f32((uint32_t)v200) - v199;
        v212 = as_f32((uint32_t)v_select32x4(insert128(v200, (uint32_t)-(int32_t)(v213 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v200, as_u32(v213), 0, 32)));
    }
    v214 = as_f32((uint32_t)v204) + v212;
    v215 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v180), insert128(v204, as_u32(v214 / v180), 0, 32), insert128(v204, as_u32(v214 * 1000000.0f), 0, 32));
    v216 = a3->f0x2c_f32;
    v217 = a3->f0x30_f32;
    v218 = (uint128_t)as_u32(v216) ^ *(uint128_u *)local_228;
    v219 = v_select32x4(insert128(v215, (uint32_t)-(int32_t)(as_f32((uint32_t)v215) < as_f32((uint32_t)v218)), 0, 32), v218, (uint128_t)as_u32(f32_min_x86(v216, as_f32((uint32_t)v215))));
    v220 = v3->f0x78_f32;
    if (!(as_f32((uint32_t)v219) > v220)) {
        if (__builtin_expect(!!(!(v220 > as_f32((uint32_t)v219))), 0)) {
            v219 = (uint128_t)as_u32(v220);
        } else {
            v221 = f32_fma(-v180, v217, v220);
            if (!(as_f32((uint32_t)v219) > v221)) {
                v219 = (uint128_t)as_u32(v221);
            }
        }
    } else {
        v222 = f32_fma(v180, v217, v220);
        if (!(v222 > as_f32((uint32_t)v219))) {
            v219 = (uint128_t)as_u32(v222);
        }
    }
    v223 = (void *)a10;
    v224 = ((char *)((void *)v3)) + 160;
    local_1d8 = (uint64_t)a2;
    *(uint128_t *)(((char *)((void *)v3)) + 112) = v_shuffle32x4(v219, v219, -1, -1, 4, -1);
    v225 = v180 / (a2->f0x7c_f32 - v180);
    if (!(v225 > 1.0f)) {
        v226 = v3->f0xa8_f32;
        if (!(f32_max_x86(0.0f, v225) > 0.0f)) {
            v219 = (uint128_t)as_u32(v226);
        } else {
            v227 = 1.0f / f32_fma(v225 * v225, 0.5f, v225 + 1.0f);
            v219 = insert128(v219, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v227 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v227)), 0, 32))), v226 - as_f32((uint32_t)v219), as_f32((uint32_t)v219))), 0, 32);
        }
    }
    v228 = *(uint128_t *)v224;
    *(ptr_u *)local_218 = a3;
    local_128 = v_shuffle32x4(v219, v219, -1, -1, 4, -1);
    local_188 = v228;
    sub_1453457a0(((struct s_14001b8c0_0 *)(local_178)), &local_128, ((struct s_140105560_49 *)(&local_188)), ((struct s_1406e8cd0_34 *)(a3)), v180, ((uint64_t)(v3)));
    v229 = (void *)local_208;
    v230 = *(uint128_t *)local_228;
    *(uint128_t *)v224 = *(uint128_t *)local_178;
    v231 = v180 * v3->f0x78_f32;
    v3->f0x24_f32 = v231;
    v232 = v231 + *(float_u *)local_238;
    v233 = *(float_u *)v229;
    v234 = (uint128_t)as_u32(v233) ^ v230;
    v235 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v232), 0x40490fdb, 0xc0490fdb));
    v236 = fmodf(v235 + v232, 6.2831855f);
    v237 = *(uint128_t *)v108;
    v238 = as_f32((uint32_t)v236) - v235;
    v239 = v_fmul32x4(v237, v237);
    v240 = (uint32_t)v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
    v241 = v_fmul32x4(v_shuffle32x4(v240, v240, 0, 0, 0, 0), local_1b8);
    v242 = rsqrtps(v241);
    v243 = (uint64_t)v237;
    v244 = v_fmul32x4(v_shuffle64x2(v243, v243, 0, 0), local_198);
    v245 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v242, v242), v241), u128(0x3f0000003f000000, 0x3f0000003f000000)), v242, v242), v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v246 = v245 & local_1c8;
    v247 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v246);
    v248 = v_fmul32x4(v245, v245);
    v249 = v_fmuladd32x4(v_fmul32x4(v248, v248), v_fmuladd32x4(v246, v_fmuladd32x4(v246, v_fmuladd32x4(v246, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v246, v_fmuladd32x4(v246, v_fmuladd32x4(v246, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v250 = rsqrtps(v247);
    v251 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v247) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v250, v250), v247), u128(0x3f0000003f000000, 0x3f0000003f000000)), v250, v250), v247);
    v252 = v_select32x4(v245, v_fmuladd32x4(v_fneg32x4(v249), v251, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v249, v251));
    v253 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v237, v237, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v237, v237, 2, 0, 5, 7), local_1a8)));
    v254 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v253, v253, 1, 3), v252, v230 ^ v252)) - as_f32((uint32_t)v_select32x4(insert128(v236, (uint32_t)-(int32_t)(v238 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v236, as_u32(v238), 0, 32)));
    v255 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v254), 0x40490fdb, 0xc0490fdb));
    v256 = fmodf(v255 + v254, 6.2831855f);
    v257 = as_f32((uint32_t)v256) - v255;
    v258 = v_select32x4(insert128(v256, (uint32_t)-(int32_t)(v257 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v256, as_u32(v257), 0, 32));
    sub_1431ea9b0(v3, v_select32x4(insert128(v258, (uint32_t)-(int32_t)(as_f32((uint32_t)v258) < as_f32((uint32_t)v234)), 0, 32), v234, (uint128_t)as_u32(f32_min_x86(v233, as_f32((uint32_t)v258)))));
    v259 = (struct class_1463d7ac0 *)local_200;
    v260 = v3->f0xb0_f32;
    v261 = ((char *)(v223)) + 0x439c;
    v262 = (struct s_1451280a0_0 *)sub_1403ccb30(v259->f0x1c_32, v259->f0x20_32, v4);
    *(ptr_u *)local_238 = v4;
    v263 = (struct s_1403cd040_1 *)a6;
    sub_1451280a0(v262, ((struct s_140341340_1 *)(local_f8)), v263, 2, 0);
    sub_1403cd040(((struct s_1403cd040_0 *)(local_178)), v263, ((struct s_140341340_1 *)(local_f8)), ((struct s_1403cd040_3 *)(v261)), 0);
    v264 = ((struct s_1431f06d0_37 *)(*(ptr_u *)local_238));
    v265 = sub_144e2d5a0(((struct s_140341340_1 *)(local_178)), v263, &local_188, 2, 0);
    if (__builtin_expect(!!(v264->f0x148c_8 != 0 || v264->f0x1476_8 == 1), 0)) {
        sub_14002fc40(((struct s_14002fc40_0 *)(v264)));
    }
    v266 = local_1d0;
    if (!((uint32_t)v266 > 4)) {
        v267 = as_f32(a8);
        v268 = ((struct s_1403ccbc0_1 *)(*(ptr_u *)local_218));
        v269 = (struct s_1403ce5d0_3 *)local_1d8;
        v272 = *(int32_u *)(g_146756700 + (v266 << 2)) + (uint64_t)g_146756700;
        switch (v266) {
        case 0:
            v271 = 0;
            v270 = 0;
            break;
        case 1:
            if (v264->f0x1474_8 != 0) {
                v270 = v264->f0x1424_32;
            } else {
                v270 = 0;
            }
            v271 = 1;
            break;
        case 2:
            v271 = 2;
            v270 = *(uint32_u *)(((char *)((void *)v264)) + (((uint32_t)v264->f0x1474_8 ^ 1) << 4) + 5160);
            break;
        case 3:
            v271 = 3;
            v270 = *(uint32_u *)(((char *)((void *)v264)) + (((uint32_t)v264->f0x1474_8 ^ 1) << 4) + 5164);
            break;
        case 4:
            v271 = 4;
            v270 = *(uint32_u *)(((char *)((void *)v264)) + (((uint32_t)v264->f0x1474_8 ^ 1) << 4) + 5168);
            break;
        default:
            __indirect_jump(__undef64(),   g_146756700,   v272,   v69,   &local_188,   v3,   v268,   v269,   local_f8,   v264,   a4);
        }
    } else {
        v267 = as_f32(a8);
        v268 = ((struct s_1403ccbc0_1 *)(*(ptr_u *)local_218));
        v269 = (struct s_1403ce5d0_3 *)local_1d8;
        if (v264->f0x1474_8 != 0) {
            v270 = v264->f0x1424_32;
        } else {
            v270 = 0;
        }
        v271 = 5;
    }
    v273 = sub_145243d50(((struct s_14002fc40_0 *)(v264)), v271, v265, v3->f0x14c_32);
    v274 = a9;
    ((float (*)(FD_ANYARGS))sub_1403ce5d0)(*(uint32_u *)(a6 + 156), v3->f0x78_32, v274, v269, &local_188, (uint32_t)v273,   &v275);
    v276 = (struct class_1463d7ac0 *)local_200;
    v277 = *(uint32_u *)local_178;
    sub_1403cd9c0(((struct s_1403cd9c0_0 *)(v276->f0x30_64)), v3, ((struct s_14002fc40_0 *)(v264)), ((struct s_1403cd9c0_3 *)(v268)), v276->f0x1c_32, v277, (uint32_t)v275, 1);
    v278 = as_f32(local_1ec) - *(float_u *)local_1e8;
    v279 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v278), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v280 = fmodf(v279 + v278, 6.2831855f);
    v281 = as_f32((uint32_t)v280) - v279;
    v282 = sub_1431f3f90(v_select32x4(insert128(v280, (uint32_t)-(int32_t)(v281 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v280, as_u32(v281), 0, 32)), v274, v269);
    if (__builtin_expect(!!(v264->f0x148c_8 != 0 || v264->f0x1476_8 == 1), 0)) {
        sub_14002fc40(((struct s_14002fc40_0 *)(v264)));
    }
    v283 = local_1d0;
    if ((uint32_t)v283 > 4) {
        if (__builtin_expect(!!(v264->f0x1475_8 != 1), 0)) {
            if (v264->f0x1474_8 != 0) {
                v284 = *(uint32_u *)(*(uint64_u *)local_238 + 5156);
            } else {
                v284 = 0;
            }
            v285 = 32;
            v264 = ((struct s_1431f06d0_37 *)(*(ptr_u *)local_238));
            v268 = ((struct s_1403ccbc0_1 *)(*(ptr_u *)local_218));
            v267 = as_f32(a8);
            v286 = *(uint32_u *)(((char *)((void *)v264)) + v285 + 5156);
            goto L_b112;
        }
        v284 = v264->f0x144c_32;
    } else {
        v287 = *(int32_u *)(g_146756714 + (v283 << 2)) + (uint64_t)g_146756714;
        switch (v283) {
        case 0:
            v286 = 0;
            v284 = 0;
            goto L_b112;
        case 1:
            if (v264->f0x1475_8 == 1) {
                v288 = 60;
                v284 = v264->f0x144c_32;
                v286 = *(uint32_u *)(((char *)((void *)v264)) + v288 + 5156);
                goto L_b112;
            }
            if (v264->f0x1474_8 != 0) {
                v284 = *(uint32_u *)(*(uint64_u *)local_238 + 5156);
            } else {
                v284 = 0;
            }
            v289 = 20;
            v264 = ((struct s_1431f06d0_37 *)(*(ptr_u *)local_238));
            v268 = ((struct s_1403ccbc0_1 *)(*(ptr_u *)local_218));
            v267 = as_f32(a8);
            v286 = *(uint32_u *)(((char *)((void *)v264)) + v289 + 5156);
            goto L_b112;
        case 2:
            if (v264->f0x1475_8 != 1) {
                v290 = 24;
                v284 = *(uint32_u *)(((char *)((void *)v264)) + (((uint32_t)v264->f0x1474_8 ^ 1) << 4) + 5160);
                v286 = *(uint32_u *)(((char *)((void *)v264)) + v290 + 5156);
                goto L_b112;
            }
            v291 = 64;
            v284 = v264->f0x1450_32;
            v286 = *(uint32_u *)(((char *)((void *)v264)) + v291 + 5156);
            goto L_b112;
        case 3:
            if (v264->f0x1475_8 != 1) {
                v292 = 28;
                v284 = *(uint32_u *)(((char *)((void *)v264)) + (((uint32_t)v264->f0x1474_8 ^ 1) << 4) + 5164);
                v286 = *(uint32_u *)(((char *)((void *)v264)) + v292 + 5156);
                goto L_b112;
            }
            v293 = 68;
            v284 = v264->f0x1454_32;
            v286 = *(uint32_u *)(((char *)((void *)v264)) + v293 + 5156);
            goto L_b112;
        case 4:
            if (v264->f0x1475_8 != 1) {
                v294 = 32;
                v284 = *(uint32_u *)(((char *)((void *)v264)) + (((uint32_t)v264->f0x1474_8 ^ 1) << 4) + 5168);
                v286 = *(uint32_u *)(((char *)((void *)v264)) + v294 + 5156);
                goto L_b112;
            }
            v284 = v264->f0x1458_32;
            break;
        default:
            __indirect_jump(__undef64(),   g_146756714,   v287,   v69,   &local_188,   v3,   v268,   v269,   v274,   v264,   a4);
        }
    }
    v295 = 72;
    v286 = *(uint32_u *)(((char *)((void *)v264)) + v295 + 5156);
L_b112:
    v296 = v_select32x4(insert128(v265, (uint32_t)-(int32_t)(as_f32((uint32_t)v265) < as_f32((uint32_t)v284)), 0, 32), v284, insert128(v286, as_u32(f32_min_x86(as_f32((uint32_t)v286), as_f32((uint32_t)v265))), 0, 32));
    v297 = as_f32((uint32_t)v282) + as_f32((uint32_t)v275);
    if (!(v297 > 0.0f)) {
        v298 = 0.0f;
    } else {
        v299 = as_f32((uint32_t)v270) - as_f32((uint32_t)v284);
        v300 = insert128(v270, as_u32(v299), 0, 32);
        v301 = v299 * v297;
        if (!(v299 > 0.0f)) {
            v298 = as_f32((uint32_t)v_select32x4(insert128(v270, (uint32_t)-(int32_t)(v301 < v299), 0, 32), v300, (uint128_t)as_u32(f32_min_x86(0.0f, v301))));
        } else {
            v298 = f32_min_x86(v299, v301);
        }
    }
    v302 = sub_1431f4210(v3->f0x130_32, a4->f0x3c_32, a4->f0x40_32, insert128(v296, as_u32(as_f32((uint32_t)v296) - v298), 0, 32));
    v303 = *(uint128_t *)v18;
    v304 = v_fmul32x4(v303, v303);
    v305 = (uint64_t)v303;
    v306 = v_fmul32x4(v_shuffle64x2(v305, v305, 0, 0), local_198);
    v307 = (uint32_t)v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
    v308 = v_fmul32x4(v_shuffle32x4(v307, v307, 0, 0, 0, 0), local_1b8);
    v309 = rsqrtps(v308);
    v310 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v309, v309), v308), u128(0x3f0000003f000000, 0x3f0000003f000000)), v309, v309), v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v311 = v310 & local_1c8;
    v312 = v_fmul32x4(v310, v310);
    v313 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v311);
    v314 = v_fmuladd32x4(v_fmul32x4(v312, v312), v_fmuladd32x4(v311, v_fmuladd32x4(v311, v_fmuladd32x4(v311, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v311, v_fmuladd32x4(v311, v_fmuladd32x4(v311, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v315 = rsqrtps(v313);
    v316 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v313) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v315, v315), v313), u128(0x3f0000003f000000, 0x3f0000003f000000)), v315, v315), v313);
    v317 = v_select32x4(v310, v_fmuladd32x4(v_fneg32x4(v314), v316, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v316, v314));
    v318 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v303, v303, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v303, v303, 2, 0, 5, 7), local_1a8)));
    v319 = sub_1431f40d0(a9, ((struct s_14002fc40_0 *)(v264)), ((struct s_1400e0280_47 *)(v268)), v_select32x4(v_shuffle64x2(v318, v318, 1, 3), v317, v317 ^ *(uint128_u *)local_228));
    v320 = f32_min_x86(as_f32((uint32_t)v319), as_f32((uint32_t)v302));
    v321 = as_u32(v320);
    v322 = ((float (*)(FD_ANYARGS))sub_1403ccbc0)(v320 > v260, v268, v3->f0x124_32, v3->f0x154_32, *(uint64_u *)(*(uint64_u *)(local_200 + 48) + 1720),   &v323);
    if (v70) {
        v324 = as_f32(local_240);
        v325 = 0.0f;
    } else {
        v324 = as_f32(local_240);
        v326 = 0.0f;
        v327 = v260;
        for (;;) {
            v328 = v267 / (as_f32((uint32_t)v322) - v326);
            if (v328 > 1.0f) {
                v327 = as_f32(v321);
                goto continue_b122;
            }
            if (f32_max_x86(0.0f, v328) > 0.0f) {
                v329 = 1.0f / f32_fma(v328 * v328, 0.5f, v328 + 1.0f);
                v327 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v329 < 0.0f) & as_u32(f32_min_x86(1.0f, v329))), v327 - v320, v320);
            }
        continue_b122:
            v325 = v326 + v267;
            if ((uint32_t)v69 != 1) {
                v326 = v325;
                v69 = (uint32_t)v69 - 1;
            } else {
                break;
            }
        }
        v260 = v327;
    }
    v330 = v324 - v325;
    if (v330 > 0.0f) {
        v331 = as_f32((uint32_t)v322) - v324;
        v322 = insert128(v322, as_u32(v331), 0, 32);
        v332 = v330 / v331;
        if (!(v332 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v332) > 0.0f)) {
                v322 = 0;
            } else {
                v333 = 1.0f / f32_fma(v332 * v332, 0.5f, v332 + 1.0f);
                v322 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v333 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v333)), 0, 32);
                v260 = f32_fma(as_f32((uint32_t)v322), v260 - v320, v320);
            }
        } else {
            v260 = v320;
        }
    }
    v3->f0xb0_f32 = v260;
    v3->f0xec_f32 = v260;
    v3->f0xf0_32 = v277;
    v3->f0x180_32 = v275;
    return __regs(  v323,   v322);
}

void class_1463d7ac0::sub_1431f2360(float a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    uint32_t v1, v7, v9, v41, v70, v107, v148, v203, v208, v210, v212, v219, v256, v260;
    uint64_t v2, v206, v211, v218, v221, v223, v224, v225, v226, v227, v228, v229, v230;
    struct s_1431f2360_32 *v3;
    struct s_1431f2360_33 *v4;
    struct s_1431f2360_34 *v5;
    struct s_1431f2360_35 *v6;
    uint128_t v8, v10, v13, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v38, v42, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v65, v68, v72, v79, v80, v83, v84, v87, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v126, v128, v129, v133, v135, v136, v140, v142,
        v143, v147, v150, v158, v161, v162, v170, v171, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v193, v194, v197, v199, v202, v205, v207, v209,
        v215, v217, v220, v222, v231, v235, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246,
        v247, v248, v249, v251, v252, v253, v254, v257;
    float v11, v12, v14, v15, v16, v35, v36, v37, v39, v40, v43, v44, v46, v64, v66, v67, v69, v71, v73,
        v74, v75, v76, v77, v78, v81, v82, v85, v86, v88, v89, v124, v125, v127, v130, v131, v132, v134,
        v137, v138, v139, v141, v144, v145, v146, v149, v151, v152, v153, v154, v155, v156, v157, v159,
        v160, v163, v164, v165, v167, v168, v169, v172, v173, v174, v175, v192, v195, v196, v198, v200,
        v213, v214, v216, v232, v233, v234, v236, v250, v255, v258, v259, v261, v262, v263, v264, v265,
        v266, v267, v268;
    void *v18, *v106, *v166, *v201;
    struct s_1403ccbc0_1 *v204;
    uint32_t local_208;
    uint32_t local_204;
    uint64_t local_200;
    uint128_t local_1f8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[20];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[20];
    uint8_t local_f8[16];

    v1 = this->f0x1c_32;
    v2 = this->f0x10_64;
    local_208 = as_u32(a2);
    v3 = (struct s_1431f2360_32 *)sub_145243f40(((void *)(v2)), v1);
    v4 = (struct s_1431f2360_33 *)sub_1431e02b0(((void *)(v2)), v1);
    v5 = (struct s_1431f2360_34 *)sub_144d9f7c0(a3->f0x9c_32);
    v6 = (struct s_1431f2360_35 *)sub_144ecfea0(v5);
    local_138 = *(uint128_t *)v6;
    v7 = v6->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v7, 1,   &v8);
    sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_118)), v5, a4, a2, 0, 0);
    v9 = *(uint32_u *)&local_118[16];
    local_148 = *(uint128_t *)local_118;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v9, 1,   &v10);
    v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v8);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = as_f32((uint32_t)v8) + as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32)));
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, 0xc0490fdb));
    v17 = fmodf(v16 + v15, 6.2831855f);
    v18 = ((char *)((void *)a4)) + 80;
    v19 = *(uint128_t *)v18;
    v20 = v_fmul32x4(v19, v19);
    *(uint64_u *)local_1d8 = 0x3f80000000000000;
    *(uint64_u *)&local_1d8[8] = 0x3f80000000000000;
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v19, u128(0x3f80000000000000, 0x3f80000000000000));
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v25, v25, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_fmul32x4(v26, v26);
    local_1c8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v31 = rsqrtps(v29);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v29);
    v33 = v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v32));
    v34 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v19, v19, 2, 0, 5, 7))));
    v35 = as_f32((uint32_t)v17) - v16;
    *(uint128_t *)local_198 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v35), 0, 32));
    v36 = as_f32((uint32_t)v8) + as_f32((uint32_t)v_select32x4(v_shuffle64x2(v34, v34, 1, 3), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, 0xc0490fdb));
    v38 = fmodf(v37 + v36, 6.2831855f);
    v39 = as_f32(local_208);
    v40 = as_f32((uint32_t)v38) - v37;
    local_1f8 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v40), 0, 32));
    sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_178)), v39, a4, ((uint64_t)(v5)));
    v41 = *(uint32_u *)&local_178[16];
    local_158 = *(uint128_t *)local_178;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v41, 1,   &v42);
    local_1dc = v42;
    v43 = as_f32((uint32_t)v42) - as_f32((uint32_t)v8);
    local_1e0 = v8;
    v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, 0xc0490fdb));
    v45 = fmodf(v44 + v43, 6.2831855f);
    v46 = as_f32((uint32_t)v45) - v44;
    local_1a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_1b8 = 0x3f800000;
    v47 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32));
    v48 = *(uint128_t *)v18;
    v49 = v_fmul32x4(v48, v48);
    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v50, v50, 0, 0, 0, 0));
    v52 = rsqrtps(v51);
    v53 = (uint64_t)v48;
    v54 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v48, v48, 2, 0, 5, 7))));
    v55 = *(uint64_u *)local_1d8;
    *(uint64_u *)local_1d8 = 0x8000000080000000;
    *(uint64_u *)&local_1d8[8] = 0x8000000080000000;
    v56 = v_fmul32x4(v_shuffle64x2(v53, v53, 0, 0), v_shuffle64x2(v55, v55, 0, 0));
    v57 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v58 = v57 & local_1c8;
    v59 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v58);
    v60 = v_fmul32x4(v57, v57);
    v61 = v_fmuladd32x4(v_fmul32x4(v60, v60), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v62 = rsqrtps(v59);
    v63 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v59);
    v64 = f32_max_x86(v39, 0.0f);
    v65 = v_select32x4(v57, v_fmuladd32x4(v_fneg32x4(v61), v63, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v61, v63));
    v66 = this->f0x4c_f32;
    v67 = as_f32((uint32_t)v47) - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v54, v54, 1, 3), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v68 = insert128(v47, as_u32(v67), 0, 32);
    v69 = v4->f0x30_f32;
    v70 = f32_to_i64_trunc(f32_round_floor(v64 / v66));
    if (__builtin_expect(!!(v70 == 0), 0)) {
        v71 = 0.0f;
        v72 = 0;
    } else {
        v73 = 0.0f;
        v72 = 0;
        do {
            v74 = v66 / (v69 - v73);
            if (__builtin_expect(!!(v74 > 1.0f), 0)) {
                v72 = v68;
                goto continue_b6;
            }
            if (f32_max_x86(0.0f, v74) > 0.0f) {
                v75 = 1.0f / f32_fma(v74 * v74, 0.5f, v74 + 1.0f);
                v72 = insert128(v72, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v75 < 0.0f) & as_u32(f32_min_x86(1.0f, v75))), as_f32((uint32_t)v72) - v67, v67)), 0, 32);
            }
        continue_b6:
            v71 = v73 + v66;
            v73 = v71;
            v70 = v70 - 1;
        } while (v70 != 0);
    }
    v76 = v64 - v71;
    local_204 = as_u32(v64);
    if (v76 > 0.0f) {
        v77 = v76 / (v69 - v64);
        if (__builtin_expect(!!(!(v77 > 1.0f)), 0)) {
            if (f32_max_x86(0.0f, v77) > 0.0f) {
                v78 = 1.0f / f32_fma(v77 * v77, 0.5f, v77 + 1.0f);
                v72 = insert128(v72, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v78 < 0.0f) & as_u32(f32_min_x86(1.0f, v78))), as_f32((uint32_t)v72) - v67, v67)), 0, 32);
            }
        } else {
            v72 = v68;
        }
    }
    v79 = *(uint128_t *)local_1d8;
    v80 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v39), insert128(v72, as_u32(as_f32((uint32_t)v72) / v39), 0, 32), insert128(v72, as_u32(as_f32((uint32_t)v72) * 1000000.0f), 0, 32));
    v81 = f32_max_x86(as_f32((uint32_t)v80 ^ (uint32_t)v79), as_f32((uint32_t)v80));
    v82 = v4->f0x38_f32;
    v83 = v79 ^ (uint128_t)as_u32(v82);
    v84 = v_select32x4(insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) < as_f32((uint32_t)v83)), 0, 32), v83, (uint128_t)as_u32(f32_min_x86(v82, as_f32((uint32_t)v80))));
    v85 = f32_fma(v39, as_f32((uint32_t)v84), as_f32((uint32_t)local_1f8));
    *(uint128_t *)(((char *)((void *)a4)) + 128) = v_shuffle32x4(v84, v84, -1, -1, 4, -1);
    v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v85), 0x40490fdb, 0xc0490fdb));
    v87 = fmodf(v86 + v85, 6.2831855f);
    v88 = as_f32((uint32_t)v87) - v86;
    v89 = as_f32((uint32_t)v_select32x4(insert128(v87, (uint32_t)-(int32_t)(v88 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v87, as_u32(v88), 0, 32)));
    v90 = (uint128_t)as_u32(v89 * 0.63661975f);
    v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
    v92 = (v79 & v91) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v93 = v_ftosi_rtz32x4(v_fadd32x4(v91, v92));
    v94 = v_sitof32x4(v93);
    v95 = v_fmuladd32x4(v94, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v94, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89), 0, 0, 0, 0)));
    v96 = v_fmul32x4(v95, v95);
    v97 = v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v98 = v93 & u128(0x100000001, 0x100000001);
    v99 = v_fmuladd32x4(v_fmul32x4(v96, v95), v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v95);
    v100 = v_select32x4(v_eq32x4(v98, 0), v99, v97);
    v101 = v_select32x4(v_sub32x4(0, v98), v99, v97);
    v102 = v_fmul32x4(v_select32x4(v_eq32x4(v93 & u128(0x200000002, 0x200000002), 0), v100, v79 ^ v100), 0x3f80000000000000);
    v103 = v_select32x4(v_eq32x4(v_sub32x4(v93, v_eq32x4(v92, v92)) & u128(0x200000002, 0x200000002), 0), v101, v79 ^ v101);
    v104 = v_fmul32x4(v_shuffle32x4(v103, v103, 1, 0, 7, 7), 0x3f800000);
    v105 = v_fadd32x4(v102, v104);
    v106 = ((char *)((void *)a4)) + 48;
    *(uint128_t *)v106 = v_shuffle32x4(v_shuffle32x4(v105, v105, 0, 0, 6, 5), v_fsub32x4(v104, v102), 5, 1, -1, 3);
    a4->f0x130_f32 = f32_max_x86(a4->f0x130_f32 - v39, 0.0f);
    sub_1431f3a60(a4, 1, v80, 1.0f / v4->f0x4_f32, v39, ((uint64_t)(v4)), 0, 0, 1.0f / v4->f0x0_f32, v81, 0);
    v107 = this->f0x1c_32 - 1;
    v108 = sub_1453454b0(((struct s_140030e40_0 *)(local_118)), a3->f0x9c_32, 2, v107 < 5 ? v107 : 5);
    v109 = *(uint128_t *)v106;
    v110 = v_fmul32x4(v109, v109);
    v111 = (uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), local_1a8);
    v113 = rsqrtps(v112);
    v114 = (uint64_t)v109;
    local_1f8 = u128(0x3f80000000000000, 0x3f80000000000000);
    v115 = v_fmul32x4(v_shuffle64x2(v114, v114, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v116 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v117 = v116 & local_1c8;
    v118 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v117);
    v119 = v_fmul32x4(v116, v116);
    v120 = v_fmuladd32x4(v_fmul32x4(v119, v119), v_fmuladd32x4(v117, v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v117, v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v121 = rsqrtps(v118);
    v122 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v118) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v118);
    v123 = v_select32x4(v116, v_fmuladd32x4(v_fneg32x4(v120), v122, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v122, v120));
    v124 = v4->f0x34_f32;
    v125 = v124 * a4->f0x11c_f32;
    v126 = v79 ^ (uint128_t)as_u32(v124);
    v127 = as_f32((uint32_t)v126) * a4->f0x120_f32;
    v128 = insert128(v126, as_u32(v127), 0, 32);
    v129 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v109, v109, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7), local_1b8)));
    v130 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v129, v129, 1, 3), v123, v79 ^ v123));
    v131 = as_f32((uint32_t)*(uint128_t *)local_198) - v130;
    v132 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v131), 0x40490fdb, 0xc0490fdb));
    v133 = fmodf(v132 + v131, 6.2831855f);
    v134 = as_f32((uint32_t)v133) - v132;
    v135 = v_select32x4(insert128(v133, (uint32_t)-(int32_t)(v134 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v133, as_u32(v134), 0, 32));
    v136 = v_select32x4(insert128(v135, (uint32_t)-(int32_t)(as_f32((uint32_t)v135) < v127), 0, 32), v128, (uint128_t)as_u32(f32_min_x86(v125, as_f32((uint32_t)v135))));
    v137 = as_f32(local_1e0);
    v138 = v137 - v130;
    v139 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v138), 0x40490fdb, 0xc0490fdb));
    v140 = fmodf(v139 + v138, 6.2831855f);
    v141 = as_f32((uint32_t)v140) - v139;
    v142 = v_select32x4(insert128(v140, (uint32_t)-(int32_t)(v141 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v140, as_u32(v141), 0, 32));
    v143 = sub_1453453d0(v108, v4->f0x1c_32, v4->f0x20_32, v4->f0x24_32);
    v144 = this->f0x4c_f32;
    v145 = as_f32(local_204);
    v146 = as_f32((uint32_t)v136) - as_f32((uint32_t)v142);
    v147 = insert128(v136, as_u32(v146), 0, 32);
    v148 = f32_to_i64_trunc(f32_round_floor(v145 / v144));
    if (v148 == 0) {
        v149 = 0.0f;
        v150 = 0;
    } else {
        v151 = 0.0f;
        v150 = 0;
        do {
            v152 = v144 / (as_f32((uint32_t)v143) - v151);
            if (v152 > 1.0f) {
                v150 = v147;
                goto continue_b18;
            }
            if (f32_max_x86(0.0f, v152) > 0.0f) {
                v153 = 1.0f / f32_fma(v152 * v152, 0.5f, v152 + 1.0f);
                v150 = insert128(v150, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v153 < 0.0f) & as_u32(f32_min_x86(1.0f, v153))), as_f32((uint32_t)v150) - v146, v146)), 0, 32);
            }
        continue_b18:
            v149 = v151 + v144;
            v151 = v149;
            v148 = v148 - 1;
        } while (v148 != 0);
    }
    v154 = v145 - v149;
    if (!(v154 > 0.0f)) {
        v155 = as_f32(local_208);
    } else {
        v156 = v154 / (as_f32((uint32_t)v143) - v145);
        if (!(v156 > 1.0f)) {
            v155 = as_f32(local_208);
            if (f32_max_x86(0.0f, v156) > 0.0f) {
                v157 = 1.0f / f32_fma(v156 * v156, 0.5f, v156 + 1.0f);
                v150 = insert128(v150, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v157 < 0.0f) & as_u32(f32_min_x86(1.0f, v157))), as_f32((uint32_t)v150) - v146, v146)), 0, 32);
            }
        } else {
            v150 = v147;
            v155 = as_f32(local_208);
        }
    }
    v158 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v155), insert128(v150, as_u32(as_f32((uint32_t)v150) / v155), 0, 32), insert128(v150, as_u32(as_f32((uint32_t)v150) * 1000000.0f), 0, 32));
    v159 = v3->f0x2c_f32;
    v160 = v3->f0x30_f32;
    v161 = (uint128_t)as_u32(v159) ^ *(uint128_u *)local_1d8;
    v162 = v_select32x4(insert128(v158, (uint32_t)-(int32_t)(as_f32((uint32_t)v158) < as_f32((uint32_t)v161)), 0, 32), v161, (uint128_t)as_u32(f32_min_x86(v159, as_f32((uint32_t)v158))));
    v163 = a4->f0x78_f32;
    if (!(as_f32((uint32_t)v162) > v163)) {
        if (!(v163 > as_f32((uint32_t)v162))) {
            v162 = (uint128_t)as_u32(v163);
        } else {
            v164 = f32_fma(-v155, v160, v163);
            if (!(as_f32((uint32_t)v162) > v164)) {
                v162 = (uint128_t)as_u32(v164);
            }
        }
    } else {
        v165 = f32_fma(v155, v160, v163);
        if (!(v165 > as_f32((uint32_t)v162))) {
            v162 = (uint128_t)as_u32(v165);
        }
    }
    *(uint128_t *)(((char *)((void *)a4)) + 112) = v_shuffle32x4(v162, v162, -1, -1, 4, -1);
    v166 = ((char *)((void *)a4)) + 160;
    v167 = v155 / (*(float_u *)(this->f0x10_64 + 124) - v155);
    if (!(v167 > 1.0f)) {
        v168 = a4->f0xa8_f32;
        if (!(f32_max_x86(0.0f, v167) > 0.0f)) {
            v162 = (uint128_t)as_u32(v168);
        } else {
            v169 = 1.0f / f32_fma(v167 * v167, 0.5f, v167 + 1.0f);
            v162 = insert128(v162, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v169 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v169)), 0, 32))), v168 - as_f32((uint32_t)v162), as_f32((uint32_t)v162))), 0, 32);
        }
    }
    v170 = *(uint128_t *)v166;
    local_200 = (uint64_t)v3;
    local_128 = v_shuffle32x4(v162, v162, -1, -1, 4, -1);
    local_188 = v170;
    sub_1453457a0(((struct s_14001b8c0_0 *)(local_178)), &local_128, ((struct s_140105560_49 *)(&local_188)), ((struct s_1406e8cd0_34 *)(v3)), v155, ((uint64_t)(a4)));
    v171 = *(uint128_t *)local_1d8;
    *(uint128_t *)v166 = *(uint128_t *)local_178;
    v172 = v155 * a4->f0x78_f32;
    a4->f0x24_f32 = v172;
    v173 = v137 + v172;
    v174 = v4->f0x34_f32;
    v175 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v173), 0x40490fdb, 0xc0490fdb));
    v176 = (uint128_t)as_u32(v174) ^ v171;
    v177 = fmodf(v175 + v173, 6.2831855f);
    v178 = *(uint128_t *)v106;
    v179 = v_fmul32x4(v178, v178);
    v180 = (uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
    v181 = v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), local_1a8);
    v182 = rsqrtps(v181);
    v183 = (uint64_t)v178;
    v184 = v_fmul32x4(v_shuffle64x2(v183, v183, 0, 0), local_1f8);
    v185 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v182, v182), v181), u128(0x3f0000003f000000, 0x3f0000003f000000)), v182, v182), v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v186 = v185 & local_1c8;
    v187 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v186);
    v188 = v_fmul32x4(v185, v185);
    v189 = v_fmuladd32x4(v_fmul32x4(v188, v188), v_fmuladd32x4(v186, v_fmuladd32x4(v186, v_fmuladd32x4(v186, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v186, v_fmuladd32x4(v186, v_fmuladd32x4(v186, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v190 = rsqrtps(v187);
    v191 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v187) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v187), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), v187);
    v192 = as_f32((uint32_t)v177) - v175;
    v193 = v_select32x4(v185, v_fmuladd32x4(v_fneg32x4(v189), v191, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v189, v191));
    v194 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v178, v178, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v178, v178, 2, 0, 5, 7), local_1b8)));
    v195 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v194, v194, 1, 3), v193, v171 ^ v193)) - as_f32((uint32_t)v_select32x4(insert128(v177, (uint32_t)-(int32_t)(v192 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v177, as_u32(v192), 0, 32)));
    v196 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v195), 0x40490fdb, 0xc0490fdb));
    v197 = fmodf(v196 + v195, 6.2831855f);
    v198 = as_f32((uint32_t)v197) - v196;
    v199 = v_select32x4(insert128(v197, (uint32_t)-(int32_t)(v198 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v197, as_u32(v198), 0, 32));
    sub_1431ea9b0(a4, v_select32x4(insert128(v199, (uint32_t)-(int32_t)(as_f32((uint32_t)v199) < as_f32((uint32_t)v176)), 0, 32), v176, (uint128_t)as_u32(f32_min_x86(v174, as_f32((uint32_t)v199)))));
    v200 = a4->f0xb0_f32;
    v201 = (void *)(this->f0x30_64 + 0x439c);
    sub_1451280a0(((struct s_140341340_1 *)(sub_1403ccb30(this->f0x1c_32, this->f0x20_32, v5))), ((struct s_140341340_1 *)(local_f8)), a3, 2, 0);
    sub_1403cd040(((struct s_1403cd040_0 *)(local_178)), a3, ((struct s_140341340_1 *)(local_f8)), ((struct s_1403cd040_3 *)(v201)), 0);
    v202 = sub_144e2d5a0(((struct s_140341340_1 *)(local_178)), a3, &local_188, 2, 0);
    if (__builtin_expect(!!(v5->f0x148c_8 != 0 || v5->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v5);
    }
    v203 = this->f0x1c_32 - 1;
    if (__builtin_expect(!!(v203 > 4), 0)) {
        v204 = (struct s_1403ccbc0_1 *)local_200;
        if (v5->f0x1474_8 != 0) {
            v205 = v5->f0x1424_32;
        } else {
            v205 = 0;
        }
        v206 = 5;
    } else {
        v204 = (struct s_1403ccbc0_1 *)local_200;
        switch ((uint64_t)v203) {
        case 0:
            v206 = 0;
            v205 = 0;
            break;
        case 1:
            if (__builtin_expect(!!(v5->f0x1474_8 != 0), 0)) {
                v205 = v5->f0x1424_32;
            } else {
                v205 = 0;
            }
            v206 = 1;
            break;
        case 2:
            v206 = 2;
            v205 = *(uint32_u *)(((char *)((void *)v5)) + (((uint32_t)v5->f0x1474_8 ^ 1) << 4) + 5160);
            break;
        case 3:
            v206 = 3;
            v205 = *(uint32_u *)(((char *)((void *)v5)) + (((uint32_t)v5->f0x1474_8 ^ 1) << 4) + 5164);
            break;
        case 4:
            v206 = 4;
            v205 = *(uint32_u *)(((char *)((void *)v5)) + (((uint32_t)v5->f0x1474_8 ^ 1) << 4) + 5168);
            break;
        default:
            __unreachable();
        }
    }
    v207 = sub_145243d50(v5, v206, v202, a4->f0x14c_32);
    v208 = this->f0x1c_32;
    ((float (*)(FD_ANYARGS))sub_1403ce5d0)(a3->f0x9c_32, a4->f0x78_32, v208, this->f0x10_64, &local_188, (uint32_t)v207,   &v209);
    v210 = *(uint32_u *)local_178;
    sub_1403cd9c0(((struct s_1403cd9c0_0 *)(this->f0x30_64)), a4, v5, ((struct s_1403cd9c0_3 *)(v204)), v208, v210, (uint32_t)v209, 1);
    v211 = this->f0x10_64;
    v212 = this->f0x1c_32;
    v213 = as_f32(local_1dc) - *(float_u *)local_198;
    v214 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v213), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v215 = fmodf(v214 + v213, 6.2831855f);
    v216 = as_f32((uint32_t)v215) - v214;
    v217 = sub_1431f3f90(v_select32x4(insert128(v215, (uint32_t)-(int32_t)(v216 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v215, as_u32(v216), 0, 32)), v212, ((void *)(v211)));
    if (v5->f0x148c_8 != 0 || v5->f0x1476_8 == 1) {
        sub_14002fc40(v5);
        v218 = this->f0x1c_32;
    } else {
        v218 = v212;
    }
    v219 = v218 - 1;
    if (v219 > 4) {
        if (v5->f0x1475_8 != 1) {
            if (v5->f0x1474_8 != 0) {
                v220 = v5->f0x1424_32;
            } else {
                v220 = 0;
            }
            v221 = 32;
            v204 = (struct s_1403ccbc0_1 *)local_200;
            v222 = *(uint32_u *)(((char *)((void *)v5)) + v221 + 5156);
            goto L_b68;
        }
        v220 = v5->f0x144c_32;
    } else {
        switch ((uint64_t)v219) {
        case 0:
            v222 = 0;
            v220 = 0;
            goto L_b68;
        case 1:
            if (v5->f0x1475_8 == 1) {
                v223 = 60;
                v220 = v5->f0x144c_32;
                v222 = *(uint32_u *)(((char *)((void *)v5)) + v223 + 5156);
                goto L_b68;
            }
            if (v5->f0x1474_8 != 0) {
                v220 = v5->f0x1424_32;
            } else {
                v220 = 0;
            }
            v224 = 20;
            v204 = (struct s_1403ccbc0_1 *)local_200;
            v222 = *(uint32_u *)(((char *)((void *)v5)) + v224 + 5156);
            goto L_b68;
        case 2:
            if (v5->f0x1475_8 != 1) {
                v225 = 24;
                v220 = *(uint32_u *)(((char *)((void *)v5)) + (((uint32_t)v5->f0x1474_8 ^ 1) << 4) + 5160);
                v222 = *(uint32_u *)(((char *)((void *)v5)) + v225 + 5156);
                goto L_b68;
            }
            v226 = 64;
            v220 = v5->f0x1450_32;
            v222 = *(uint32_u *)(((char *)((void *)v5)) + v226 + 5156);
            goto L_b68;
        case 3:
            if (v5->f0x1475_8 != 1) {
                v227 = 28;
                v220 = *(uint32_u *)(((char *)((void *)v5)) + (((uint32_t)v5->f0x1474_8 ^ 1) << 4) + 5164);
                v222 = *(uint32_u *)(((char *)((void *)v5)) + v227 + 5156);
                goto L_b68;
            }
            v228 = 68;
            v220 = v5->f0x1454_32;
            v222 = *(uint32_u *)(((char *)((void *)v5)) + v228 + 5156);
            goto L_b68;
        case 4:
            if (v5->f0x1475_8 != 1) {
                v229 = 32;
                v220 = *(uint32_u *)(((char *)((void *)v5)) + (((uint32_t)v5->f0x1474_8 ^ 1) << 4) + 5168);
                v222 = *(uint32_u *)(((char *)((void *)v5)) + v229 + 5156);
                goto L_b68;
            }
            v220 = v5->f0x1458_32;
            break;
        default:
            __unreachable();
        }
    }
    v230 = 72;
    v222 = *(uint32_u *)(((char *)((void *)v5)) + v230 + 5156);
L_b68:
    v231 = v_select32x4(insert128(v202, (uint32_t)-(int32_t)(as_f32((uint32_t)v202) < as_f32((uint32_t)v220)), 0, 32), v220, insert128(v222, as_u32(f32_min_x86(as_f32((uint32_t)v222), as_f32((uint32_t)v202))), 0, 32));
    v232 = as_f32((uint32_t)v217) + as_f32((uint32_t)v209);
    if (!(v232 > 0.0f)) {
        v233 = 0.0f;
    } else {
        v234 = as_f32((uint32_t)v205) - as_f32((uint32_t)v220);
        v235 = insert128(v205, as_u32(v234), 0, 32);
        v236 = v234 * v232;
        if (!(v234 > 0.0f)) {
            v233 = as_f32((uint32_t)v_select32x4(insert128(v205, (uint32_t)-(int32_t)(v236 < v234), 0, 32), v235, (uint128_t)as_u32(f32_min_x86(0.0f, v236))));
        } else {
            v233 = f32_min_x86(v234, v236);
        }
    }
    v237 = *(uint128_t *)v18;
    v238 = v_fmul32x4(v237, v237);
    v239 = (uint64_t)v237;
    v240 = v_fmul32x4(v_shuffle64x2(v239, v239, 0, 0), local_1f8);
    v241 = (uint32_t)v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
    v242 = v_fmul32x4(v_shuffle32x4(v241, v241, 0, 0, 0, 0), local_1a8);
    v243 = rsqrtps(v242);
    v244 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v243, v243), v242), u128(0x3f0000003f000000, 0x3f0000003f000000)), v243, v243), v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v245 = v244 & local_1c8;
    v246 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v245);
    v247 = v_fmul32x4(v244, v244);
    v248 = v_fmuladd32x4(v_fmul32x4(v247, v247), v_fmuladd32x4(v245, v_fmuladd32x4(v245, v_fmuladd32x4(v245, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v245, v_fmuladd32x4(v245, v_fmuladd32x4(v245, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v249 = rsqrtps(v246);
    v250 = as_f32((uint32_t)v231) - v233;
    v251 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v246) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v249, v249), v246), u128(0x3f0000003f000000, 0x3f0000003f000000)), v249, v249), v246);
    v252 = v_select32x4(v244, v_fmuladd32x4(v_fneg32x4(v248), v251, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v248, v251));
    v253 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v237, v237, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v237, v237, 2, 0, 5, 7), local_1b8)));
    v254 = sub_1431f40d0((uint32_t)v218, v5, ((struct s_1400e0280_47 *)(v204)), v_select32x4(v_shuffle64x2(v253, v253, 1, 3), v252, v252 ^ *(uint128_u *)local_1d8));
    v255 = f32_min_x86(as_f32((uint32_t)v254), v250);
    v256 = as_u32(v255);
    v257 = sub_1403ccbc0(v255 > v200, v204, a4->f0x124_32, a4->f0x154_32, *(uint64_u *)(this->f0x30_64 + 1720));
    v258 = this->f0x4c_f32;
    v259 = as_f32(local_204);
    v260 = f32_to_i64_trunc(f32_round_floor(v259 / v258));
    if (v260 == 0) {
        v261 = 0.0f;
    } else {
        v262 = 0.0f;
        v263 = v200;
        do {
            v264 = v258 / (as_f32((uint32_t)v257) - v262);
            if (v264 > 1.0f) {
                v263 = as_f32(v256);
                goto continue_b78;
            }
            if (f32_max_x86(0.0f, v264) > 0.0f) {
                v265 = 1.0f / f32_fma(v264 * v264, 0.5f, v264 + 1.0f);
                v263 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v265 < 0.0f) & as_u32(f32_min_x86(1.0f, v265))), v263 - v255, v255);
            }
        continue_b78:
            v261 = v262 + v258;
            v262 = v261;
            v260 = v260 - 1;
        } while (v260 != 0);
        v200 = v263;
    }
    v266 = v259 - v261;
    if (v266 > 0.0f) {
        v267 = v266 / (as_f32((uint32_t)v257) - v259);
        if (!(v267 > 1.0f)) {
            if (f32_max_x86(0.0f, v267) > 0.0f) {
                v268 = 1.0f / f32_fma(v267 * v267, 0.5f, v267 + 1.0f);
                v200 = f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v268 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v268)), 0, 32))), v200 - v255, v255);
            }
        } else {
            v200 = v255;
        }
    }
    a4->f0xb0_f32 = v200;
    a4->f0xec_f32 = v200;
    a4->f0xf0_32 = v210;
    a4->f0x180_32 = v209;
    return;
}

void sub_1431f3a60(struct s_1431f3a60_0 *a1, uint8_t a2, float a3, float a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    float v1, v2, v3, v7, v8, v9, v10, v11, v12, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint8_t v4, v5;
    struct s_1431f3a60_32 *v6;
    uint32_t v13;
    uint64_t v16, v35;

    v1 = as_f32(a11);
    v2 = as_f32(a10);
    v3 = as_f32(a9);
    v4 = a8;
    v5 = a7;
    v6 = (struct s_1431f3a60_32 *)a6;
    v7 = as_f32(a5);
    v8 = a1->f0x11c_f32;
    v9 = a1->f0x120_f32;
    if (a2 == 0) {
        if (v5 == 0) {
            if (__builtin_expect(!!(v4 == 0), 1)) {
                v10 = v7 + a1->f0x128_f32;
                v11 = v6->f0x8_f32;
                a1->f0x128_32 = (uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(v11, v10));
                v12 = a1->f0x12c_f32 - v7;
                a1->f0x12c_32 = (uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(v6->f0xc_f32, v12));
                if (!(v10 > v11)) {
                    v13 = as_u32(v8);
                } else {
                    if (!(0.0f > v8)) {
                        if (!(v8 > 0.0f)) {
                            v13 = as_u32(v8);
                        } else {
                            v14 = f32_fma(-v3, v7, v8);
                            if (!(0.0f > v14)) {
                                v13 = as_u32(v14);
                            } else {
                                v13 = 0;
                            }
                        }
                    } else {
                        v15 = f32_fma(v3, v7, v8);
                        if (v15 > 0.0f) {
                            v13 = 0;
                        } else {
                            v13 = as_u32(v15);
                        }
                    }
                    if (!(0.0f > v9)) {
                        if (v9 > 0.0f) {
                            v9 = f32_fma(-v7, v3, v9);
                            if (0.0f > v9) {
                                v9 = 0.0f;
                            }
                        }
                    } else {
                        v9 = f32_fma(v7, v3, v9);
                        if (v9 > 0.0f) {
                            v9 = 0.0f;
                        }
                    }
                    if (v2 > v6->f0x4c_f32) {
                        if (!(a3 > 0.0f)) {
                            a1->f0x13c_f32 = f32_min_x86(v1, v7 + a1->f0x13c_f32);
                            a1->f0x138_f32 = f32_max_x86(0.0f, a1->f0x138_f32 - v7);
                            goto L_b71;
                        }
                        a1->f0x138_f32 = f32_min_x86(v1, v7 + a1->f0x138_f32);
                        a1->f0x13c_f32 = f32_max_x86(0.0f, a1->f0x13c_f32 - v7);
                        goto L_b71;
                    }
                }
                v16 = v_fmax_x86_32x4(0, v_fsub32x4((uint128_t)a1->f0x138_64, v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)));
                a1->f0x138_64 = v16;
                goto L_b71;
            }
            v17 = a1->f0x128_f32 - v7;
            a1->f0x128_32 = (uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(v6->f0x8_f32, v17));
            v18 = v7 + a1->f0x12c_f32;
            a1->f0x12c_32 = (uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(v6->f0xc_f32, v18));
            v19 = v6->f0x14_f32;
            if (!(v19 > v8)) {
                if (!(v8 > v19)) {
                    v13 = as_u32(v8);
                } else {
                    v20 = f32_fma(-v7, a4, v8);
                    if (!(v19 > v20)) {
                        v13 = as_u32(v20);
                    } else {
                        v13 = as_u32(v19);
                    }
                }
            } else {
                v21 = f32_fma(v7, a4, v8);
                if (v21 > v19) {
                    v13 = as_u32(v19);
                } else {
                    v13 = as_u32(v21);
                }
            }
            if (!(v19 > v9)) {
                if (v9 > v19) {
                    v9 = f32_fma(-v7, a4, v9);
                    if (v19 > v9) {
                        v9 = v19;
                    }
                }
            } else {
                v9 = f32_fma(v7, a4, v9);
                if (v9 > v19) {
                    v9 = v19;
                }
            }
        } else {
            if (0.0f >= a3) {
                if (!(-1.0f > v8)) {
                    if (!(v8 > -1.0f)) {
                        v13 = as_u32(v8);
                    } else {
                        v22 = f32_fma(-v7, a4, v8);
                        if (!(-1.0f > v22)) {
                            v13 = as_u32(v22);
                        } else {
                            v13 = 0xbf800000;
                        }
                    }
                } else {
                    v23 = f32_fma(v7, a4, v8);
                    if (v23 > -1.0f) {
                        v13 = 0xbf800000;
                    } else {
                        v13 = as_u32(v23);
                    }
                }
                if (1.0f > v9) {
                    v9 = f32_fma(v7, a4, v9);
                    if (!(v9 > 1.0f)) goto L_b68;
                    v9 = 1.0f;
                    goto L_b68;
                }
                if (!(v9 > 1.0f)) goto L_b68;
                v24 = 1.0f;
            } else {
                if (!(1.0f > v8)) {
                    if (!(v8 > 1.0f)) {
                        v13 = as_u32(v8);
                    } else {
                        v25 = f32_fma(-v7, a4, v8);
                        if (!(1.0f > v25)) {
                            v13 = as_u32(v25);
                        } else {
                            v13 = 0x3f800000;
                        }
                    }
                } else {
                    v26 = f32_fma(v7, a4, v8);
                    if (v26 > 1.0f) {
                        v13 = 0x3f800000;
                    } else {
                        v13 = as_u32(v26);
                    }
                }
                if (-1.0f > v9) {
                    v9 = f32_fma(v7, a4, v9);
                    if (!(v9 > -1.0f)) goto L_b68;
                    v9 = -1.0f;
                    goto L_b68;
                }
                if (!(v9 > -1.0f)) goto L_b68;
                v24 = -1.0f;
            }
            v9 = f32_fma(-v7, a4, v9);
            if (v24 > v9) {
                v9 = v24;
            }
        L_b68:
            a1->f0x128_32 = 0;
            v27 = a1->f0x12c_f32 - v7;
            a1->f0x12c_32 = (uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(v6->f0xc_f32, v27));
        }
    } else {
        if (0.0f >= a3) {
            if (!(1.0f > v8)) {
                if (!(v8 > 1.0f)) {
                    v13 = as_u32(v8);
                } else {
                    v28 = f32_fma(-v7, a4, v8);
                    if (!(1.0f > v28)) {
                        v13 = as_u32(v28);
                    } else {
                        v13 = 0x3f800000;
                    }
                }
            } else {
                v29 = f32_fma(v7, a4, v8);
                if (v29 > 1.0f) {
                    v13 = 0x3f800000;
                } else {
                    v13 = as_u32(v29);
                }
            }
            if (0.0f > v9) {
                v9 = f32_fma(v7, a4, v9);
                if (!(v9 > 0.0f)) goto L_b41;
                v9 = 0.0f;
                goto L_b41;
            }
            if (!(v9 > 0.0f)) goto L_b41;
            v30 = 0.0f;
        } else {
            if (!(0.0f > v8)) {
                if (!(v8 > 0.0f)) {
                    v13 = as_u32(v8);
                } else {
                    v31 = f32_fma(-v7, a4, v8);
                    if (!(0.0f > v31)) {
                        v13 = as_u32(v31);
                    } else {
                        v13 = 0;
                    }
                }
            } else {
                v32 = f32_fma(v7, a4, v8);
                if (v32 > 0.0f) {
                    v13 = 0;
                } else {
                    v13 = as_u32(v32);
                }
            }
            if (1.0f > v9) {
                v9 = f32_fma(v7, a4, v9);
                if (!(v9 > 1.0f)) goto L_b41;
                v9 = 1.0f;
                goto L_b41;
            }
            if (!(v9 > 1.0f)) goto L_b41;
            v30 = 1.0f;
        }
        v9 = f32_fma(-v7, a4, v9);
        if (v30 > v9) {
            v9 = v30;
        }
    L_b41:
        v33 = v7 + a1->f0x128_f32;
        a1->f0x128_32 = (uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(v6->f0x8_f32, v33));
        v34 = v7 + a1->f0x12c_f32;
        a1->f0x12c_32 = (uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(v6->f0xc_f32, v34));
        a1->f0x130_32 = 0;
    }
    v35 = v_fmax_x86_32x4(0, v_fsub32x4((uint128_t)a1->f0x138_64, v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)));
    a1->f0x138_64 = v35;
L_b71:
    a1->f0x11c_32 = v13;
    a1->f0x120_f32 = v9;
    return;
}

float sub_1431f3f90(float a1, uint32_t a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = a2 - 1;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        v2 = 296;
        v3 = 292;
        v4 = 300;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            return 0.0f;
        case 1:
            v2 = 260;
            v3 = 256;
            v4 = 264;
            break;
        case 2:
            v2 = 272;
            v3 = 268;
            v4 = 276;
            break;
        case 3:
            v2 = 284;
            v3 = 280;
            v4 = 288;
            break;
        default:
            __unreachable();
        }
    }
    v5 = *(float_u *)(((char *)(a3)) + v2);
    v6 = *(float_u *)(((char *)(a3)) + v3);
    v7 = *(float_u *)(((char *)(a3)) + v4);
    v8 = f32_max_x86(as_f32(as_u32(a1) ^ 0x80000000), a1);
    if (!(v5 > v6)) {
        if (!(v8 >= v5)) {
            return 0.0f;
        }
        return v7;
    }
    v9 = v5 - v6;
    if (!f32_lessgreater(v9, 0.0f)) {
        if (!f32_unordered(v9, 0.0f)) {
            v10 = 0.5f;
            return (0.5f - v10) * v7;
        }
    }
    v11 = v8 - v6;
    if (!f32_lessgreater(v11, 0.0f)) {
        if (!f32_unordered(v11, 0.0f)) {
            v10 = 0.5f;
            return (0.5f - v10) * v7;
        }
    }
    v12 = v11 / v9;
    if (0.0f > v12) {
        v10 = 0.5f;
        return (0.5f - v10) * v7;
    }
    v13 = f32_min_x86(1.0f, v12);
    if (!(v13 > 0.0f)) {
        v10 = 0.5f;
        return (0.5f - v10) * v7;
    }
    if (!(1.0f > v13)) {
        v10 = -0.5f;
        return (0.5f - v10) * v7;
    }
    v10 = as_f32((uint32_t)as_u128(cosf(v13 * 3.1415927f))) * 0.5f;
    return (0.5f - v10) * v7;
}

uint128_t sub_1431f40d0(uint32_t a1, struct s_1431f40d0_1 *a2, struct s_1431f40d0_2 *a3, float a4)
{
    int32_t v1;
    bool v2;
    uint64_t v3, v4;
    uint128_t v5;
    float v6, v7, v8, v9;

    if (__builtin_expect(!!(a2->f0x148c_8 != 0 || a2->f0x1476_8 == 1), 0)) {
        sub_14002fc40(a2);
    }
    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        v2 = a2->f0x1475_8 == 0;
        v3 = 32;
        v4 = 72;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v5 = 0;
            goto L_b10;
        case 1:
            v2 = a2->f0x1475_8 == 0;
            v3 = 20;
            v4 = 60;
            break;
        case 2:
            v2 = a2->f0x1475_8 == 0;
            v3 = 24;
            v4 = 64;
            break;
        case 3:
            v2 = a2->f0x1475_8 == 0;
            v3 = 28;
            v4 = 68;
            break;
        case 4:
            v2 = a2->f0x1475_8 == 0;
            v3 = 32;
            v4 = 72;
            break;
        default:
            __unreachable();
        }
    }
    v5 = *(uint32_u *)(((char *)((void *)a2)) + (v2 ? v3 : v4) + 5156);
L_b10:
    v6 = f32_max_x86(as_f32(as_u32(a4) ^ 0x80000000), a4) * 0.63661975f;
    v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
    if (v7 > 0.0f) {
        v8 = a3->f0x18_f32;
        v9 = f32_fma(v7, v8 - as_f32((uint32_t)v5), as_f32((uint32_t)v5));
        if (!(v8 > as_f32((uint32_t)v5))) {
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v8), (uint128_t)as_u32(v8), insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v9)), 0, 32));
        } else {
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < as_f32((uint32_t)v5)), v5, (uint128_t)as_u32(f32_min_x86(v8, v9)));
        }
    }
    return v5;
}

uint128_t sub_1431f4210(uint128_t a1, float a2, float a3, uint128_t a4)
{
    float v1;

    v1 = as_f32((uint32_t)a1) / a2;
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), a4, v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(f32_min_x86(1.0f, v1) < 1.0f), 0, 32), a4, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), a3)), 0, 32)));
}
