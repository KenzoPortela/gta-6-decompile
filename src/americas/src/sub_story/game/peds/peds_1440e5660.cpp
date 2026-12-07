#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440e5660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_140445530.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/renderer/renderer_140a75fc0.h"
#include "americas/src/sub_story/game/peds/peds_140bb1470.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410984c0.h"
#include "americas/src/sub_story/game/audio/audio_1411554b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/peds/peds_142e3d160.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/task/ai_1434f11c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/audio/audio_1443b8730.h"
#include "americas/src/sub_story/game/audio/audio_1443b9cc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

struct class_1465a5c30 *class_1465a5c30::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465a5c30_vtbl *)((void *)&g_1465a5c30));
    this->f0x1e0_64 = 0;
    this->f0x1e8_32 = 0;
    this->f0x1ec_8 = 0;
    this->f0x1d8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xbb;
    if ((*(uint8_t *)&g_14a955027 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 0x800000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x800000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 0x800000000000000);
    }
    return this;
}

struct class_1465a5c30 *class_1465a5c30::deleting_dtor(uint32_t a2)
{
    struct s_1440e5700_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1440e60f0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_1465a5c30 *class_1465a5c30::vf4()
{
    struct s_1440e57d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465a5c30 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_1465a5c30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465a5c30 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1465a5c30::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (a2 == 1) {
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_140d11990(((struct class_1463fa7c0 *)(this)));
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1440e5970(this);
            return 0;
        }
        if (a2 != 0) {
            return 1;
        }
        if (a3 != 2) {
            if (a3 != 1) {
                return 0;
            }
            return sub_1440e5930(this, ((struct s_1400016d0_33 *)(this->f0x10_64)));
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int8_t class_1465a5c30::vf28()
{
    uint64_t v1;

    v1 = sub_1440e5900(this);
    return v1;
}

int8_t sub_1440e5900(struct class_1465a5c30 *a1)
{
    struct s_1440e5900_32 *v1;
    uint8_t v2;

    v1 = (struct s_1440e5900_32 *)sub_1443b9cc0(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0x310_64 == 0;
    }
    return v2;
}

int32_t sub_1440e5930(struct class_1465a5c30 *a1, struct s_1440e5a10_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = (uint8_t)sub_1440e5a10(a1, a2);
    a1->f0x1ec_8 = v1 ^ 1;
    if (v1 != 1) {
        v2 = 1;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v2 = 0;
    }
    return v2;
}

void sub_1440e5970(struct class_1465a5c30 *a1)
{
    struct s_1440e5970_32 *v1;
    int32_t v2;
    bool v3;
    uint64_t v4, v5;
    uint8_t local_3c8[944];

    v1 = (struct s_1440e5970_32 *)sub_1443b9cc0(a1);
    ((struct class_1465f61a0 *)((struct class_1465f61a0 *)local_3c8))->ctor(((struct s_140007b80_0 *)(((char *)((void *)v1)) + 96)), ((void *)(a1->f0x1e0_64)));
    *(uint32_u *)&local_3c8[940] = 0;
    *(uint32_u *)&local_3c8[756] = v1->f0x2f4_32;
    v2 = a1->f0x1e8_32;
    v3 = v2 < 0;
    if (v2 < 1) {
        if (v3) {
            v4 = 0x3c23d70a3f800000;
            *(uint64_u *)&local_3c8[928] = v4;
        }
    } else {
        v5 = 0x3f8000003c23d70a;
        *(uint64_u *)&local_3c8[928] = v5;
    }
    *(uint8_t *)&local_3c8[936] = 1;
    sub_1443b8730(((struct class_1465f5630 *)(a1)), ((struct s_1405e4a60_37 *)(local_3c8)), 0);
    return;
}

int8_t sub_1440e5a10(struct class_1465a5c30 *a1, struct s_1440e5a10_1 *a2)
{
    struct s_1440e5a10_32 *v1;
    struct s_1440e5a10_33 *v2;
    struct s_1440e5a10_34 *v3;
    uint128_t v4, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v41, v45, v51,
        v53, v54;
    int32_t v5, v49;
    uint32_t v6, v8, v18, v36, v43, v46, v50;
    float v7, v9, v11;
    void *v10, *v12, *v29, *v38, *v39, *v44, *v48;
    struct s_1440e5a10_41 *v19;
    struct s_1440e5a10_42 *v30;
    uint64_t v31, v32, v33, v34, v37, v40, v42, v47, v52;
    bool v35;
    uint32_t local_4cc;
    uint8_t local_4c8[16];
    uint8_t local_4b0[8];
    uint128_t local_4a8;
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[24];
    uint64_t local_398;

    v1 = (struct s_1440e5a10_32 *)sub_1443b9cc0(a1);
    local_4cc = a1->f0x1e8_32;
    a1->f0x1e8_32 = 0;
    v2 = (struct s_1440e5a10_33 *)v1->f0x310_64;
    v3 = (struct s_1440e5a10_34 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    VCALL(v1, 6)(v1, local_488);
    v4 = *(uint64_u *)local_488;
    *(uint64_u *)local_4b0 = 0xffffffffffffffff;
    *(uint128_t *)local_4c8 = v_shuffle32x4(v4, v4, 0, 1, 4, 4);
    if (v2->f0x30_8 == 2) {
        v5 = v1->f0x318_32;
        if (v5 >= 0) {
            v6 = *(int16_u *)(sub_1450e1790(v2, (uint32_t)v5) + 48);
            *(uint32_u *)local_4b0 = (uint32_t)sub_14384b7c0(((struct s_14384b7c0_0 *)(*(uint64_u *)*(uint64_u *)(v2->f0x20_64 + 248))), v6);
        }
    }
    local_468 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_468, local_498);
    v7 = *(float_u *)&local_498[8];
    v8 = a2->f0x9c_32;
    v9 = v7 - *(float_u *)(*(uint64_u *)(sub_144e63d10(v8) + 2344) + 40);
    v10 = *(ptr_u *)(sub_144e63d10(v8) + 2344);
    v11 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, local_498)) + v7;
    v12 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
    v13 = VCALL(v12, 8)(v12);
    local_398 = 48;
    sub_140a76360(((struct s_140a761e0_0 *)(local_448)), v2);
    *(float_u *)&local_448[12] = v9;
    *(float_u *)&local_448[16] = v11;
    *(uint32_u *)&local_448[20] = v13;
    sub_140bb17f0(((struct s_140bb1910_0 *)(local_448)), &local_398, 0, ((uint64_t)(local_4b0)));
    v14 = v2->f0x40_64;
    v15 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v16 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v17 = v_shuffle32x4(v14, v14, 0, 1, 4, 4);
    local_4a8 = v17;
    v18 = v1->f0x318_32;
    v19 = (struct s_1440e5a10_41 *)sub_140ea58b0(v3->f0x8_64, v3->f0xf40_32, v18);
    if (v19 != NULL && v19->f0x24_32 == 1) {
        v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_4a8 = v17;
    }
    v20 = v_fmul32x4(v17, v17);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    if (!(as_f32((uint32_t)v22) > 0.1f)) {
        sub_142e3d3b0(((struct s_142e3d250_0 *)(&local_398)), ((struct s_140008a30_3 *)(local_4c8)), 0.05f);
    } else {
        v23 = rsqrtps(v22);
        local_4a8 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
        sub_142e3d610(((struct s_140001550_33 *)(&local_398)), local_4c8, &local_4a8);
    }
    if ((uint8_t)sub_14384b5d0(((struct s_1400016d0_33 *)(v1->f0x310_64)), v18) != 0) {
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v16), v15), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)local_498), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (-1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) {
            *(uint64_u *)local_4c8 = v_fmuladd32x4(v15, u128(0x8000000080000000, 0x8000000080000000), (uint128_t)*(uint64_u *)local_4c8);
        }
    }
    v29 = (void *)a1->f0x1e0_64;
    if (v29 == NULL) {
        v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
        v31 = v30->f0x20_64;
        for (;;) {
            if ((uint32_t)v31 == 0xfffffe) break;
            v32 = (uint64_t)(uint32_t)v31 << 2;
            v33 = (*(uint32_u *)(v30->f0x28_64 + v32) & 0xffffff) | (v31 & 0xffffffff00000000);
            v34 = atomic_cas64((uint64_t)&v30->f0x20_64, v31, v33);
            v35 = v31 == v34;
            if (v31 == v34) {
                v36 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
                v37 = v30->f0x28_64 + v32;
                *(uint32_u *)v37 = *(uint32_u *)v37 | v30->f0x30_32;
                v38 = (void *)v30->f0x0_64;
                if (v38 == NULL) break;
                v39 = ((char *)(v38)) + v30->f0x8_32 * (uint32_t)v31;
                if (v30->f0x18_64 != 0) {
                    sub_14004c030(v30, v39);
                }
                *(uint32_u *)v39 = 0;
                a1->f0x1e0_64 = (uint64_t)v39;
                goto L_b23;
            }
            v31 = v35 ? v31 : v34;
        }
        __trap("bp");
    }
    *(uint32_u *)v29 = 0;
