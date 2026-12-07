#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e0a090.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f6e0.h"
#include "americas/src/sub_story/game/scene/scene_142e09fc0.h"
#include "americas/src/sub_story/game/scene/scene_142e0a030.h"
#include "americas/src/sub_story/game/scene/scene_142e0abc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1452231b0.h"

void *class_146385260::vf3(struct s_14031c590_0 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint128_t local_28;

    ((struct class_146385220 *)((struct class_146385220 *)this))->vf3(((struct s_140068c00_35 *)(a2)));
    v1 = a2->f0x34_32;
    v2 = (void *)a2->f0x38_64;
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v3 = (void *)sub_142e0a3e0(v1, v2, &local_28, ((char *)((void *)this)) + 48, 0xffffffff, 0xffffffff, 0x42480000);
    this->f0x38_64 = (uint64_t)v3;
    return v3;
}

struct class_14659e650 *class_1463852e0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a371e0));
}

uint64_t class_146385260::vf7(void *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_18 = *(uint128_t *)a3;
        local_28 = *(uint128_t *)a2;
        v2 = sub_142e0a140(v1, &local_28, &local_18, 0.0f, 0);
    }
    return v2;
}

uint64_t sub_142e0a140(void *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22;
    uint64_t v4, v6, v21;
    uint32_t v9;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)(a1)) + 32);
    v3 = *(uint128_t *)(((char *)(a1)) + 80);
    local_d8 = v3;
    local_c8 = v2;
    local_e8 = v1;
    v4 = sub_142e0a340(&local_c8, &local_d8, &local_e8);
    local_108 = v3;
    v5 = *(uint128_t *)a3;
    local_f8 = v2;
    local_118 = v5;
    if ((uint8_t)v4 == (uint8_t)sub_142e0a340(&local_f8, &local_108, &local_118)) {
        v6 = 0;
    } else {
        v7 = *(uint128_t *)(((char *)(a1)) + 64);
        v8 = *(uint128_t *)(((char *)(a1)) + 48);
        v9 = a5;
        local_88 = v5;
        local_98 = v1;
        v10 = v_fsub32x4(v2, v7);
        v11 = v_fsub32x4(v8, v7);
        v12 = v_fmul32x4(v10, v10);
        v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = rsqrtps(v14);
        v16 = (uint128_t)as_u32(a4);
        v17 = v_fmul32x4(v11, v11);
        local_b8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_fmul32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v2);
        v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = rsqrtps(v19);
        local_128 = 0;
        local_78 = 0;
        local_a8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_fmul32x4(v11, v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0)), v8);
        v21 = sub_1452231b0(&local_128, &local_78, &local_b8, &local_a8, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)));
        if ((uint8_t)v21 != 0) {
            v6 = (v21 & 0xffffffffffffff00) | 1;
        } else {
            v22 = local_128;
            v6 = (uint32_t)(v_fcmp_olt32x4(0xbcf5c28f, v22) & v_fcmp_olt32x4(v22, 0x3f83d70a));
        }
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

int8_t sub_142e0a340(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    local_18 = v2;
    local_38 = v1;
    return sub_142e0a380(&local_18, &local_28, &local_38);
}

int8_t sub_142e0a380(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint64_u *)a1;
    v2 = *(uint64_u *)a3;
    v3 = *(uint64_u *)a2;
    v4 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v2, v2, 0, 0), v_shuffle64x2(v1, v1, 0, 0)), v_shuffle64x2(v3, v3, 0, 0));
    return (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t class_146385220::vf3(struct s_140068c00_35 *a2)
{
    uint64_t v1, v2;

    this->f0x8_32 = a2->f0x2c_32;
    v1 = this->vt->vf2(this);
    v2 = sub_142e0a510(((struct s_14118f810_0 *)(a2)), (uint32_t)v1, this);
    this->f0x20_32 = v2;
    return v2;
}

void *sub_142e0a3e0(int32_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1;
    uint32_t v2, v7;
    int32_t v3, v4, v5, v6;
    uint128_t v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    void *v10;
    uint64_t v11;
    uint8_t v24;

    v1 = as_f32(a7);
    v2 = a6;
    v3 = a5;
    v4 = v2 + v3;
    v5 = ~(v3 >> 31) & v3;
    v6 = (int32_t)(v2 | v3) < 0 ? a1 : (a1 < v4 ? a1 : v4);
    if (v5 >= v6) {
        v7 = v5;
        *(uint32_u *)a4 = v7;
        return ((char *)(a2)) + (uint64_t)v7 * 96;
    }
    v8 = *(uint128_t *)a3;
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 3.4028235e38f), (uint128_t)as_u32(v1 * v1), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    v10 = ((char *)(a2)) + (uint64_t)(uint32_t)v5 * 96 + 64;
    v7 = v5;
    v11 = (uint32_t)v5;
    v12 = 0x7f7fffff;
    do {
        v13 = v_fsub32x4(v8, *(uint128_u *)v10);
        v14 = v_fsub32x4(v8, *(uint128_u *)(((char *)(v10)) - 32));
        v15 = v_fsub32x4(v8, *(uint128_u *)(((char *)(v10)) - 16));
        v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v18 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v23 = insert128(v22, as_u32(f32_min_x86(f32_min_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))), 0, 32);
        v24 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v23, v9) & (uint32_t)v_fcmp_olt32x4(v23, v12)) & 1;
        v7 = v24 == 0 ? v7 : (uint32_t)v11;
        if (v24 != 0) {
            v12 = v23;
        }
        v11 = v11 + 1;
        v10 = ((char *)(v10)) + 96;
    } while ((uint32_t)v6 != v11);
    *(uint32_u *)a4 = v7;
    return ((char *)(a2)) + (uint64_t)v7 * 96;
}

