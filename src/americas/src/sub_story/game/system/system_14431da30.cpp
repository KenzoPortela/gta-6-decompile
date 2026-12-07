#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14431da30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_140a319b0.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/peds/peds_144310d00.h"
#include "americas/src/sub_story/game/peds/peds_14431da00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/peds/peds_1454061c0.h"

uint64_t class_1465d3530::vf1(void *a2)
{
    struct s_14431da30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
            ((struct class_1465c5820 *)((struct class_1465c5820 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465d3530__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xdc0acd21) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xb1094316) | (a2 == 0xa12f78de);
    }
    return v1;
}

void *class_1465d3530__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xdc0acd21;
    return a2;
}

void *sub_14431db20(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa12f78de;
    return a2;
}

struct class_14659e650 *class_1465d3530__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbe778));
}

struct class_1465c5820 *class_1465c5820::ctor(struct class_1465d3530 *a2, void *a3)
{
    ((struct class_1465c5790 *)((struct class_1465c5790 *)this))->ctor(((uint64_t)(a2)), a3);
    this->vt = ((struct class_1465c5820_vtbl *)((void *)&g_1465c5820));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    return this;
}

struct class_1465c5790 *class_1465c5790::ctor(uint64_t a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(((void *)(a2)), a3);
    this->vt = ((struct class_1465c5790_vtbl *)((void *)&g_1465c5790));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    return this;
}

int8_t class_1465c5820__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x842de429 && a2 != 0xbce811a2) {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c5820__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbce811a2;
    return a2;
}

void *sub_14431dbe0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x842de429;
    return a2;
}

void class_1465c5790::vf4()
{
    sub_140bdc940(this);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf13)(this)   == 0) {
        return;
    }
    sub_14431ec50(this);
    this->sub_14431ec90(); return;
}

void class_1465c5820::vf15(struct s_140003fc0_0 *a2)
{
    sub_14431e640(((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))), a2); return;
}

void class_1465c5820::vf16(struct s_140003fc0_0 *a2)
{
    sub_14431dc90(((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))), a2); return;
}

void sub_14431dc90(struct s_14431dca0_0 *a1, struct s_14431e330_0 *a2)
{
    sub_14431dca0(a1, a2); return;
}

