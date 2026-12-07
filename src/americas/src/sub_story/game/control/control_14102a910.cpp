#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14102a910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/control/control_1406259c0.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/control/control_140c3e650.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/control/control_145412000.h"
#include "americas/src/sub_story/game/control/control_1454121a0.h"
#include "americas/src/sub_story/game/control/control_145412610.h"
#include "americas/src/sub_story/game/system/system_1454e7a80.h"
#include "americas/src/sub_story/game/system/system_1454e7b60.h"

void sub_14102a910(struct s_14102a930_0 *a1, void *a2)
{
    *(uint128_t *)(((char *)((void *)a1)) + 2112) = *(uint128_t *)a2;
    sub_14102a930(a1); return;
}

void sub_14102a930(struct s_14102a930_0 *a1)
{
    struct class_1466d2670 *v1, *v2, *v3, *v9, *v17, *v19;
    float v4, v10, v15;
    uint128_t v5, v7, v14, v16, v20;
    uint64_t v6, v8, v12, v13, v21;
    bool v11;
    uint32_t v18;
    void *v22;
    uint8_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (struct class_1466d2670 *)a1->f0x800_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1466d2670 *)sub_144f97130(176);
        ((struct class_1466d2670 *)(v1))->ctor();
        v1->vt->vf1(v1);
        v2 = (struct class_1466d2670 *)a1->f0x800_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v2->vt->vf2(v2);
        }
        a1->f0x800_64 = (uint64_t)v1;
    }
    ((struct class_1466d2670 *)(v1))->sub_14102ac00(((struct s_1400016d0_33 *)(a1->f0x838_64)));
    if (__builtin_expect(!!(a1->f0x838_64 != 0), 0)) {
        v3 = (struct class_1466d2670 *)a1->f0x800_64;
        sub_140625a50(v3, local_c8);
        v4 = *(float_u *)local_c8;
        if (v4 == 0.15f) goto L_14102a9a5;
        local_d8 = a1->f0x854_8;
        v5 = u128(0x3f800000459c4000, 0x3e19999a3e19999a);
        v6 = (uint64_t)local_38;
        v7 = u128(0x3f8000003f800000, 0x41c8000041c80000);
        v8 = (uint64_t)local_48;
    } else {
        if (__builtin_expect(!!(a1->f0x854_8 != 1), 0)) {
            v9 = (struct class_1466d2670 *)a1->f0x800_64;
            sub_140625a50(v9, local_c8);
            v10 = *(float_u *)local_c8;
            v11 = f32_unordered(v10, 0.4f);
            if (!f32_lessgreater(v10, 0.4f) && !v11) goto L_14102a9a5;
            local_d8 = 0;
            local_78 = u128(0x3f800000459c4000, 0x3ecccccd3ecccccd);
            local_88 = u128(0x3f8000003f800000, 0x41c8000041c80000);
            v12 = (uint64_t)&local_88;
            v13 = (uint64_t)&local_78;
            v14 = 0x40000000;
            ((struct class_1466d2670 *)(v9))->sub_14102c0d0(((void *)(v12)), ((void *)(v13)), v14, local_d8);
            goto L_14102a9a5;
        }
        v3 = (struct class_1466d2670 *)a1->f0x800_64;
        sub_140625a50(v3, local_c8);
        v15 = *(float_u *)local_c8;
        if (v15 == 0.3f) goto L_14102a9a5;
        local_d8 = 1;
        v5 = u128(0x3f800000459c4000, 0x3e99999a3e99999a);
        v6 = (uint64_t)local_58;
        v7 = u128(0x3f8000003f800000, 0x41c8000041c80000);
        v8 = (uint64_t)local_68;
    }
    *(uint128_t *)v8 = v7;
    *(uint128_t *)v6 = v5;
    v16 = 0x3f800000;
    ((struct class_1466d2670 *)(v3))->sub_14102c0d0(((void *)(v8)), ((void *)(v6)), v16, local_d8);
L_14102a9a5:
    v17 = (struct class_1466d2670 *)a1->f0x800_64;
    if (v17 != NULL) {
        *(uint128_t *)local_c8 = 0;
        local_98 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 2112), 4, 5, 6, 3);
        sub_1408d2500(((void *)(v17->f0x98_64)), &local_b8, ((struct s_140006c10_32 *)(&local_98)));
        sub_1408d2c60(v17, ((struct s_140014c20_0 *)(local_c8)), ((struct s_1400044d0_16 *)(&local_b8)));
        ((struct class_1466d2670 *)(v17))->sub_14102b310(local_c8);
        if ((a1->f0x854_8 & 1) != 0) {
            v18 = 0x3f800000;
        } else {
            v18 = 0x40000000;
        }
        v19 = (struct class_1466d2670 *)a1->f0x800_64;
        if (__builtin_expect(!!(a1->f0x838_64 != 0), 0)) {
            v18 = 0x3f800000;
        }
        v19->f0xa0_32 = v18;
        v20 = local_b8;
        local_a8 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 2, 2, 2), u128(0xbf59999abf59999a, 0xbf59999abf59999a));
        ((struct class_1466d2670 *)(v19))->sub_14102ac10(&local_a8);
    }
    v21 = 0;
    do {
        v22 = ((char *)((void *)a1)) + v21;
        *(uint128_t *)v22 = 0;
        *(uint32_u *)(((char *)(v22)) + 16) = 0;
        v21 = v21 + 32;
    } while (v21 != 2048);
    a1->f0x854_16 = 0;
    a1->f0x850_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2056) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2072) = v256(0, 0, 0, 0);
    return;
}