int32_t sub_142e0a510(struct s_142e0a510_0 *a1, uint32_t a2, struct class_146385220 *a3)
{
    uint32_t v1, v4, v8;
    void *v2, *v5, *v9;
    uint64_t v3, v6, v7;

    if (a3 == NULL) {
        return 0xffffffff;
    }
    if (a2 == 0xa8c04bec) {
        if (((uint8_t (*)(FD_ANYARGS))a3->vt->vf1)(a3, 0xa8c04bec)   != 0) {
            v1 = a1->f0x54_32;
            if (v1 != 0) {
                v2 = (void *)a1->f0x58_64;
                v3 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) == (uint64_t)a3) {
                        return v3;
                    }
                    v3 = v3 + 1;
                } while (v1 != v3);
            }
        }
    }
    v4 = a1->f0x44_32;
    if (v4 == 0) {
        return 0xffffffff;
    }
    v5 = (void *)a1->f0x48_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(((char *)(v5)) + v7);
        if (v9 == NULL) goto continue_b13;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, a2)   == 0) goto continue_b13;
        if (v9 == a3) {
            return v8;
        }
        v8 = v8 + 1;
    continue_b13:
        v7 = v7 + 8;
    } while (v6 != v7);
    return 0xffffffff;
}

struct class_146385220 *class_146385220::ctor()
{
    this->vt = ((struct class_146385220_vtbl *)((void *)&g_146385220));
    this->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0xffffffff;
    return this;
}

int8_t class_146385260__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x50920d32) | (a2 == 0x755a7320);
}

uint64_t class_146385260__vf2(void)
{
    return 0x755a7320;
}

struct class_14659e650 *class_146385260__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a36fd8));
}

int8_t class_146385220__vf1(uint64_t a1, uint32_t a2)
{
    return a2 == 0x50920d32;
}

uint64_t class_146385220__vf2(void)
{
    return 0x50920d32;
}

struct class_14659e650 *class_146385220__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a36f80));
}

struct class_146386f10 *sub_142e0a670(void)
{
    struct class_146386f10 *v1;

    v1 = (struct class_146386f10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_146385220 *)((struct class_146385220 *)v1))->ctor();
        v1->vt = ((struct class_146386f10_vtbl *)((void *)&g_146386f10));
    }
    return v1;
}

void sub_142e0a6b0(uint64_t a1, struct class_146386f10 *a2)
{
    if (a2 != NULL) {
        ((struct class_146385220 *)((struct class_146385220 *)a2))->ctor();
        a2->vt = ((struct class_146386f10_vtbl *)((void *)&g_146386f10));
    }
    return;
}

int8_t class_146386f10__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x50920d32) | (a2 == 0x44b8a99e);
}

uint64_t class_146386f10__vf2(void)
{
    return 0x44b8a99e;
}

struct class_14659e650 *class_146386f10__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a37190));
}

struct class_146386ed0 *sub_142e0a720(void)
{
    struct class_146386ed0 *v1;

    v1 = (struct class_146386ed0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_146385220 *)((struct class_146385220 *)v1))->ctor();
        v1->vt = ((struct class_146386ed0_vtbl *)((void *)&g_146386ed0));
    }
    return v1;
}

void sub_142e0a760(uint64_t a1, struct class_146386ed0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146385220 *)((struct class_146385220 *)a2))->ctor();
        a2->vt = ((struct class_146386ed0_vtbl *)((void *)&g_146386ed0));
    }
    return;
}

