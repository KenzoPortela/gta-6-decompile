#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14431cc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d8400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_142daf890.h"
#include "americas/src/sub_story/game/peds/peds_143493660.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/peds/peds_14431cbd0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_1455b6d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145c08290.h"

uint64_t class_1465c5d30::vf1(void *a2)
{
    struct s_14431cc00_32 *v1;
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
            ((struct class_1465c58b0 *)((struct class_1465c58b0 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465c5d30__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x3061fc3a);
}

void *class_1465c5d30__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3061fc3a;
    return a2;
}

struct class_1465c58b0 *class_1465c58b0::ctor(struct class_1465c5d30 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c58b0_vtbl *)((void *)&g_1465c58b0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_64 = 0;
    this->f0x38_8 = 0;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)));
    return this;
}

int8_t class_1465c58b0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x45edda9e) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c58b0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x45edda9e;
    return a2;
}

struct class_1465c58b0 *class_1465c58b0::vf3(uint32_t a2)
{
    struct s_14431cd60_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1465c58b0 *class_1465c58b0::vf8()
{
    struct s_14431ce30_16 *v1;
    uint64_t v2;

    v1 = (struct s_14431ce30_16 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x45edda9e)   != 0) {
            v2 = this->f0x30_64;
            v1->f0x30_64 = v2;
            if (v2 != 0) {
                v1->f0x38_8 = this->f0x38_8;
                sub_14431d030(v1);
            }
        }
    }
    return v1;
}

void class_1465c58b0::vf12()
{
    struct s_14431ce80_33 *v1;
    struct s_14431ce80_34 *v2;
    struct s_142daf0e0_0 *v3;
    struct s_14431ce80_35 *v4;
    uint32_t v5;
    void *v6;
    uint64_t v7, v8, v10, v11;
    struct s_14431ce80_36 *v9;
    uint128_t v12;
    uint32_t local_8c;
    uint8_t local_88[32];

    v1 = (struct s_14431ce80_33 *)this->f0x10_64;
    v2 = (struct s_14431ce80_34 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142daf0e0_0 *)sub_14520f7a0(v2->f0x9c_32);
    if (((v1 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v4 = (struct s_14431ce80_35 *)v1->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b8;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_1413d84d0_32 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x9515e90a)   == 0) goto continue_b7;
            v10 = v9->f0x58_64;
            this->f0x30_64 = v10;
            if (v10 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                local_8c = 6;
                v11 = sub_142c8b570(((struct s_140067d10_33 *)(*(uint64_u *)(((char *)(sub_142da4c20(v3, 1))) + 8))), v2, &local_8c);
                this->f0x30_64 = v11;
                if (v11 == 0) {
                    return;
                }
            }
            sub_142daf0e0(v3, local_88);
            v12 = atan2f(*(uint128_u *)&local_88[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_88[20]);
            sub_14431cff0(((struct s_14431cff0_0 *)(v9)), v12, *(uint32_u *)(this->f0x30_64 + 20));
            sub_14431d030(this);
            return;
        continue_b7:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b8:
        v4 = (struct s_14431ce80_35 *)v4->f0x28_64;
    } while (v4 != NULL);
    return;
}

void sub_14431cff0(struct s_14431cff0_0 *a1, float a2, float a3)
{
    uint8_t v1;

    a1->f0x6c_32 = 0x3f800000;
    a1->f0x68_f32 = a3;
    v1 = a1->f0x20_8;
    if (((!(a3 >= 0.0f) | v1) & 1) == 0) {
        a1->f0x70_32 = as_u32(a2);
        a1->f0x60_32 = as_u32(a2);
        a1->f0x64_32 = 0;
        a1->f0x20_8 = v1 | 1;
    }
    return;
}

void sub_14431d030(struct s_14431d030_0 *a1)
{
    struct s_14431d030_33 *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_40[32];

    local_80 = 0;
    local_88 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_14431d120)), 0, &local_80)));
    sub_140bdcb40(((struct s_14016e410_0 *)(a1)), &local_88);
    if ((*(uint8_t *)(a1->f0x8_64 + 16) & 1) != 0) {
        v1 = (struct s_14431d030_33 *)sub_14523f890(((void *)(a1->f0x10_64)));
        a1->f0x38_8 = 0;
        *(ptr_u *)local_78 = (void *)sub_14431d9b0;
        *(uint32_u *)&local_78[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), a1, 0, local_78, 16);
        *(ptr_u *)&local_40[24] = (void *)sub_1403b5120;
        v2 = *(uint128_u *)local_40;
        v3 = *(uint64_u *)&local_40[24];
        *(uint64_u *)&local_68[24] = v3;
        *(uint64_u *)&local_68[16] = *(uint64_u *)&local_40[16];
        *(uint128_u *)local_68 = v2;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 64)), 0x5b76264c, local_68, 1, 0);
    }
    return;
}