void sub_14431dca0(struct s_14431dca0_0 *a1, struct s_14431e330_0 *a2)
{
    struct s_142daf0e0_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    uint8_t v8;
    uint32_t v9, v34;
    uint64_t v20, v33, v35, v77;
    uint8_t local_120[40];
    uint8_t local_f8[64];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142daf0e0_0 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fde3f0(((char *)((void *)v1)) + 3008) == 0) {
        return;
    }
    sub_142daf0e0(v1, local_f8);
    v2 = *(uint128_t *)local_f8;
    v3 = *(uint128_t *)&local_f8[16];
    v4 = *(uint128_t *)&local_f8[32];
    v5 = *(uint128_t *)&local_f8[48];
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6);
    sub_14431e330(a2, ((struct s_1400155c0_1 *)(local_120)), ((void *)(&g_1465e4024)));
    v8 = *(uint8_t *)&local_120[16];
    *(uint128_t *)&local_120[24] = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
    if (v8 == 1) {
        v9 = *(uint32_u *)&local_120[12];
        v10 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
        v12 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
        v13 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
        v14 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
        v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
        v16 = v_fsub32x4(v12, v15);
        v17 = v_fadd32x4(v15, v12);
        v18 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v10, v11), v14, 0, 1, 2, 7));
        v19 = v_shuffle32x4(v17, v16, 0, 5, 2, 3);
        v20 = ((v9 & 0xf) << 6) + ((uint64_t)(v9 >> 4) * 1040 + *(uint64_u *)local_120);
        *(uint32_u *)(v20 + 16) = 0x9a99f6d1;
        v21 = rsqrtps(v18);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v23 = (uint32_t)v2;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
        v26 = (uint32_t)v22;
        v27 = v_shuffle32x4(v17, v16, 4, 1, 2, 3);
        v28 = *(uint128_t *)&local_120[24];
        v29 = v_fmuladd32x4(v4, v4, v_fmuladd32x4(v3, v3, v_fmul32x4(v2, v2)));
        v30 = rsqrtps(v29);
        v31 = (uint32_t)v_fcmp_olt32x4(0, v14);
        *(uint128_t *)(v20 + 32) = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v16, v18, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v28) & v_fcmp_olt32x4(v25, v28), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v16, 1, 0, 6, 6), v18, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v25), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v18, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v18, 4, 1, 2, 3)))));
        v32 = v_fround_rtz32x4(v_fmul32x4(v7, v5));
        v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
        *(uint128_t *)(v20 + 48) = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v32, u128(0xc2000000c2000000, 0xc2000000c2000000), v5), 4, 5, 2, 3), ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4);
        *(uint128_t *)(v20 + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29);
    }
    sub_14431e330(a2, ((struct s_1400155c0_1 *)(local_120)), ((void *)(&g_1465e4028)));
    if (*(uint8_t *)&local_120[16] == 1) {
        v34 = *(uint32_u *)&local_120[12];
        v35 = ((v34 & 0xf) << 6) + ((uint64_t)(v34 >> 4) * 1040 + *(uint64_u *)local_120);
        *(uint32_u *)(v35 + 16) = 0xe21d98c1;
        v36 = v_fmul32x4(v4, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v37 = v_fmul32x4(v4, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e));
        v38 = v_shuffle32x4(v36, v36, 1, 0, 7, 7);
        v39 = v_fadd32x4(v37, v38);
        v40 = v_fmul32x4(v3, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e));
        v41 = v_fmul32x4(v2, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e));
        v42 = v_shuffle32x4(v_fsub32x4(v38, v37), v39, 0, 4, 1, 5);
        v43 = v_fmul32x4(v3, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v44 = v_fmul32x4(v2, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v45 = v_shuffle32x4(v42, v_shuffle32x4(v4, v39, 2, 1, 5, 7), 2, 1, 4, 6);
        v46 = v_shuffle32x4(v43, v43, 1, 0, 7, 7);
        v47 = v_fadd32x4(v40, v46);
        v48 = v_shuffle32x4(v_fsub32x4(v46, v40), v47, 0, 4, 1, 5);
        v49 = v_shuffle32x4(v44, v44, 1, 0, 7, 7);
        v50 = (uint32_t)v47;
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = v_fsub32x4(v49, v41);
        v53 = v_fadd32x4(v49, v41);
        v54 = v_shuffle32x4(v48, v_shuffle32x4(v3, v47, 2, 1, 5, 7), 2, 1, 4, 6);
        v55 = v_shuffle32x4(v52, v53, 0, 4, 1, 5);
        v56 = v_shuffle32x4(v52, v52, 1, 1, 5, 5);
        v57 = v_shuffle32x4(v45, v_shuffle32x4(v48, v52, 5, 1, -1, -1), 4, 5, 2, 3);
        v58 = v_shuffle32x4(v55, v_shuffle32x4(v2, v53, 2, 1, 5, 7), 2, 1, 4, 6);
        v59 = v_shuffle32x4(v_shuffle64x2(v42, v54, 1, 3), v55, 2, 0, 5, 6);
        v60 = v_fadd32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 6), v_shuffle32x4(v57, v57, 1, 2, 4, 5));
        v61 = v_shuffle32x4(v_shuffle32x4(v58, v54, 4, 5, 2, 3), v39, 0, 4, 2, 3);
        v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 4);
        v63 = v_fadd32x4(v60, v_shuffle32x4(v57, v57, 0, 1, 6, 4));
        v64 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v57, v60), v63, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = v_fmuladd32x4(v45, v45, v_fmuladd32x4(v58, v58, v_fmul32x4(v54, v54)));
        v66 = (uint32_t)v_fcmp_olt32x4(0, v63);
        v67 = rsqrtps(v64);
        v68 = v_fsub32x4(v59, v62);
        v69 = v_fadd32x4(v59, v62);
        v70 = v_shuffle32x4(v69, v68, 0, 5, 2, 3);
        v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v72 = (uint32_t)v71;
        v73 = v_shuffle32x4(v69, v68, 4, 1, 2, 3);
        v74 = *(uint128_t *)&local_120[24];
        v75 = rsqrtps(v65);
        *(uint128_t *)(v35 + 32) = v_select32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v_shuffle32x4(v68, v64, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v56, v74) & v_fcmp_olt32x4(v51, v74), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v69, v68, 1, 0, 6, 6), v64, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v56, v51), v_fmul32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v70, v70, 1, 2), v64, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v73, v73, 0, 2, 5, 4), v64, 4, 1, 2, 3), v_shuffle32x4(v72, v72, 0, 0, 0, 0)))));
        v76 = v_fround_rtz32x4(v_fmul32x4(v5, v7));
        v77 = v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
        *(uint128_t *)(v35 + 48) = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v76, u128(0xc2000000c2000000, 0xc2000000c2000000), v5), 4, 5, 2, 3), ((uint128_t)v77 << 64) | v77, 0, 1, 2, 4);
        *(uint128_t *)(v35 + 64) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v65);
    }
    return;
}