void class_1466d2670::sub_14102ac00(struct s_1400016d0_33 *a2)
{
    sub_145302dc0(((char *)((void *)this)) + 152, a2); return;
}

void class_1466d2670::sub_14102ac10(void *a2)
{
    uint8_t local_39;
    uint128_t local_38;
    uint128_t local_28;

    local_39 = 0;
    local_28 = *(uint128_t *)a2;
    this->sub_14102b700(((uint64_t)(&local_28)));
    local_38 = *(uint128_t *)a2;
    this->sub_14102ada0(&local_39, ((uint64_t)(&local_38)));
    sub_1454e7a80(((void *)(this->f0x50_64)), this->f0x58_16, &local_39);
    if (local_39 != 1) {
        return;
    }
    this->sub_1454e7b60(); return;
}

void sub_14102ac80(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a3 = v_fmul32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

int32_t class_1466d2670::sub_14102aca0(void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c0;
    uint8_t local_b0[20];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = *(uint128_t *)a2;
    local_e8 = v1;
    v2 = sub_1408d5df0(this, &local_e8);
    v3 = *(uint32_u *)(this->f0x50_64 + (uint64_t)(uint32_t)v2 * 24 + 16);
    ((struct class_1466d2658 *)((struct class_1466d2658 *)local_98))->ctor(0x5000000000000006, v3, 2.0f);
    ((struct class_1466d2660 *)((struct class_1466d2660 *)local_b0))->ctor((uint64_t)(6));
    ((struct class_14655e130 *)((struct class_14655e130 *)&local_c0))->ctor(0xffffffff);
    local_c0 = (uint64_t)&g_1466d2b28;
    local_d8 = v1;
    sub_1408d4ab0(((struct s_140064f50_2 *)(local_78)), ((uint64_t)(local_98)), ((uint64_t)(&local_c0)), ((uint64_t)(local_98)), ((uint64_t)(&local_d8)));
    sub_1454121a0(this, local_ec, ((struct s_140001140_32 *)(local_78)), ((uint64_t)(local_b0)));
    return *(uint32_u *)&local_b0[16];
}

struct class_1466d2660 *class_1466d2660::ctor(uint64_t x1)
{
    this->vt = ((struct class_1466d2660_vtbl *)((void *)&g_1466d2660));
    this->f0x8_64 = 8;
    this->f0x10_32 = 0;
    return this;
}

void class_1466d2670::sub_14102ada0(void *a2, uint64_t a3)
{
    int32_t v1, v7, v8, v22;
    uint32_t v2, v4, v5, v10;
    uint64_t v3, v6, v11, v12, v14, v16, v17, v18, v20, v21;
    void *v9, *v13, *v15, *v19;
    uint8_t local_178[48];
    uint8_t local_144[260];

    v1 = this->f0x88_32;
    *(uint64_u *)&local_178[40] = a3;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)this + ((uint64_t)v2 << 2) + 96;
        v4 = *(uint32_u *)v3;
        if (v4 == 0) goto continue_b4;
        if ((uint32_t)sub_140b8fe70(v4, 8) == 0) goto continue_b4;
        *(uint8_t *)a2 = 1;
        *(uint32_u *)&local_144[256] = 0;
        v5 = *(uint32_u *)v3;
        v6 = sub_14102af50(((struct s_1401004e0_33 *)(local_144)), v5);
        v7 = this->f0x88_32;
        this->f0x88_32 = v7 - 1;
        *(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v2 << 2) + 96) = *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v7 << 2) + 92);
        v8 = *(uint32_u *)&local_144[256];
        if (v8 >= 1) {
            v9 = (void *)this->f0x50_64;
            v10 = *(uint32_u *)&g_14abbef40;
            v11 = (int64_t)v8 << 4;
            if ((uint32_t)v6 != 0) {
                v12 = 0;
                do {
                    v13 = ((char *)(v9)) + (uint64_t)*(uint32_u *)(local_178 + v12 + 52) * 24;
                    v14 = *(uint64_u *)v13;
                    if ((v14 & 0x4000000000000000) != 0 && *(uint32_u *)(((char *)(v13)) + 12) == v5) {
                        v15 = *(ptr_u *)&local_178[40];
                        v16 = v14 & 0x9ffffffffffffffd;
                        *(uint64_u *)v13 = v16;
                        *(uint32_u *)(((char *)(v13)) + 8) = v10;
                        *(uint32_u *)(((char *)(v13)) + 16) = *(uint32_u *)v15;
                        *(uint64_u *)v13 = v16 | 0x3000000000000000;
                    }
                    v12 = v12 + 16;
                } while (v11 != v12);
            } else {
                v17 = 0;
                do {
                    v18 = (uint64_t)local_178 + v17;
                    v19 = ((char *)(v9)) + (uint64_t)*(uint32_u *)(v18 + 52) * 24;
                    v20 = *(uint64_u *)v19;
                    if ((v20 & 0x4000000000000000) == 0 || *(uint32_u *)(((char *)(v19)) + 12) != v5) goto continue_b15;
                    v21 = v20 & 0x9ffffffffffffffd;
                    *(uint64_u *)v19 = v21;
                    *(uint32_u *)(((char *)(v19)) + 8) = v10;
                    if (*(uint8_t *)(v18 + 60) == 1) {
                        v21 = v21 | 2;
                        *(uint64_u *)v19 = v21;
                    }
                    if (*(uint8_t *)(v18 + 61) == 1) {
                        v21 = v21 | 0x2000000000000000;
                        *(uint64_u *)v19 = v21;
                    }
                    if (*(uint8_t *)(v18 + 62) == 1) {
                        *(uint64_u *)v19 = v21 | 0x3000000000000000;
                    }
                    *(uint32_u *)(((char *)(v19)) + 16) = *(uint32_u *)(v18 + 56);
                continue_b15:
                    v17 = v17 + 16;
                } while (v11 != v17);
            }
        }
        v2 = v2 - 1;
    continue_b4:
        v22 = v2 + 1;
        v2 = v22;
    } while ((int32_t)v2 < (int32_t)this->f0x88_32);
    return;
}