int32_t sub_14431d120(struct s_14431d120_0 *a1)
{
    uint64_t rbp;
    struct s_14431d120_32 *v1, *v39;
    struct s_14431d120_33 *v2;
    struct s_14431d120_34 *v3, *v40;
    uint32_t v4, v41, v62, v63;
    void *v5, *v42;
    uint64_t v6, v7, v9, v43, v98;
    struct s_14431d120_35 *v8;
    struct s_14431d120_37 *v10;
    float v11, v12, v13, v14, v15, v17, v20, v21, v23, v24, v25, v27, v28, v29, v31, v33, v34, v35, v37,
        v100, v101, v103, v105, v107, v108;
    uint128_t v16, v18, v19, v22, v30, v32, v36, v38, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v99, v102, v106, v109;
    bool v26;
    struct s_14431d120_40 *v44;
    struct s_14431d120_41 *v45;
    struct s_144fde660_0 *v46;
    struct s_14431d120_39 *v104;
    uint8_t local_1b0[8];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[48];
    uint8_t local_158[64];
    uint8_t local_118[32];

    if (a1->f0x30_64 == 0) {
        rbp = 0;
        return rbp;
    }
    v1 = (struct s_14431d120_32 *)a1->f0x10_64;
    v2 = (struct s_14431d120_33 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        rbp = 0;
        return rbp;
    }
    v3 = (struct s_14431d120_34 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_14431d120_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x9515e90a)   == 0) goto continue_b7;
            if ((v8->f0x20_8 & 1) == 0) {
                rbp = 0;
                return rbp;
            }
            v9 = a1->f0x8_64 + 16;
            if ((*(uint8_t *)v9 & 1) != 0) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (a1->f0x38_8 != 1) {
                    return rbp;
                }
            }
            a1->f0x38_8 = 0;
            v10 = (struct s_14431d120_37 *)sub_14520f7a0(v2->f0x9c_32);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v10 == NULL) {
                return rbp;
            }
            if ((uint8_t)sub_144fde3f0(((char *)((void *)v10)) + 3008) == 0) {
                return rbp;
            }
            sub_142daf0e0(v10, local_158);
            sub_1443153e0(((struct s_140118050_0 *)(local_118)), ((struct s_1402ca680_2 *)(*(uint64_u *)(((char *)(sub_142da4c20(v10, 1))) + 88))), v2, local_158, 0, 1);
            v11 = as_f32((uint32_t)as_u128(atan2f(*(uint128_u *)&local_118[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_118[20])));
            *(float_u *)local_1b0 = v11;
            v12 = *(float_u *)(a1->f0x30_64 + 36);
            if (__builtin_expect(!!(v12 >= 0.0f), 1)) {
                v13 = v8->f0x78_f32;
                v14 = v11 - v13;
                v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, 0xc0490fdb));
                v16 = fmodf(v15 + v14, 6.2831855f);
                v17 = as_f32((uint32_t)v16) - v15;
                v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
                v19 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
                v20 = v13 + as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < as_f32((uint32_t)v19)), 0, 32), v19, (uint128_t)as_u32(f32_min_x86(v12, as_f32((uint32_t)v18)))));
                v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, 0xc0490fdb));
                v22 = fmodf(v21 + v20, 6.2831855f);
                v23 = as_f32((uint32_t)v22) - v21;
                *(uint32_u *)local_1b0 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
            }
            sub_142daf890(v10, local_1b0, 0);
            v24 = v8->f0x7c_f32;
            v25 = v8->f0x60_f32;
            v26 = f32_unordered(v24, 0.0f);
            if (f32_lessgreater(v24, 0.0f) || v26) {
                v27 = *(float_u *)local_1b0;
                if ((*(uint8_t *)v9 & 2) != 0) {
                    v28 = v27 - v25;
                    v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v30 = fmodf(v29 + v28, 6.2831855f);
                    v31 = as_f32((uint32_t)v30) - v29;
                    v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
                    v33 = as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) == 0.0f), 0, 32) & 0x3f800000));
                    if (v33 != v24) {
                        v27 = v25;
                    }
                }
            } else {
                v27 = *(float_u *)local_1b0;
                v34 = v27 - v8->f0x78_f32;
                v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v36 = fmodf(v35 + v34, 6.2831855f);
                v37 = as_f32((uint32_t)v36) - v35;
                v38 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
                v8->f0x7c_32 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) == 0.0f), 0, 32) & 0x3f800000);
            }
            v8->f0x70_f32 = v27;
            sub_1455b6d40(((struct s_1408e4d10_0 *)(((char *)((void *)v8)) + 96)), *(uint32_u *)&g_14abbef4c);
            v39 = (struct s_14431d120_32 *)a1->f0x10_64;
            if (__builtin_expect(!!(v39 == NULL), 1)) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
            v40 = (struct s_14431d120_34 *)v39->f0x20_64;
            for (;;) {
                v41 = v40->f0xc_32;
                if (v41 != 0) {
                    v42 = (void *)v40->f0x10_64;
                    v43 = (uint64_t)v41 << 3;
                    rbp = 0;
                    do {
                        v44 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v42)) + rbp)));
                        if (v44 == NULL) goto continue_b32;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v44, 0))(v44, 0x5c496c1e)   == 0) goto continue_b32;
                        v45 = (struct s_14431d120_41 *)v44->f0x28_64;
                        v46 = (struct s_144fde660_0 *)VCALL(v45, 22)(v45);
                        sub_144fde390(v46, local_188, 0);
                        v47 = *(uint128_t *)local_188;
                        v48 = *(uint32_u *)&local_188[12];
                        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                        v50 = *(uint128_t *)&local_188[32];
                        v51 = *(uint128_t *)&local_188[16];
                        v52 = v_fadd32x4(v47, v47);
                        v53 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
                        v54 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
                        v55 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
                        v56 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
                        v57 = v_fmuladd32x4(v54, v52, v_fmul32x4(v55, v49));
                        v58 = v_fmuladd32x4(v_fneg32x4(v49), v56, v_fmul32x4(v53, v52));
                        v59 = v_fmuladd32x4(v_fneg32x4(v56), v54, v_fneg32x4(v_fmuladd32x4(v53, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        *(uint128_t *)local_158 = v_fmul32x4(v_shuffle32x4(v58, v_shuffle32x4(v59, v57, 0, 5, 2, 3), 4, 5, 2, 3), v50);
                        *(uint128_t *)&local_158[16] = v_fmul32x4(v_shuffle32x4(v57, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3), v50);
                        *(uint128_t *)&local_158[32] = v_fmul32x4(v_shuffle32x4(v59, v_shuffle32x4(v57, v58, 0, 5, 2, 3), 4, 5, 2, 3), v50);
                        v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v51);
                        v61 = *(uint128_t *)(((char *)((void *)v10)) + 3088);
                        v62 = v10->f0x14_32;
                        local_198 = v61;
                        sub_142daed70((uint8_t)v62, &local_198, local_158);
                        v63 = v8->f0x60_32;
                        *(uint32_u *)&local_1b0[4] = v63;
                        v64 = cosf(v63);
                        v65 = as_u128(sinf(v63)) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v66 = v_shuffle32x4(v_shuffle32x4(v65, v64, 0, 4, -1, -1), v65, 0, 1, -1, 4);
                        v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
                        v68 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
                        v69 = v_fmuladd32x4(v68, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v67, 0x3f800000));
                        *(uint128_t *)local_158 = v69;
                        *(uint128_t *)&local_158[16] = v66;
                        *(uint128_t *)&local_158[32] = v_fmuladd32x4(v_fneg32x4(v67), v_shuffle32x4(v69, v69, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 2, 4, 7), v68));
                        local_1a8 = v61;
                        sub_142daed30((uint8_t)v62, &local_1a8, local_158);
                        v70 = *(uint128_t *)local_158;
                        v71 = *(uint128_t *)&local_158[16];
                        v72 = *(uint128_t *)&local_158[32];
                        v73 = *(uint32_u *)&local_158[40];
                        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
                        v75 = *(uint128_t *)&local_158[48];
                        v76 = v_shuffle32x4(v72, v_shuffle32x4(v70, v71, 0, 5, 2, 3), 4, 5, 2, 3);
                        v77 = v_shuffle32x4(v_shuffle32x4(v70, v71, 4, 5, 2, 3), v72, 0, 5, 2, 3);
                        v78 = v_shuffle32x4(v77, v77, 1, 2, 4, 4);
                        v79 = v_fadd32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 6), v_shuffle32x4(v76, v76, 1, 2, 4, 5));
                        v80 = v_fadd32x4(v79, v_shuffle32x4(v76, v76, 0, 1, 6, 4));
                        v81 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v76, v79), v80, 0, 1, 2, 7));
                        v82 = rsqrtps(v81);
                        v83 = v_shuffle32x4(v_shuffle32x4(v71, v72, 4, 5, 2, 3), v70, 2, 0, 5, 4);
                        v84 = v_fadd32x4(v83, v78);
                        v85 = v_fsub32x4(v83, v78);
                        v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v87 = v_shuffle32x4(v84, v85, 4, 1, 2, 3);
                        v88 = v_shuffle32x4(v84, v85, 0, 5, 2, 3);
                        v89 = (uint32_t)v86;
                        v90 = v_fmuladd32x4(v72, v72, v_fmuladd32x4(v71, v71, v_fmul32x4(v70, v70)));
                        v91 = *(uint32_u *)local_158;
                        v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                        v93 = *(uint32_u *)&local_158[20];
                        v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
                        v95 = (uint32_t)v_fcmp_olt32x4(0, v80);
                        *(uint128_t *)local_188 = v_select32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v86, v86, 3, 3, 7, 7), v_shuffle32x4(v85, v81, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v92, v74) & v_fcmp_olt32x4(v94, v74), v_fmul32x4(v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v84, v85, 1, 0, 6, 6), v81, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v92, v94), v_fmul32x4(v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v88, v88, 1, 2), v81, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v87, v87, 0, 2, 5, 4), v81, 4, 1, 2, 3)))));
                        v96 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v97 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v96), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v96, v96), v75));
                        v98 = v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
                        v99 = rsqrtps(v90);
                        *(uint128_t *)&local_188[16] = v_shuffle32x4(v_shuffle32x4(v75, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v75), 4, 5, 2, 3), ((uint128_t)v98 << 64) | v98, 0, 1, 2, 4);
                        *(uint128_t *)&local_188[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v90) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v90);
                        sub_145c08290(v45, local_188);
                        sub_142daf0a0(v10, ((struct s_140118050_0 *)(local_158)), 1);
                        v100 = *(float_u *)&local_1b0[4] - v25;
                        v101 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v100), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v102 = fmodf(v101 + v100, 6.2831855f);
                        v103 = as_f32((uint32_t)v102) - v101;
                        v104 = (struct s_14431d120_39 *)a1->f0x30_64;
                        v105 = v104->f0x20_f32;
                        v106 = v_select32x4(insert128(v102, (uint32_t)-(int32_t)(v103 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v102, as_u32(v103), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v107 = v104->f0x18_f32;
                        v108 = v104->f0x1c_f32;
                        if (v105 >= 1e-6f) {
                            v109 = (uint128_t)as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v106) / v105), v108 - v107, v107));
                        } else {
                            v109 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v105 <= as_f32((uint32_t)v106)), (uint128_t)as_u32(v108), (uint128_t)as_u32(v107));
                        }
                        sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(((void *)(a1->f0x10_64))) + 80))), 0xfdf709f0, v109);
                        rbp = v62;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        return rbp;
                    continue_b32:
                        rbp = rbp + 8;
                    } while (v43 != rbp);
                }
                v40 = (struct s_14431d120_34 *)v40->f0x28_64;
                if (v40 == NULL) break;
            }
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b8:
        v3 = (struct s_14431d120_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    rbp = 0;
    return rbp;
}

void sub_14431d9b0(struct s_14431d9b0_0 *a1)
{
    a1->f0x38_8 = 1;
    return;
}

void class_1465c58b0::ctor_2()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_1465c58b0_vtbl *)((void *)&g_1465c58b0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_145402560(((struct s_1401bd0b0_0 *)(v1)));
    sub_145402550(((struct s_1401bd0b0_0 *)(v1)));
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