void sub_14431e330(struct s_14431e330_0 *a1, struct s_14431e330_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51, v52;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v54;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48;
    v256_t v53;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 1040;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (v14 << 6)) != v5) goto continue_14431e3d4;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 1040 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14431e3d4:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 1040 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 1040;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 1040;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 1040 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + (v42 << 6);
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 1040;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    v53 = *(v256_u *)v45;
                    v54 = ((char *)(v49)) + (v52 << 6);
                    *(v256_u *)(((char *)(v54)) + 48) = *(v256_u *)(((char *)(v45)) + 32);
                    *(v256_u *)(((char *)(v54)) + 16) = v53;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 1040;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_14431e640(struct s_140a319b0_0 *a1, struct s_14431e950_0 *a2)
{
    void *v1;
    struct s_1401d89d0_1 *v2;
    uint64_t v3, v5, v12, v13, v15, v16, v18;
    uint32_t v4, v8, v10, v11, v14, v17;
    struct s_14431e640_32 *v6;
    struct s_14431e640_33 *v7;
    struct s_14431e640_34 *v9;
    uint8_t local_40[17];

    if (a1 == NULL) {
        return;
    }
    sub_14431e810(a1, a2, 0);
    v1 = (void *)sub_144310e90(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)(v1)) + 128)), v2)));
        if (v3 != 0) {
            sub_14431e950(a2, ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_1465e4018)));
            if (*(uint8_t *)&local_40[16] == 1) {
                v4 = *(uint32_u *)&local_40[12];
                v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_40);
                *(uint32_u *)(v5 + 16) = 0xcee90b1;
                *(uint64_u *)(v5 + 24) = v3;
            }
        }
    }
    v6 = (struct s_14431e640_32 *)sub_1406c11e0(v1);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14431e640_33 *)sub_145050850(v6->f0x754_32, ((void *)(v6->f0x758_64)), 0xf8c4fcf4);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x48_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = v9->f0x0_64;
            if (v12 != 0) {
                v13 = v10 * v9->f0x8_32;
                sub_14431e950(a2, ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_1465e4030)));
                if (*(uint8_t *)&local_40[16] == 1) {
                    v14 = *(uint32_u *)&local_40[12];
                    v15 = ((v14 & 0xf) << 4) + ((uint64_t)(v14 >> 4) * 272 + *(uint64_u *)local_40);
                    *(uint32_u *)(v15 + 16) = 0xdb996a16;
                    *(uint64_u *)(v15 + 24) = v12 + v13;
                }
            }
        }
    }
    v16 = v7->f0x88_64;
    if (v16 != 0) {
        sub_14431e950(a2, ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_1465e4034)));
        if (*(uint8_t *)&local_40[16] == 1) {
            v17 = *(uint32_u *)&local_40[12];
            v18 = ((v17 & 0xf) << 4) + ((uint64_t)(v17 >> 4) * 272 + *(uint64_u *)local_40);
            *(uint32_u *)(v18 + 16) = 0xcd0eb0ec;
            *(uint64_u *)(v18 + 24) = v16;
        }
    }
    return;
}