int32_t sub_14102af50(struct s_14102af60_0 *a1, uint32_t a2)
{
    return sub_14102af60(a1, a2);
}

int32_t sub_14102af60(struct s_14102af60_0 *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_14102af60_32 *v1;
    struct s_14102af60_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5;
    void *v6;
    int32_t v7;
    uint64_t v8, v9;

    v1 = ((struct s_14102af60_32 *)(*(ptr_u *)&g_1491f9060));
    if (v1->f0x28_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 32));
    } else if (v1->f0x548_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 1344));
    } else if (v1->f0xa68_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 2656));
    } else if (v1->f0xf88_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 3968));
    } else if (v1->f0x14a8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 5280));
    } else if (v1->f0x19c8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 6592));
    } else if (v1->f0x1ee8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 7904));
    } else if (v1->f0x2408_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 9216));
    } else if (v1->f0x2928_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x2920));
    } else if (v1->f0x2e48_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x2e40));
    } else if (v1->f0x3368_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x3360));
    } else if (v1->f0x3888_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x3880));
    } else if (v1->f0x3da8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x3da0));
    } else if (v1->f0x42c8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x42c0));
    } else if (v1->f0x47e8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x47e0));
    } else if (v1->f0x4d08_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x4d00));
    } else if (v1->f0x5228_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x5220));
    } else if (v1->f0x5748_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x5740));
    } else if (v1->f0x5c68_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x5c60));
    } else if (v1->f0x6188_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x6180));
    } else if (v1->f0x66a8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x66a0));
    } else if (v1->f0x6bc8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x6bc0));
    } else if (v1->f0x70e8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x70e0));
    } else if (v1->f0x7608_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x7600));
    } else if (v1->f0x7b28_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x7b20));
    } else if (v1->f0x8048_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x8040));
    } else if (v1->f0x8568_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x8560));
    } else if (v1->f0x8a88_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x8a80));
    } else if (v1->f0x8fa8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x8fa0));
    } else if (v1->f0x94c8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x94c0));
    } else if (v1->f0x99e8_32 == a2) {
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x99e0));
    } else {
        if (v1->f0x9f08_32 != a2) {
            return 19;
        }
        rax = 19;
        v2 = ((struct s_14102af60_33 *)(((char *)((void *)v1)) + 0x9f00));
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if (__builtin_expect(!!((uint8_t)((uint8_t)(v4 ? (rax & 0xffffffffffffff00) | 5 : (rax & 0xffffffffffffff00) | v3) - 5) > 1), 0)) {
        return 21;
    }
    v5 = v2->f0x18_32;
    v6 = ((char *)((void *)v2)) + 208;
    if (v6 != a1) {
        v7 = v2->f0x1d0_32;
        a1->f0x100_32 = v7;
        if (v7 != 0) {
            v8 = (int64_t)v7 << 4;
            v9 = 0;
            do {
                *(uint128_u *)(((char *)((void *)a1)) + v9) = *(uint128_u *)(((char *)(v6)) + v9);
                v9 = v9 + 16;
            } while (v8 != v9);
        }
    }
    v2->f0x8_32 = 0;
    v2->f0xcd_8 = 0;
    v2->f0xce_8 = 0;
    v2->f0xb8_64 = 0x1ffff0001ffff;
    return v5;
}