L_b23:
    v40 = sub_14384b560(((struct s_1400016d0_33 *)(v1->f0x310_64)), a2);
    v41 = *(uint64_u *)local_498;
    v42 = ((uint64_t)((uint8_t)v40 ^ 1) << 2) + 0x20020c0;
    v43 = *(uint32_u *)(g_14617a5c0 + ((uint64_t)(v2->f0x30_8 == 3) << 2));
    local_458 = v_shuffle32x4(v41, v41, 0, 1, 4, 4);
    v44 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
    v45 = VCALL(v44, 8)(v44);
    v46 = *(uint32_u *)&local_488[8];
    v47 = a1->f0x1e0_64;
    local_478 = *(uint128_t *)local_4c8;
    if ((uint8_t)sub_142e3d750(((struct s_14000d780_1 *)(&local_398)), a2, v2, ((struct s_140001550_33 *)(&local_458)), ((uint64_t)(&local_478)), v47, v46, v42, (uint32_t)v45, ((uint64_t)(&local_4cc)), 0x3f34fdf4, v43, 1) == 0) {
        return 0;
    }
    v48 = (void *)a1->f0x1e0_64;
    v49 = *(uint32_u *)v48;
    if (v49 > 7) {
        v50 = v49;
    } else {
        v51 = *(uint128_t *)local_488;
        v52 = (int64_t)v49 << 4;
        v53 = v_fsub32x4(v51, *(uint128_u *)(((char *)(v48)) + v52));
        v54 = v_fmul32x4(v53, v53);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) > 0.5f)) {
            v50 = v49;
        } else {
            *(uint128_t *)(((char *)(v48)) + 16 + v52) = v51;
            *(uint32_u *)v48 = *(uint32_u *)v48 + 1;
            v48 = (void *)a1->f0x1e0_64;
            v50 = *(uint32_u *)v48;
        }
    }
    if (v50 != 0) {
        a1->f0x1e8_32 = local_4cc;
        sub_1440e5f20(a1, v48, a2);
        if (*(uint32_u *)a1->f0x1e0_64 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1440e5f20(struct class_1465a5c30 *a1, void *a2, struct s_1440e5f20_2 *a3)
{
    struct s_1440e5f20_32 *v1;
    struct s_1440e5f20_33 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v16, v17;
    int32_t v10, v15, v20;
    void *v12, *v13, *v19;
    uint64_t v14;
    uint32_t v18, v21;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1440e5f20_32 *)sub_1443b9cc0(a1);
    local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_78, &local_88);
    v2 = (struct s_1440e5f20_33 *)v1->f0x310_64;
    if (v2->f0x30_8 != 2) {
        v3 = 0;
    } else {
        v3 = (uint8_t)(v2->f0xfa_8 - 7) < 2;
    }
    if (v3 != 0) {
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        if (as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)) > 0.8f) {
            return;
        }
    }
    v10 = *(uint32_u *)a2;
    if (v10 < 3) {
        return;
    }
    v11 = local_88;
    v12 = ((char *)(a2)) + 32;
    v13 = ((char *)(a2)) + 48;
    v14 = (uint64_t)(uint32_t)(v10 - 2) << 4;
    v15 = v10;
    for (;;) {
        v16 = v_fsub32x4(*(uint128_t *)v12, v11);
        v17 = v_fmul32x4(v16, v16);
        if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) break;
        v18 = v15 - 1;
        memmove(v12, v13, v14);
        *(uint32_u *)a2 = v18;
        if (v14 == 16) {
            return;
        }
        v14 = v14 - 16;
        v15 = v18;
    }
    if (v15 < 3) {
        return;
    }
    v19 = ((char *)(a2)) + 16;
    do {
        local_98 = *(uint128_t *)v13;
        local_a8 = *(uint128_t *)v19;
        if ((uint8_t)sub_14384b880(((struct s_1400044d0_16 *)(&local_a8)), ((struct s_1400044d0_16 *)(&local_98)), a3->f0x9c_32, v2, 0, 0, 0x3dcccccd) == 0) {
            return;
        }
        v20 = *(uint32_u *)a2;
        v21 = v20 - 1;
        if (v20 < 3) {
            *(uint32_u *)a2 = v21;
            return;
        }
        memmove(v12, v13, (uint64_t)(uint32_t)(v20 - 2) << 4);
        *(uint32_u *)a2 = v21;
    } while (v20 != 3);
    return;
}

void sub_1440e60f0(struct class_1465a5c30 *a1)
{
    uint64_t v1, v4, v8, v10;
    struct s_1440e60f0_32 *v2;
    uint32_t v3, v5, v6, v7, v9;
    bool v11;

    v1 = a1->f0x1e0_64;
    if (v1 == 0) {
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
    v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v6 & 0xffffff;
    v9 = v6 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, ((void *)(v1)));
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