void sub_14431e810(struct s_140a319b0_0 *a1, struct s_14431e950_0 *a2, uint8_t a3)
{
    uint32_t v1, v6, v9;
    uint64_t v2, v3, v5, v7, v8, v10;
    struct s_1401d89d0_1 *v4;
    uint8_t local_38[17];

    if (a1 == NULL) {
        return;
    }
    sub_14431e950(a2, ((struct s_1400155c0_1 *)(local_38)), ((void *)(&g_1467214f0)));
    if (*(uint8_t *)&local_38[16] == 1) {
        v1 = *(uint32_u *)&local_38[12];
        v2 = ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)local_38);
        *(uint32_u *)(v2 + 16) = 0x275822c4;
        *(ptr_u *)(v2 + 24) = a1;
    }
    if (a3 != 0) {
        v3 = ((uint64_t)(sub_140a31b90(a1)));
        if (v3 != 0) {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                v5 = ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(v3 + 128)), v4)));
                if (v5 != 0) {
                    sub_14431e950(a2, ((struct s_1400155c0_1 *)(local_38)), ((void *)(&g_1465e4018)));
                    if (*(uint8_t *)&local_38[16] == 1) {
                        v6 = *(uint32_u *)&local_38[12];
                        v7 = ((v6 & 0xf) << 4) + ((uint64_t)(v6 >> 4) * 272 + *(uint64_u *)local_38);
                        *(uint32_u *)(v7 + 16) = 0xcee90b1;
                        *(uint64_u *)(v7 + 24) = v5;
                    }
                }
            }
        }
    }
    v8 = ((uint64_t)(sub_140a319b0(a1, 0, 0)));
    if (v8 != 0) {
        sub_14431e950(a2, ((struct s_1400155c0_1 *)(local_38)), ((void *)(&g_1465e402c)));
        if (*(uint8_t *)&local_38[16] == 1) {
            v9 = *(uint32_u *)&local_38[12];
            v10 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + *(uint64_u *)local_38);
            *(uint32_u *)(v10 + 16) = 0x317c5d7;
            *(uint64_u *)(v10 + 24) = v8;
        }
    }
    return;
}

void sub_14431e950(struct s_14431e950_0 *a1, struct s_14431e950_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51, v52;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v5) goto continue_14431e9f4;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14431e9f4:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 272;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 272;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + (v42 << 4);
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 272;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    *(uint128_u *)(((char *)(v49)) + (v52 << 4) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 272;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_14431ec50(struct class_1465c5790 *a1)
{
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_14431f7b0)), 0, &local_18)));
    sub_140bdcb40(((struct s_14016e410_0 *)(a1)), &local_20);
    return;
}

