#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144311010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_142daff70.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/physics/physics_145973b80.h"
#include "americas/src/sub_story/game/physics/physics_145973bb0.h"

void class_1465d3a30__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144311060_0 *v1;
    uint32_t v2;

    v1 = (struct s_144311060_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_144311060(v1);
    sub_144311090(v1, v2 == 1 ? 0 : v2);
    sub_1443110c0(v1, 0); return;
}

int32_t sub_144311060(struct s_144311060_0 *a1)
{
    struct s_144311060_32 *v1;
    uint32_t v2;

    v1 = (struct s_144311060_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x3b4_32;
    }
    return v2;
}

void sub_144311090(struct s_144311090_0 *a1, uint32_t a2)
{
    struct s_144311090_32 *v1;

    v1 = (struct s_144311090_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x3b8_32 = a2;
    }
    return;
}

void sub_1443110c0(struct s_1443110c0_0 *a1, uint32_t a2)
{
    struct s_1443110c0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1443110c0_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x3b4_32 = a2;
        }
    }
    return;
}

struct class_1465d39f0 *sub_1443110f0(void)
{
    struct class_1465d39f0 *v1;

    v1 = (struct class_1465d39f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_1465d39f0_vtbl *)((void *)&g_1465d39f0));
    }
    return v1;
}

uint64_t class_1465d39f0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144311120_32 *v1;
    struct s_144311120_33 *v2;

    v1 = (struct s_144311120_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_144311120_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_144311170(v1, ((struct s_142c8a0f0_0 *)(v2->f0x2178_64)));
        }
        v1 = (struct s_144311120_32 *)v2;
    }
    return (uint64_t)v1;
}

int32_t sub_144311170(struct s_144311170_0 *a1, struct s_142c8bcd0_0 *a2)
{
    struct s_144311170_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144311170_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_142c8bcd0(a2, a1);
    if (v2 != 0) {
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_142daff70(((struct s_142daff70_0 *)(v1)), v2, 1);
        v4 = v1->f0x14_32;
        if (((uint8_t)v4 & 4) != 0) {
            return v3;
        }
        v1->f0x14_32 = v4 | 4;
        if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
            return v3;
        }
        ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 34, 1);
        return v3;
    }
    return 0;
}

struct class_1465c6150 *sub_1443111f0(void)
{
    struct class_1465c6150 *v1;