struct class_1466d2670 *class_1466d2670::sub_14102b310(void *a2)
{
    uint128_t v1, v3, v4, v5, v8, v38;
    void *v2, *v31;
    uint64_t v6, v7, v9, v12, v15, v18, v25, v30, v33;
    uint32_t v10, v14, v17, v19, v21, v22, v23, v24, v26, v27, v28, v29, v34, v35, v36, v37;
    uint8_t v11, v13, v16, v20, v32;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v2 = ((char *)((void *)this)) + 48;
    v3 = *(uint128_t *)v2;
    v4 = v_ftosi_rtz32x4(*(uint128_u *)(((char *)((void *)this)) + 16));
    v5 = v_fdiv32x4(v3, v1);
    v6 = (uint32_t)((int32_t)((int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v5))) % (int32_t)v4 + (uint32_t)v4) % (int32_t)v4);
    v7 = (uint32_t)((int32_t)((int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)))) % (int32_t)(uint32_t)(v4 >> 32) + (uint32_t)(v4 >> 32)) % (int32_t)(uint32_t)(v4 >> 32));
    v8 = *(uint128_u *)a2;
    v9 = (uint32_t)((int32_t)((int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)))) % (int32_t)(uint32_t)(v4 >> 64) + (uint32_t)(v4 >> 64)) % (int32_t)(uint32_t)(v4 >> 64));
    v10 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v5, v5, 3, 3, 7, 7)))) % (uint32_t)(v4 >> 96);
    if (__builtin_expect(!!((((int32_t)v4 < 1) | (v8 == 0)) == 0 && (int32_t)(uint32_t)(v4 >> 32) >= 1), 0)) {
        v11 = ((int32_t)(uint32_t)(v4 >> 64) < 1) | ((int32_t)(uint32_t)(v4 >> 96) < 1);
        v12 = 0;
        do {
            v13 = (int32_t)v8 > 0 ? (uint32_t)((int32_t)v12 < (int32_t)v8) : (uint32_t)((int32_t)((uint32_t)v12 - (uint32_t)v4) >= (int32_t)v8);
            v14 = (uint32_t)(v12 + v6) % (uint32_t)v4;
            if (v11 != 0) goto continue_14102b689;
            v15 = 0;
            do {
                v16 = (uint8_t)((int32_t)(uint32_t)(v8 >> 32) > 0 ? (uint32_t)((int32_t)v15 < (int32_t)(uint32_t)(v8 >> 32)) : (uint32_t)((int32_t)((uint32_t)v15 - (uint32_t)(v4 >> 32)) >= (int32_t)(uint32_t)(v8 >> 32))) | v13;
                v17 = v15 + v7;
                v18 = 0;
                for (;;) {
                    v19 = (uint32_t)(v18 + v9) % (uint32_t)(v4 >> 64);
                    v20 = (int32_t)(uint32_t)(v8 >> 64) > 0 ? (uint32_t)((int32_t)v18 < (int32_t)(uint32_t)(v8 >> 64)) : (uint32_t)((int32_t)((uint32_t)v18 - (uint32_t)(v4 >> 64)) >= (int32_t)(uint32_t)(v8 >> 64));
                    if (__builtin_expect(!!((v16 | v20) != 0), 0)) {
                        v21 = v17 % (uint32_t)(v4 >> 32);
                        if (__builtin_expect(!!(v20 == 0), 0)) {
                            v22 = 0;
                            v23 = (uint32_t)(v4 >> 96);
                            for (;;) {
                                v24 = (v10 + v22) % (uint32_t)(v4 >> 96);
                                v25 = sub_145412610(this, v14, v21, v19, v24);
                                sub_14102b6e0(((struct s_14020bbd0_32 *)((uint64_t)(uint32_t)v25 * 24 + this->f0x50_64)));
                                v22 = v22 + 1;
                                v26 = v23 - 1;
                                if (v23 == 1) break;
                                v23 = v26;
                            }
                        } else {
                            v27 = 0;
                            v28 = (uint32_t)(v4 >> 96);
                            for (;;) {
                                v29 = (v10 + v27) % (uint32_t)(v4 >> 96);
                                v30 = (uint64_t)(uint32_t)sub_145412610(this, v14, v21, v19, v29) * 24;
                                v31 = (void *)(v30 + this->f0x50_64);
                                if (__builtin_expect(!!(this->f0xa7_8 == 0), 0)) {
                                    sub_14102b6e0(((struct s_14020bbd0_32 *)(v31)));
                                } else {
                                    v32 = *(uint8_t *)v31;
                                    sub_14102b6e0(((struct s_14020bbd0_32 *)(v31)));
                                    if ((v32 & 0x20) != 0) {
                                        v33 = this->f0x50_64 + v30;
                                        *(uint64_u *)v33 = *(uint64_u *)v33 | 0x20;
                                    }
                                }
                                v27 = v27 + 1;
                                v34 = v28 - 1;
                                if (v28 == 1) break;
                                v28 = v34;
                            }
                        }
                    }
                    v35 = (uint32_t)v18 + 1;
                    if (v35 == (uint32_t)(v4 >> 64)) break;
                    v18 = v35;
                }
                v36 = (uint32_t)v15 + 1;
                v15 = v36;
            } while (v36 != (uint32_t)(v4 >> 32));
        continue_14102b689:
            v37 = (uint32_t)v12 + 1;
            v12 = v37;
        } while (v37 != (uint32_t)v4);
        v8 = *(uint128_u *)a2;
        v3 = *(uint128_t *)v2;
    }
    v38 = v_fmuladd32x4(v1, v_sitof32x4(v8), v3);
    *(uint128_t *)v2 = v38;
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_fmuladd32x4(v1, v_sitof32x4(v4), v38);
    return this;
}