void class_1465c5790::sub_14431ec90()
{
    struct s_14431ec90_32 *v1;
    struct s_14431ec90_33 *v2;
    uint32_t v3, v10, v12, v13, v14, v17, v19, v22, v24, v25, v26, v29, v30, v34, v54;
    void *v4, *v8, *v11, *v23, *v28, *v33, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46,
        *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65,
        *v66, *v67, *v68, *v69, *v70, *v71, *v72;
    uint64_t v5, v6, v15, v21, v27, v32, v35, v36, v55, v56;
    struct s_14431ec90_34 *v7;
    struct s_14431ec90_35 *v9;
    struct s_14431ec90_36 *v16;
    struct s_142fac600_0 *v18;
    bool v20, v31;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_14431ec90_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14431ec90_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x9515e90a)   == 0) goto continue_b6;
            *(uint128_t *)local_58 = 0;
            this->vt->vf15(this, local_58);
            *(uint128_t *)local_68 = 0;
            this->vt->vf16(this, local_68);
            if ((*(uint32_u *)&local_68[4] | *(uint32_u *)&local_58[4]) != 0) {
                v8 = (void *)sub_14431f1c0(((struct s_14002cd70_41 *)(v7)));
                if (v8 != NULL) {
                    v9 = (struct s_14431ec90_35 *)sub_14523f890(((void *)(this->f0x10_64)));
                    sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v8)), ((struct class_14633aab0 *)(v9->f0x50_64)));
                    v10 = *(uint32_u *)local_58;
                    v12 = v10 << 4;
                    v11 = *(ptr_u *)&local_58[8];
                    if (v12 == 0) {
                        v13 = 0;
                    } else {
                        v13 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
                            v14 = v13 + 1;
                            if (v12 == v14) {
                                v13 = v12;
                                break;
                            }
                            v13 = v14;
                        }
                    }
                    v15 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
                    if (v15 != (uint64_t)(v10 & 0xfffffff) * 272) {
                        v16 = ((struct s_142714120_34 *)(((char *)(v11)) + (v15 + 16)));
                        do {
                            v17 = v16->f0x0_32;
                            if (v17 != 0) {
                                v18 = (struct s_142fac600_0 *)v16->f0x8_64;
                                if (v18 != NULL) {
                                    sub_141317e40(v8, v18, v17);
                                }
                            }
                            if (v13 == v12) {
                                v19 = v12;
                                goto continue_b30;
                            }
                            v19 = v13 + 1;
                            for (;;) {
                                v20 = v19 == v12;
                                if (v19 >= v12) {
                                    if (v20) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) goto continue_b30;
                                v19 = v19 + 1;
                            }
                            v19 = v12;
                        continue_b30:
                            v21 = ((v19 & 0xf) << 4) + ((uint64_t)(v19 >> 4) * 272 + (uint64_t)v11);
                            v16 = (struct s_14431ec90_36 *)(v21 + 16);
                            v13 = v19;
                        } while (v21 != (uint64_t)(*(uint32_u *)local_58 & 0xfffffff) * 272 + *(uint64_u *)&local_58[8]);
                    }
                    v22 = *(uint32_u *)local_68;
                    v24 = v22 << 4;
                    v23 = *(ptr_u *)&local_68[8];
                    if (v24 == 0) {
                        v25 = 0;
                    } else {
                        v25 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v25 >> 4) * 1040 + (v25 & 0xf)))) break;
                            v26 = v25 + 1;
                            if (v24 == v26) {
                                v25 = v24;
                                break;
                            }
                            v25 = v26;
                        }
                    }
                    v27 = (uint64_t)(v25 >> 4) * 1040 + ((v25 & 0xf) << 6);
                    if (v27 != (uint64_t)(v22 & 0xfffffff) * 1040) {
                        v28 = ((char *)(v23)) + (v27 + 16);
                        do {
                            v29 = *(uint32_u *)v28;
                            if (v29 != 0) {
                                sub_14431f200(((struct s_1401ef860_0 *)(*(uint64_u *)v8)), v29, ((char *)(v28)) + 16);
                            }
                            if (v25 == v24) {
                                v30 = v24;
                                goto continue_b49;
                            }
                            v30 = v25 + 1;
                            for (;;) {
                                v31 = v30 == v24;
                                if (v30 >= v24) {
                                    if (v31) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v30 >> 4) * 1040 + (v30 & 0xf)))) goto continue_b49;
                                v30 = v30 + 1;
                            }
                            v30 = v24;
                        continue_b49:
                            v32 = ((v30 & 0xf) << 6) + ((uint64_t)(v30 >> 4) * 1040 + (uint64_t)v23);
                            v28 = (void *)(v32 + 16);
                            v25 = v30;
                        } while (v32 != (uint64_t)(*(uint32_u *)local_68 & 0xfffffff) * 1040 + *(uint64_u *)&local_68[8]);
                    }
                }
            }
            v33 = *(ptr_u *)&local_68[8];
            v34 = *(uint32_u *)local_68;
            if (v34 != 0) {
                v35 = (uint64_t)v34 * 1040;
                v36 = 0;
                do {
                    v37 = ((char *)(v33)) + v36;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = ((char *)(v37)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = ((char *)(v37)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v37)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v37)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v37)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v37)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v37)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v37)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = ((char *)(v37)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = ((char *)(v37)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = ((char *)(v37)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = ((char *)(v37)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = ((char *)(v37)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v37)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = ((char *)(v37)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v36 = v36 + 1040;
                } while (v35 != v36);
                v33 = *(ptr_u *)&local_68[8];
            }
            *(uint32_u *)&local_68[4] = 0;
            if (v33 != NULL) {
                sub_144d9c130(((uint64_t)(v33)));
            }
            v53 = *(ptr_u *)&local_58[8];
            v54 = *(uint32_u *)local_58;
            if (v54 != 0) {
                v55 = (uint64_t)v54 * 272;
                v56 = 0;
                do {
                    v57 = ((char *)(v53)) + v56;
                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                        *(uint8_t *)v57 = 128;
                    }
                    v58 = ((char *)(v57)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        *(uint8_t *)v58 = 128;
                    }
                    v59 = ((char *)(v57)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                        *(uint8_t *)v59 = 128;
                    }
                    v60 = ((char *)(v57)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                        *(uint8_t *)v60 = 128;
                    }
                    v61 = ((char *)(v57)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = ((char *)(v57)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = ((char *)(v57)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v64 = ((char *)(v57)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                        *(uint8_t *)v64 = 128;
                    }
                    v65 = ((char *)(v57)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v66 = ((char *)(v57)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        *(uint8_t *)v66 = 128;
                    }
                    v67 = ((char *)(v57)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = ((char *)(v57)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v69 = ((char *)(v57)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = ((char *)(v57)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = ((char *)(v57)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = ((char *)(v57)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v56 = v56 + 272;
                } while (v55 != v56);
                v53 = *(ptr_u *)&local_58[8];
            }
            *(uint32_u *)&local_58[4] = 0;
            if (v53 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v53)));
            return;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_14431ec90_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

void *sub_14431f1c0(struct s_14431f1c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x40_64;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            sub_141317f00(v1);
        }
        a1->f0x40_64 = (uint64_t)v1;
    }
    return v1;
}

void sub_14431f200(struct s_1401ef860_0 *a1, uint32_t a2, void *a3)
{
    struct s_14431f200_32 *v1;
    struct class_146681060 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45;
    struct s_1420cad50_1 *v23;
    void *v24;
    struct s_145358920_0 *v25;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[24];
    uint8_t local_d8[56];

    local_13c = a2;
    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14431f200_32 *)sub_1401ef860(a1, &local_13c);
    if (v1 == NULL) {
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_d8))->ctor_3();
        v2 = (struct class_146681060 *)sub_144f97130(32);
        ((struct class_146681060 *)(v2))->ctor();
        *(ptr_u *)&local_d8[48] = v2;
        *(uint64_u *)(((char *)((void *)v2)) + 16) = 0x3d4ccccd3d4ccccd;
        *(uint64_u *)(((char *)((void *)v2)) + 24) = 0x3d4ccccd3d4ccccd;
        local_138 = *(uint128_t *)(((char *)(a3)) + 16);
        sub_1454061c0(((struct class_1465e5b10 *)(local_d8)), &local_138);
        v3 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a3);
        v4 = v_fmul32x4(v3, v3);
        v5 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
        v6 = v_fmuladd32x4(v3, v5, v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 4, 4), v_shuffle32x4(v3, v3, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v7 = (uint32_t)v3;
        v8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v6, v6)));
        v9 = rsqrtps(v8);
        v10 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v6, v6, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v11 = v_shuffle32x4(0, v10, 4, 1, 2, 3);
        v12 = v_select32x4(v11, v5, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v4, v_shuffle32x4(v4, v4, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8), 0, 5, 2, 3));
        v13 = v_select32x4(v11, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6);
        v14 = rcpps(v12);
        v15 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v13);
        v17 = rcpps(v16);
        v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v19 = v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16);
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmul32x4(v20, v20);
        v22 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v18 & ((v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v19)));
        *(uint128_t *)&local_d8[32] = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v12, v15), v_select32x4(v_fcmp_olt32x4(0, v13), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v12, v15), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v13, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22)), v_select32x4(v10, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_100)), 0, ((struct class_1466e2750 *)(local_d8)), 1);
        v23 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_100)));
        if (v23 != NULL) {
            sub_14065f580(a1, &local_13c, v23, 0);
        }
        v24 = *(ptr_u *)&local_100[16];
        if (v24 != NULL) {
            VCALL(v24, 0)(v24, 1);
        }
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_d8))->dtor();
    } else {
        sub_144e3ba40(v1->f0x8_64, local_d8);
        local_118 = *(uint128_t *)(((char *)(a3)) + 16);
        sub_140657c40(local_d8, &local_118);
        v25 = ((struct s_1400df830_32 *)(*(ptr_u *)local_d8));
        v26 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a3);
        v27 = v_fmul32x4(v26, v26);
        v28 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
        v29 = v_fmuladd32x4(v26, v28, v_fmul32x4(v_shuffle32x4(v26, v26, 1, 0, 4, 4), v_shuffle32x4(v26, v26, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v30 = (uint32_t)v26;
        v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v29, v29)));
        v32 = rsqrtps(v31);
        v33 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v29, v29, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v34 = v_shuffle32x4(0, v33, 4, 1, 2, 3);
        v35 = v_select32x4(v34, v28, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v27, v_shuffle32x4(v27, v27, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31), 0, 5, 2, 3));
        v36 = v_select32x4(v34, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29);
        v37 = rcpps(v35);
        v38 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v36);
        v40 = rcpps(v39);
        v41 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v42 = v_select32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v39);
        v43 = v_fmul32x4(v42, v42);
        v44 = v_fmul32x4(v43, v43);
        v45 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v41 & ((v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v42)));
        local_128 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v35, v38), v_select32x4(v_fcmp_olt32x4(0, v36), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v35, v38), v_fadd32x4(v45, v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v45)), v_select32x4(v33, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        sub_145358920(v25, &local_128);
    }
    return;
}