int8_t class_146386ed0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x50920d32) | (a2 == 0x68e74216);
}

uint64_t class_146386ed0__vf2(void)
{
    return 0x68e74216;
}

struct class_14659e650 *class_146386ed0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a37170));
}

struct class_146386e90 *sub_142e0a7d0(void)
{
    struct class_146386e90 *v1;

    v1 = (struct class_146386e90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_146385220 *)((struct class_146385220 *)v1))->ctor();
        v1->vt = ((struct class_146386e90_vtbl *)((void *)&g_146386e90));
    }
    return v1;
}

void sub_142e0a810(uint64_t a1, struct class_146386e90 *a2)
{
    if (a2 != NULL) {
        ((struct class_146385220 *)((struct class_146385220 *)a2))->ctor();
        a2->vt = ((struct class_146386e90_vtbl *)((void *)&g_146386e90));
    }
    return;
}

int8_t class_146386e90__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x50920d32) | (a2 == 0xff61313);
}

uint64_t class_146386e90__vf2(void)
{
    return 0xff61313;
}

struct class_14659e650 *class_146386e90__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a37150));
}

struct class_146386e50 *sub_142e0a880(void)
{
    struct class_146386e50 *v1;

    v1 = (struct class_146386e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_1463852a0 *)((struct class_1463852a0 *)v1))->ctor();
        v1->vt = ((struct class_146386e50_vtbl *)((void *)&g_146386e50));
    }
    return v1;
}

void sub_142e0a8c0(uint64_t a1, struct class_146386e50 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463852a0 *)((struct class_1463852a0 *)a2))->ctor();
        a2->vt = ((struct class_146386e50_vtbl *)((void *)&g_146386e50));
    }
    return;
}

struct class_1463852a0 *class_1463852a0::ctor()
{
    ((struct class_146385260 *)((struct class_146385260 *)this))->ctor();
    this->vt = ((struct class_1463852a0_vtbl *)((void *)&g_1463852a0));
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 76) = 0;
    this->f0x5c_32 = 0xffffffff;
    this->f0x60_64 = 0;
    return this;
}

int8_t class_146386e50__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa8c04bec && a2 != 0x32f5c444) {
        v1 = (a2 == 0x50920d32) | (a2 == 0x755a7320);
    }
    return v1;
}

uint64_t class_146386e50__vf2(void)
{
    return 0x32f5c444;
}

int32_t class_1463852a0::vf5()
{
    uint32_t v1;

    v1 = this->f0x5c_32;
    this->f0x20_32 = v1;
    return v1;
}

struct class_14659e650 *class_146386e50__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a37130));
}

uint64_t class_1463852a0::vf7(void *a2, void *a3)
{
    void *v1;
    uint32_t v2, v7;
    float v3, v5;
    uint64_t v4;
    uint128_t v6;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x50_32;
    v3 = this->f0x54_f32;
    local_48 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)a2;
    v4 = sub_142e0a140(v1, &local_58, &local_48, v2, v3);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    local_68 = *(uint128_t *)a3;
    if ((uint8_t)sub_142e0aa80(v1, &local_68, &local_6c, &local_70) != 0) {
        v5 = as_f32(local_6c);
        if (v5 > as_f32(v2 ^ 0x80000000)) {
            v6 = local_70;
            v7 = v_fcmp_olt32x4(0, v6) & v_fcmp_olt32x4(v6, 0x40000000);
            return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 & (v3 > v5));
        }
    }
    return 0;
}

int8_t sub_142e0aa80(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)(((char *)(a1)) + 32);
    v2 = *(uint128_t *)(((char *)(a1)) + 48);
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (1.0f > as_f32((uint32_t)v6)) {
        return 0;
    }
    v7 = *(uint128_t *)a2;
    local_88 = v1;
    local_98 = v2;
    local_a8 = v7;
    sub_142e0abc0(&local_88, &local_98, &local_78, &local_a8);
    v8 = v_fsub32x4(v7, local_78);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))))) {
        *(uint32_u *)a3 = 0;
        *(uint32_u *)a4 = 0;
        rax = 0;
    } else {
        v11 = *(uint128_t *)(((char *)(a1)) + 80);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            return 0;
        }
        v14 = v_fmul32x4(v11, v8);
        v15 = v_fmul32x4(rsqrtps(v6), v_fmul32x4(v3, v8));
        *(uint32_u *)a4 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        *(uint32_u *)a3 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    }
    return 1;
}