void sub_14102b6e0(struct s_14102b6e0_0 *a1)
{
    a1->f0x0_64 = 4;
    a1->f0x10_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_1466d2670::sub_14102b700(uint64_t a2)
{
    uint8_t v1, v11, v12, v19, v21, v22, v23;
    uint16_t v2, v8, v13;
    void *v3, *v6, *v28, *v32, *v41, *v45;
    uint64_t v4, v5, v7, v24, v29, v30, v31, v33, v36, v42, v43, v44;
    int32_t v9, v18, v26, v27, v37, v39, v40;
    uint32_t v10, v20, v25, v38;
    uint128_t v14, v16, v17, v34, v35;
    float v15;
    uint8_t local_448[48];
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[829];

    v1 = this->f0xa4_8;
    *(uint64_u *)&local_448[40] = a2;
    if (v1 == 0) {
        v2 = this->f0x58_16;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = (void *)this->f0x50_64;
            v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
            v5 = 0;
            do {
                v6 = ((char *)(v3)) + v5;
                *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfb;
                v5 = v5 + 24;
            } while (v4 != v5);
        }
    } else {
        v7 = sub_14102bfe0(((struct s_1400016d0_33 *)(this->f0x98_64)));
        *(uint32_u *)&local_3e8[768] = 0;
        *(uint64_u *)&local_3e8[800] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_3e8[808] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_3e8[784] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_3e8[792] = 0x7f7fffff7f7fffff;
        *(uint8_t *)&local_3e8[824] = this->f0xa6_8;
        *(uint16_u *)&local_3e8[826] = 257;
        *(uint8_t *)&local_3e8[825] = this->f0xa8_8;
        *(uint8_t *)&local_3e8[828] = this->f0xa9_8;
        *(uint32_u *)&local_3e8[816] = v7;
        *(uint32_u *)&local_3e8[820] = 0x42700000;
        v8 = this->f0x58_16;
        v9 = this->f0x90_32;
        if (v9 < (int32_t)((uint64_t)v8 - 1)) {
            v10 = v9;
        } else {
            this->f0x90_32 = 0;
            v10 = 0;
        }
        if ((int32_t)v10 >= v8) {
            return;
        }
        v11 = 0;
        v12 = 0;
        v13 = v8;
        for (;;) {
            if (this->f0x88_32 == 10) break;
            this->f0x90_32 = v10;
            if ((*(uint64_u *)(this->f0x50_64 + (uint64_t)v10 * 24) & 0x4000000000000004) != 4) goto continue_b7;
            sub_1408d3370(this, &local_3f8, &local_408, v10, 0);
            local_418 = *(uint128_t *)*(uint64_u *)&local_448[40];
            this->sub_14102bb40(v10, &local_418, (uint64_t)(&v14));
            v15 = this->f0xa0_f32;
            v16 = local_3f8;
            v17 = local_408;
            v18 = *(uint32_u *)&local_3e8[768];
            if (__builtin_expect(!!(v18 < 1), 0)) {
                v19 = v18 == 0;
            } else {
                v20 = *(uint32_u *)(local_448 + (uint64_t)(uint32_t)(v18 - 1) * 48 + 128);
                v21 = (uint8_t)this->sub_14102bc10(v20, v10);
                v22 = v12 | v21;
                v12 = v22;
                v23 = (v11 ^ 1) & v21;
                v24 = this->sub_14102bcd0(v20, v10);
                v19 = (uint8_t)v24 == 0 ? (uint32_t)v23 : (uint32_t)(v22 ^ 1);
                v11 = (uint8_t)v24 | v11;
            }
            if (v18 == 16 || (v19 & 1) == 0) {
                v25 = (uint32_t)sub_14102bb30(((struct s_140100720_32 *)(local_3e8)));
                if (__builtin_expect(!!(v25 == 0), 1)) {
                    return;
                }
                v26 = this->f0x88_32;
                this->f0x88_32 = v26 + 1;
                *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v26 << 2) + 96) = v25;
                v27 = *(uint32_u *)&local_3e8[768];
                if (v27 >= 1) {
                    v28 = (void *)this->f0x50_64;
                    v29 = ((int64_t)v27 << 4) + ((int64_t)v27 << 5);
                    v30 = 0;
                    do {
                        v31 = v30 + 48;
                        v32 = ((char *)(v28)) + (uint64_t)*(uint32_u *)(local_448 + v30 + 128) * 24;
                        *(uint64_u *)v32 = (*(uint64_u *)v32 & 0xbffffffffffffffb) | 0x4000000000000000;
                        *(uint32_u *)(((char *)(v32)) + 12) = v25;
                        v30 = v31;
                    } while (v29 != v30);
                }
                *(uint64_u *)&local_3e8[800] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_3e8[808] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_3e8[784] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_3e8[792] = 0x7f7fffff7f7fffff;
                v33 = 0;
                v11 = 0;
                v12 = 0;
            } else {
                v33 = (uint32_t)v18;
            }
            *(uint32_u *)&local_3e8[768] = v33 + 1;
            v34 = v_shuffle32x4(v16, insert128(v14, as_u32(as_f32((uint32_t)v14) - v15), 0, 32), 0, 1, 4, 3);
            v35 = v_shuffle32x4(v17, (uint128_t)as_u32(v15 + as_f32((uint32_t)v14)), 0, 1, 4, 3);
            v36 = (uint64_t)local_448 + (int64_t)(int32_t)v33 * 48;
            *(uint128_t *)(v36 + 96) = v34;
            *(uint128_t *)(v36 + 112) = v35;
            *(uint32_u *)(v36 + 128) = v10;
            *(uint128_t *)&local_3e8[800] = v_fmax_x86_32x4(v35, *(uint128_u *)&local_3e8[800]);
            *(uint128_t *)&local_3e8[784] = v_fmin_x86_32x4(v34, *(uint128_u *)&local_3e8[784]);
            v13 = this->f0x58_16;
        continue_b7:
            v37 = v10 + 1;
            if (v37 >= v13) break;
            v10 = v37;
        }
        if (__builtin_expect(!!(*(int32_u *)&local_3e8[768] < 1 || (int32_t)this->f0x88_32 >= 10), 1)) {
            return;
        }
        v38 = (uint32_t)sub_14102bb30(((struct s_140100720_32 *)(local_3e8)));
        if (v38 == 0) {
            return;
        }
        v39 = this->f0x88_32;
        this->f0x88_32 = v39 + 1;
        *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v39 << 2) + 96) = v38;
        v40 = *(uint32_u *)&local_3e8[768];
        if (v40 >= 1) {
            v41 = (void *)this->f0x50_64;
            v42 = ((int64_t)v40 << 4) + ((int64_t)v40 << 5);
            v43 = 0;
            do {
                v44 = v43 + 48;
                v45 = ((char *)(v41)) + (uint64_t)*(uint32_u *)(local_448 + v43 + 128) * 24;
                *(uint64_u *)v45 = (*(uint64_u *)v45 & 0xbffffffffffffffb) | 0x4000000000000000;
                *(uint32_u *)(((char *)(v45)) + 12) = v38;
                v43 = v44;
            } while (v42 != v43);
        }
    }
    return;
}