int32_t sub_14431f7b0(struct s_14431f7b0_0 *a1)
{
    struct s_14431f7b0_32 *v1;
    struct s_14431f7b0_33 *v2;
    uint32_t v3, v9, v11, v12, v13, v16, v17, v19, v21;
    void *v4, *v8, *v10, *v20, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38, *v39;
    uint64_t v5, v6, v14, v15, v22, v23;
    struct s_14431f7b0_34 *v7;
    bool v18;
    uint8_t local_48[16];

    v1 = (struct s_14431f7b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14431f7b0_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_14431f7b0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x9515e90a)   == 0) goto continue_b6;
            v8 = (void *)v7->f0x40_64;
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                return 0;
            }
            *(uint128_t *)local_48 = 0;
            VCALL(a1, 16)(a1, local_48);
            v9 = *(uint32_u *)local_48;
            v10 = *(ptr_u *)&local_48[8];
            v11 = v9 << 4;
            if (v11 == 0) {
                v12 = 0;
            } else {
                v12 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v12 >> 4) * 1040 + (v12 & 0xf)))) break;
                    v13 = v12 + 1;
                    if (v11 == v13) {
                        v12 = v11;
                        break;
                    }
                    v12 = v13;
                }
            }
            v14 = (v12 & 0xf) << 6;
            v15 = (uint64_t)(v12 >> 4) * 1040 + v14;
            if (v15 != (uint64_t)(v9 & 0xfffffff) * 1040) {
                v15 = v15 + 16 + (uint64_t)v10;
                do {
                    v16 = *(uint32_u *)v15;
                    if (v16 != 0) {
                        sub_14431f200(((struct s_1401ef860_0 *)(*(uint64_u *)v8)), v16, ((void *)(v15 + 16)));
                    }
                    if (v12 == v11) {
                        v17 = v11;
                        goto continue_b27;
                    }
                    v17 = v12 + 1;
                    for (;;) {
                        v18 = v17 == v11;
                        if (v17 >= v11) {
                            if (v18) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v17 >> 4) * 1040 + (v17 & 0xf)))) goto continue_b27;
                        v17 = v17 + 1;
                    }
                    v17 = v11;
                continue_b27:
                    v14 = ((v17 & 0xf) << 6) + ((uint64_t)(v17 >> 4) * 1040 + (uint64_t)v10);
                    v15 = v14 + 16;
                    v12 = v17;
                } while (v14 != (uint64_t)(*(uint32_u *)local_48 & 0xfffffff) * 1040 + *(uint64_u *)&local_48[8]);
            }
            v19 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 14))(a1, v14, v15);
            v20 = *(ptr_u *)&local_48[8];
            v21 = *(uint32_u *)local_48;
            if (v21 != 0) {
                v22 = (uint64_t)v21 * 1040;
                v23 = 0;
                do {
                    v24 = ((char *)(v20)) + v23;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v24)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v24)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v24)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v24)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v24)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v24)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v24)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v24)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v24)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v24)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = ((char *)(v24)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = ((char *)(v24)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = ((char *)(v24)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = ((char *)(v24)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = ((char *)(v24)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v23 = v23 + 1040;
                } while (v22 != v23);
                v20 = *(ptr_u *)&local_48[8];
            }
            *(uint32_u *)&local_48[4] = 0;
            if (v20 == NULL) {
                return v19;
            }
            sub_144d9c130(((uint64_t)(v20)));
            return v19;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_14431f7b0_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 0;
}

int8_t class_1465c5790__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x842de429) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void class_1465c5790::vf15(struct s_140003fc0_0 *a2)
{
    sub_14431e810(((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))), a2, 1); return;
}

void class_1465c5790::vf16(struct s_140003fc0_0 *a2)
{
    sub_14431dca0(((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))), a2); return;
}

struct class_1465d34e0 *sub_14431faf0(void)
{
    struct class_1465d34e0 *v1;

    v1 = (struct class_1465d34e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_1465d34e0_vtbl *)((void *)&g_1465d34e0));
    }
    return v1;
}

uint64_t class_1465d34e0::vf1(void *a2)
{
    struct s_14431fb20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
            ((struct class_1465c5790 *)((struct class_1465c5790 *)v10))->ctor(((uint64_t)(this)), a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