    v1 = (struct class_1465c6150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c6150 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_1465c6150::vf1(struct s_14002dec0_36 *a2)
{
    struct s_144311220_32 *v1;
    struct s_144311220_33 *v2;
    struct s_144311220_37 *v3;
    uint32_t v4, v11;
    void *v5, *v12;
    uint64_t v6, v7, v13, v14;
    struct s_144311220_35 *v8;
    uint8_t v9;
    struct s_144311220_34 *v10;

    v1 = (struct s_144311220_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144311220_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v1 = (struct s_144311220_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v3 = ((struct s_144311220_37 *)(*(ptr_u *)(((char *)((void *)v1)) + 32)));
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b17;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 != NULL) {
                    v1 = (struct s_144311220_32 *)VCALL(v8, 0)(v8, 0x9515e90a);
                    if ((uint8_t)(uint64_t)v1 != 0) {
                        v9 = (this->f0x10_8 << 2) | (v8->f0x20_8 & 0xfb);
                        v8->f0x20_8 = v9;
                        return ((uint64_t)v1 & 0xffffffffffffff00) | v9;
                    }
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b17:
            v3 = (struct s_144311220_37 *)v3->f0x28_64;
        } while (v3 != NULL);
    } else {
        v10 = (struct s_144311220_34 *)v2->f0x20_64;
        do {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b8;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v8 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                if (v8 != NULL) {
                    v1 = (struct s_144311220_32 *)VCALL(v8, 0)(v8, 0x9515e90a);
                    if ((uint8_t)(uint64_t)v1 != 0) {
                        v9 = (this->f0x10_8 << 2) | (v8->f0x20_8 & 0xfb);
                        v8->f0x20_8 = v9;
                        return ((uint64_t)v1 & 0xffffffffffffff00) | v9;
                    }
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b8:
            v10 = (struct s_144311220_34 *)v10->f0x28_64;
        } while (v10 != NULL);
    }
    return (uint64_t)v1;
}

struct class_1465d39b0 *sub_144311310(void)
{
    struct class_1465d39b0 *v1;

    v1 = (struct class_1465d39b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_1465d39b0_vtbl *)((void *)&g_1465d39b0));
    }
    return v1;
}

uint64_t class_1465d39b0__vf1(uint64_t a1, struct s_144311340_1 *a2)
{
    struct s_144311340_32 *v1;
    struct s_144311340_33 *v2;
    struct s_144311340_37 *v3;
    uint32_t v4, v10;
    void *v5, *v11;
    uint64_t v6, v7, v12, v13;
    struct s_144311340_35 *v8;
    struct s_144311340_34 *v9;

    v1 = (struct s_144311340_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144311340_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v1 = (struct s_144311340_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v3 = ((struct s_144311340_37 *)(*(ptr_u *)(((char *)((void *)v1)) + 32)));
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b17;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 != NULL) {
                    v1 = (struct s_144311340_32 *)VCALL(v8, 0)(v8, 0x9515e90a);
                    if ((uint8_t)(uint64_t)v1 != 0) {
                        v8->f0x20_8 = v8->f0x20_8 | 2;
                        return (uint64_t)v1;
                    }
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b17:
            v3 = (struct s_144311340_37 *)v3->f0x28_64;
        } while (v3 != NULL);
    } else {
        v9 = (struct s_144311340_34 *)v2->f0x20_64;
        do {
            v10 = v9->f0xc_32;
            if (v10 == 0) goto continue_b8;
            v11 = (void *)v9->f0x10_64;
            v12 = (uint64_t)v10 << 3;
            v13 = 0;
            do {
                v8 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                if (v8 != NULL) {
                    v1 = (struct s_144311340_32 *)VCALL(v8, 0)(v8, 0x9515e90a);
                    if ((uint8_t)(uint64_t)v1 != 0) {
                        v8->f0x20_8 = v8->f0x20_8 | 2;
                        return (uint64_t)v1;
                    }
                }
                v13 = v13 + 8;
            } while (v12 != v13);
        continue_b8:
            v9 = (struct s_144311340_34 *)v9->f0x28_64;
        } while (v9 != NULL);
    }
    return (uint64_t)v1;
}

struct class_1465d3970 *sub_144311410(void)
{
    struct class_1465d3970 *v1;

    v1 = (struct class_1465d3970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_1465d3970_vtbl *)((void *)&g_1465d3970));
    }
    return v1;
}

void sub_144311440(uint64_t a1, struct class_1465d3970 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_1465d3970_vtbl *)((void *)&g_1465d3970));
    }
    return;
}

uint64_t class_1465d3970__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144311460_32 *v1;
    struct s_144311460_33 *v2;
    uint32_t v3;

    v1 = (struct s_144311460_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144311460_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x10_32;
    v2->f0x10_32 = v3 ^ 0x1000;
    if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
        v2 = (struct s_144311460_33 *)((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 12);
    }
    if (*(uint8_t *)&g_149aa28d0 != 1) {
        v1 = (struct s_144311460_32 *)v2;
    } else {
        v1 = (struct s_144311460_32 *)sub_144eda820(v1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            if ((uint8_t)((v3 >> 12) & 1) == (*(uint8_t *)(((char *)((void *)v1)) + 16) & 0x40) >> 6) {
                return sub_142964af0(((struct s_142964af0_0 *)(v1)));
            }
        }
    }
    return (uint64_t)v1;
}

struct class_14659e650 *class_1465d3970__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbf200));
}

struct class_1465c6110 *sub_144311510(void)
{
    struct class_1465c6110 *v1;

    v1 = (struct class_1465c6110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c6110 *)(v1))->ctor();
    }
    return v1;
}

void sub_144311540(uint64_t a1, struct class_1465c6110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6110 *)(a2))->ctor(); return;
}

struct class_1465c6110 *class_1465c6110::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c6110_vtbl *)((void *)&g_1465c6110));
    this->f0x10_8 = 0;
    return this;
}