int32_t sub_14102bb30(struct s_14102bd90_0 *a1)
{
    return sub_14102bd90(a1);
}

float class_1466d2670::sub_14102bb40(uint32_t a2, void *a3, uint64_t x1)
{
    uint128_t v1, v6;
    uint32_t v2;
    void *v3;
    uint64_t v4, v8;
    float v5, v7;
    uint8_t local_78[32];
    uint8_t local_58[24];
    uint8_t local_40[24];

    v1 = *(uint32_u *)a3;
    if (__builtin_expect(!!(this->f0xa7_8 != 1), 0)) {
        return as_f32((uint32_t)v1);
    }
    ((struct class_1466d2650 *)((struct class_1466d2650 *)local_40))->ctor(0x5000000000000004);
    v2 = (uint32_t)sub_1408d4ff0(this, local_58, a2, local_40);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)this->f0x50_64;
        v4 = 0;
        v5 = 0.0f;
        v6 = 0;
        for (;;) {
            v7 = v5 + 1.0f;
            v5 = v7;
            v8 = v4 + 1;
            v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + *(float_u *)(((char *)(v3)) + (uint64_t)*(uint32_u *)(local_78 + (v4 << 2) + 32) * 24 + 16)), 0, 32);
            if (v2 == v8) break;
            v4 = v8;
        }
    } else {
        v6 = 0;
        v7 = 0.0f;
    }
    return as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), insert128(v6, as_u32(as_f32((uint32_t)v6) / v7), 0, 32), v1));
}

struct class_1466d2650 *class_1466d2650::ctor(uint64_t a2)
{
    this->vt = ((struct class_1466d2650_vtbl *)((void *)&g_1466d2650));
    this->f0x8_64 = 0;
    this->f0x10_64 = a2;
    return this;
}

int8_t class_1466d2670::sub_14102bc10(uint32_t a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    sub_145412000(this, ((struct s_140303700_1 *)(&local_38)), a2);
    sub_145412000(this, ((struct s_140303700_1 *)(&local_48)), a3);
    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v2 = local_38;
    v3 = local_48;
    v4 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v1));
    v5 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_shuffle32x4(v2, v3, 0, 4, -1, -1), v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
    if (__builtin_expect(!!((((uint32_t)v_sub32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)) + 1) & 0xfffffffd) == 0), 0)) {
        v6 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_shuffle32x4(v3, v2, 5, 1, -1, -1), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v1, v1, 1, 1, 3, 3)))));
        v7 = v_eq32x4(v_shuffle32x4(v6, v6, 1, 1, 1, 1), v6);
        if (__builtin_expect(!!(((uint8_t)v7 & 1) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t class_1466d2670::sub_14102bcd0(uint32_t a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    sub_145412000(this, ((struct s_140303700_1 *)(&local_38)), a2);
    sub_145412000(this, ((struct s_140303700_1 *)(&local_48)), a3);
    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v2 = local_38;
    v3 = local_48;
    v4 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v1));
    v5 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_shuffle32x4(v2, v3, 0, 4, -1, -1), v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
    v6 = v_eq32x4(v_shuffle32x4(v5, v5, 1, 1, 1, 1), v5);
    if (__builtin_expect(!!(((uint8_t)v6 & 1) != 0), 1)) {
        v7 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_shuffle32x4(v3, v2, 5, 1, -1, -1), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v1, v1, 1, 1, 3, 3)))));
        if (__builtin_expect(!!((((uint32_t)v_sub32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)) + 1) & 0xfffffffd) == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14102bd90(struct s_14102bd90_0 *a1)
{
    struct class_146526800 *v1;
    uint32_t v2, v3, v6;
    struct s_14102bd90_32 *v4;
    void *v5, *v10, *v12;
    int32_t v7;
    uint64_t v8, v9;
    v256_t v11, v13;
    uint8_t v14;
    uint64_t local_28;

    v1 = ((struct class_146526800 *)(*(ptr_u *)&g_1491f9060));
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf5)(v1)   == 0) {
        return 0;
    }
    v2 = atomic_add32((uint64_t)&g_1491ccf40, 1);
    v3 = v2 + 1;
    v4 = (struct s_14102bd90_32 *)v1->vt->vf4(v1);
    if (v4 == NULL) {
        return 0;
    }
    v4->f0x8_32 = v3;
    v4->f0x28_32 = 0;
    v4->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    v5 = ((char *)((void *)v4)) + 480;
    if (v5 == a1) {
        v6 = v3;
    } else {
        v7 = a1->f0x300_32;
        v4->f0x4e0_32 = v7;
        if (v7 == 0) {
            v6 = v3;
        } else {
            v8 = ((int64_t)v7 << 4) + ((int64_t)v7 << 5);
            v9 = 0;
            do {
                v10 = ((char *)((void *)a1)) + v9;
                v11 = *(v256_u *)v10;
                v12 = ((char *)(v5)) + v9;
                *(v256_u *)(((char *)(v12)) + 16) = *(v256_u *)(((char *)(v10)) + 16);
                *(v256_u *)v12 = v11;
                v9 = v9 + 48;
            } while (v8 != v9);
            v6 = v4->f0x8_32;
        }
    }
    v13 = *(v256_u *)(((char *)((void *)a1)) + 784);
    *(v256_u *)(((char *)((void *)v4)) + 1277) = *(v256_u *)(((char *)((void *)a1)) + 797);
    *(v256_u *)(((char *)((void *)v4)) + 1264) = v13;
    v4->f0xc0_32 = *(uint32_u *)&g_14abbef44;
    v4->f0xc8_32 = 0;
    v4->f0x20_32 = 0;
    v14 = atomic_cas8((uint64_t)&v4->f0xcd_8, 1, 2);
    sub_14516b880(&local_28);
    sub_140256540(((struct s_140256540_0 *)(*(uint64_u *)local_28)), ((struct s_140004220_32 *)(v4)));
    sub_14516b870();
    sub_1402564f0();
    return v6;
}

int8_t class_146526800::vf5()
{
    if (__builtin_expect(!!(this->f0xa420_8 != 0), 0)) {
        return 0;
    }
    return *(uint32_u *)&g_14abbef40 - this->f0xc_32 >= this->f0x8_32;
}

uint64_t class_146526800::vf4(uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    void *v2, *v6, *v7;
    int32_t v3, v9;
    uint64_t v4, v5;
    uint8_t v8;

    v1 = this->f0x18_32;
    v2 = ((char *)((void *)this)) + 32;
    v3 = v1 + 1;
    this->f0x18_32 = v1 + (uint64_t)-((v3 > -1 ? (uint32_t)v3 : v1 + 32) & 0xffffffe0) + 1;
    v4 = v1;
    v5 = 0xffffffe0;
    for (;;) {
        v6 = ((char *)(v2)) + (int64_t)(int32_t)v4 * 1312;
        v7 = ((char *)(v6)) + 205;
        v8 = atomic_cas8((uint64_t)v7, 0, 1);
        if ((uint8_t)-v8 == 0) {
            this->f0xc_32 = *(uint32_u *)&g_14abbef40;
            VCALL(v6, 1)(v6, v4, v5, 1);
            *(uint32_u *)(((char *)(v6)) + 12) = 8;
            break;
        }
        v9 = v4 + 1;
        if ((uint32_t)v5 == -1) {
            v6 = NULL;
            break;
        }
        v4 = (uint32_t)(v4 + -((v9 > -1 ? (uint32_t)v9 : (uint32_t)(v4 + 32)) & 0xffffffe0) + 1);
        v5 = (uint32_t)v5 + 1;
    }
    return (uint64_t)v6;
}

int32_t sub_14102bf60(struct s_14102bf60_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0xce_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0x1ffff0001ffff;
    a1->f0x1d0_32 = 0;
    a1->f0x4e0_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc5_64 = 0;
    a1->f0x510_32 = 0xffffffff;
    a1->f0x514_64 = 0;
    a1->f0x51c_8 = 0;
    return 0;
}

int32_t sub_14102bfe0(struct s_14102bfe0_0 *a1)
{
    struct s_14102bfe0_32 *v1;
    struct class_1461fd2b0 *v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint32_t local_24;
    uint8_t local_20[16];

    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_8 != 2), 1)) {
        return 0xffffffff;
    }
    v1 = (struct s_14102bfe0_32 *)sub_144ff6d00(a1->f0x9c_32);
    if (v1 != NULL && v1->f0x18_32 != -1) {
        v2 = ((struct class_1461fd2b0 *)(*(ptr_u *)&g_14a9e8898));
        sub_141244f40(v1->f0x10_32, v1->f0x14_32, &local_24);
        v3 = local_24;
        *(uint32_u *)local_20 = 3;
        *(uint64_u *)&local_20[8] = v3;
        v2->vt->vf2__purecall(v2, &local_24, local_20);
        v4 = local_24;
        if ((~v4 & 0x3fffff) != 0) {
            v5 = sub_141244f50(v2->f0x10_32, ((void *)(v2->f0x88_64)), v4);
            return v5;
        }
    }
    return 0xffffffff;
}

struct class_1466d2670 *class_1466d2670::ctor()
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_1466d2670_vtbl *)((void *)&g_1466d2670));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x88_32 = 0;
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa7_8 = 1;
    return this;
}