void class_1465c6110::vf1(struct s_14004dc20_0 *a2)
{
    struct s_144311570_32 *v1;
    uint32_t v2;
    struct s_144311570_33 *v3;
    struct s_144311570_34 *v4;
    struct s_144311570_35 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v39;
    uint64_t v25;
    float v35, v36, v38;
    uint8_t local_108[48];
    uint8_t local_c8[36];

    v1 = (struct s_144311570_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v3 = (struct s_144311570_33 *)sub_14520f7a0(v2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fde3f0(((char *)((void *)v3)) + 3008) == 0) {
        return;
    }
    sub_142daf0e0(((struct s_142c3e400_36 *)(v3)), local_108);
    if (this->f0x10_8 == 1) {
        v4 = (struct s_144311570_34 *)sub_142da4c20(v3, 1);
        v5 = (struct s_144311570_35 *)v4->f0x58_64;
        if (v5 != NULL && (v5->f0x3c_8 & 0x20) != 0) {
            if ((uint8_t)sub_142c8b270(((struct s_142c8b000_2 *)(v4->f0x0_64)), v1) != 0 && (v3->f0x11_8 & 8) != 0) {
                v6 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x200000002, 0x200000002), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v7 = *(uint128_t *)local_108;
                v8 = *(uint128_t *)&local_108[16];
                v9 = *(uint128_t *)&local_108[32];
                v10 = v_fmul32x4(v6, v7);
                v11 = v_fmul32x4(u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v7);
                v12 = v_shuffle32x4(v10, v10, 1, 0, 7, 7);
                v13 = v_fadd32x4(v11, v12);
                v14 = v_fmul32x4(u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v8);
                v15 = v_fmul32x4(u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v9);
                *(uint128_t *)local_108 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v12, v11), v13, 0, 4, 1, 5), v_shuffle32x4(v7, v13, 2, 1, 5, 7), 2, 1, 4, 6);
                v16 = v_fmul32x4(v6, v8);
                v17 = v_fmul32x4(v9, v6);
                v18 = v_shuffle32x4(v16, v16, 1, 0, 7, 7);
                v19 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
                v20 = v_fadd32x4(v14, v18);
                v21 = v_fadd32x4(v15, v19);
                *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v18, v14), v20, 0, 4, 1, 5), v_shuffle32x4(v8, v20, 2, 1, 5, 7), 2, 1, 4, 6);
                *(uint128_t *)&local_108[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v19, v15), v21, 0, 4, 1, 5), v_shuffle32x4(v9, v21, 2, 1, 5, 7), 2, 1, 4, 6);
            }
        }
    }
    v22 = *(uint32_u *)local_108;
    v23 = *(uint32_u *)&local_108[32];
    v24 = *(uint32_u *)&local_108[24];
    v25 = *(uint64_u *)atan2f;
    v26 = ((fn_t)v25)(*(uint128_u *)&local_108[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_108[20]);
    v27 = ((fn_t)v25)(v23, v22);
    sub_14520bd90(local_c8);
    v28 = *(uint32_u *)&local_c8[24];
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = *(uint32_u *)local_c8;
    v31 = *(uint32_u *)&local_c8[32];
    v32 = v_shuffle32x4(v29, v24, 0, 4, -1, -1);
    v33 = ((fn_t)v25)(local_c8, *(uint32_u *)&local_c8[20], v29);
    v34 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v_fmax_x86_32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32), u128(0xbf800000bf800000, 0xbf800000bf800000))), v_shuffle32x4(((fn_t)v25)(v31, v30), v27, 0, 4, 2, 3), v_shuffle32x4(v33, v26, 0, 4, 2, 3));
    v35 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v37 = fmodf(v36 + v35, 6.2831855f);
    v38 = as_f32((uint32_t)v37) - v36;
    v39 = insert128(v37, as_u32(v38), 0, 32);
    if (!(-3.1415927f >= v38)) {
        if (0.01f >= as_f32((uint32_t)(v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return;
        }
    }
    sub_14422cd30(v_shuffle32x4(v34, v34, 1, 1, 3, 3), 0.5f, 5, 0, 0);
    return;
}

struct class_14659e650 *class_1465c6110__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbf1e0));
}

struct class_1465c60d0 *sub_144311980(void)
{
    struct class_1465c60d0 *v1;

    v1 = (struct class_1465c60d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c60d0 *)(v1))->ctor();
    }
    return v1;
}

void class_1465c60d0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1443119b0_32 *v1;
    struct s_1443119b0_33 *v2;

    v1 = (struct s_1443119b0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_1443119b0_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x3c0_64 = 0;
            sub_144311090(v1, 0);
            if (this->f0x10_8 == 1) {
                sub_1443110c0(v1, 0); return;
            }
        }
    }
    return;
}