void class_1466d2670::sub_14102c0d0(void *a2, void *a3, float a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3, *v19, *v20;
    uint128_t v4, v6, v33, v34, v35, v36, v37;
    uint16_t v5, v8, v13, v24;
    uint32_t v7;
    struct s_14102b6e0_0 *v9, *v10, *v14, *v16, *v25;
    uint64_t v11, v12, v15, v17, v18, v21, v23, v26, v27, v31, v32;
    struct s_140784570_0 *v22;
    int32_t v28, v30;
    int64_t v29;
    struct s_1452dfd90_0 *v38;

    v1 = a5;
    v2 = ((char *)((void *)this)) + 16;
    *(uint128_t *)v2 = *(uint128_t *)a2;
    v3 = ((char *)((void *)this)) + 32;
    *(uint128_t *)v3 = *(uint128_t *)a3;
    v4 = this->f0x18_64;
    v5 = this->f0x5a_16;
    v6 = v_fmul32x4(v_shuffle64x2(v4, v4, 0, 0), *(uint128_u *)v2);
    v7 = f32_to_i32_trunc(as_f32((uint32_t)v6) * as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)));
    if (v5 >= (int32_t)v7) {
        v8 = v5;
    } else {
        v9 = (struct s_14102b6e0_0 *)this->f0x50_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v10 = v9;
            v11 = (uint64_t)((uint32_t)v5 << 3) * 3;
            for (;;) {
                sub_140c3e740(v10);
                v10 = ((struct s_14020bbd0_32 *)(((char *)((void *)v10)) + 24));
                v12 = v11 - 24;
                if (v11 == 24) break;
                v11 = v12;
            }
        }
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        this->f0x50_64 = 0;
        this->f0x58_32 = 0;
        v8 = 0;
    }
    if (v8 < v7) {
        v13 = this->f0x58_16;
        v14 = (struct s_14102b6e0_0 *)this->f0x50_64;
        v15 = ((int64_t)(int32_t)v7 << 3) + ((int64_t)(int32_t)v7 << 4);
        v16 = (struct s_14102b6e0_0 *)sub_144d9c140(8, v15);
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v17 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
            v18 = 0;
            for (;;) {
                v19 = ((char *)((void *)v16)) + v18;
                if (v19 != NULL) {
                    v20 = ((char *)((void *)v14)) + v18;
                    *(uint64_u *)(((char *)(v19)) + 16) = *(uint64_u *)(((char *)(v20)) + 16);
                    *(uint128_u *)v19 = *(uint128_u *)v20;
                }
                v18 = v18 + 24;
                if (v17 == v18) break;
            }
        }
        if (v13 != v7) {
            v21 = (uint64_t)((uint32_t)v13 << 3) * 3;
            v22 = ((struct s_140784570_0 *)(((char *)((void *)v16)) + v21));
            v23 = v15 - v21;
            do {
                if (v22 != NULL) {
                    sub_140784570(v22);
                }
                v22 = ((struct s_140784570_0 *)(((char *)((void *)v22)) + 24));
                v23 = v23 - 24;
            } while (v23 != 0);
        }
        v24 = this->f0x5a_16;
        if (__builtin_expect(!!(v24 != 0), 0)) {
            v25 = v14;
            v26 = (uint64_t)((uint32_t)v24 << 3) * 3;
            for (;;) {
                sub_140c3e740(v25);
                v25 = ((struct s_14020bbd0_32 *)(((char *)((void *)v25)) + 24));
                v27 = v26 - 24;
                if (v26 == 24) break;
                v26 = v27;
            }
        }
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        this->f0x5a_16 = v7;
        this->f0x50_64 = (uint64_t)v16;
    }
    this->f0x58_16 = v7;
    v28 = this->f0x88_32;
    if (v28 > 0) {
        v29 = 0;
        v30 = v28;
        for (;;) {
            if (*(uint32_u *)(((char *)((void *)this)) + (v29 << 2) + 96) != 0) {
                sub_140255b70();
                v30 = this->f0x88_32;
            }
            v29 = v29 + 1;
            if (v29 >= v30) break;
        }
    }
    this->f0x88_32 = 0;
    if ((int32_t)v7 >= 1) {
        v31 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        v32 = 0;
        do {
            sub_14102b6e0(((struct s_14020bbd0_32 *)(this->f0x50_64 + v32)));
            v32 = v32 + 24;
        } while (v31 != v32);
    }
    v33 = *(uint128_t *)v2;
    v34 = *(uint128_t *)v3;
    v35 = v_ftosi_rtz32x4(v33);
    v36 = v_fround_rtz32x4(v33);
    v37 = v_fmul32x4(insert128(v_fround_rdn32x4(v_fmul32x4(v36, u128(0x3f0000003f000000, 0x3f0000003f000000))), (uint64_t)v_select32x4(v_sgt32x4(v_shuffle32x4(v35, v35, 2, 3, 2, 3), u128(0x100000001, 0x100000001)), v_fround_rdn32x4(v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_shuffle32x4(v35, 0, 2, 6, 3, 7) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0x3f0000003f000000, 0x3f0000003f000000)), 64, 64), v34);
    *(uint128_t *)(((char *)((void *)this)) + 48) = v37;
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_fmuladd32x4(v34, v36, v37);
    this->f0xa0_32 = as_u32(a4);
    this->f0xa4_16 = 257;
    this->f0xa6_8 = 0;
    this->f0xa8_8 = v1;
    this->f0xa9_8 = 1;
    if (__builtin_expect(!!(this->f0x98_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v38 = (struct s_1452dfd90_0 *)this->f0x98_64;
        if (v38 != NULL) {
            sub_1452dfd90(v38, ((char *)((void *)this)) + 152);
        }
        this->f0x98_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x8c_64 = 0;
    return;
}
