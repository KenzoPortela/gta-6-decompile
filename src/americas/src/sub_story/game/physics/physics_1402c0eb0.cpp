#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/task/ai_1413d93b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/peds/peds_145168af0.h"
#include "americas/src/sub_story/game/task/ai_145168ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/peds/peds_1451ebda0.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"

int32_t sub_1402c0eb0(struct s_1402c0eb0_0 *a1)
{
    struct s_1402c0eb0_32 *v1;
    uint128_t v2, v7, v9, v10;
    void *v3, *v8;
    struct s_14522b9d0_1 *v4;
    uint64_t v5;
    float v6;
    uint32_t local_d0;
    uint8_t local_cc[4];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[28];
    uint8_t local_58[25];

    v1 = (struct s_1402c0eb0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0), 0)) {
        return 0;
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_a8, &local_c8);
    sub_1402c1010(((struct s_1400095e0_35 *)(local_58)));
    *(uint128_t *)local_58 = local_c8;
    *(uint8_t *)&local_58[24] = *(uint8_t *)&local_58[24] | 8;
    if (__builtin_expect(!!((uint8_t)sub_1402c1040(((struct s_1402c1040_0 *)(local_58))) == 0), 1)) {
        return 0;
    }
    v2 = local_c8;
    *(uint128_t *)local_78 = 0;
    v3 = *(ptr_u *)&g_14ab7f678;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 0xffffffff;
    *(uint32_u *)&local_78[8] = 4;
    local_d0 = 0x7f7fffff;
    local_88 = v2;
    v4 = (struct s_14522b9d0_1 *)sub_1402c14e0(v3, &local_88, local_cc, &local_d0, ((uint64_t)(local_78)));
    if (v4 == NULL) {
        v5 = (uint64_t)&local_c8;
    } else {
        v6 = as_f32(local_d0);
        if (v6 == 0.0f) {
            return 0;
        }
        v7 = local_c8;
        v8 = *(ptr_u *)&g_14ab7f678;
        local_b8 = v7;
        sub_14522b9d0(v8, v4, &local_b8, &local_98, 0, 0);
        v9 = v_fsub32x4(local_98, v7);
        v10 = v_fmul32x4(v9, v9);
        if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            return 0;
        }
        v5 = 0;
    }
    return (v5 & 0xffffffffffffff00) | 1;
}

struct s_1402c1010_0 *sub_1402c1010(struct s_1402c1010_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x41f00000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0xbf80000000000000;
    a1->f0x20_64 = 0x7f7fffffffffffff;
    return a1;
}

int32_t sub_1402c1040(struct s_1402c1040_0 *a1)
{
    int32_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = a1->f0x10_32;
    if ((uint8_t)sub_1402c1080(&local_18, v1) == 0) {
        return 0;
    }
    return sub_1402c10b0(((void *)(*(uint64_u *)&g_14a9e88c0)), a1);
}

uint64_t sub_1402c1080(void *a1, float a2)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a1));
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((f32_lessgreater(a2, 0.0f) | f32_unordered(a2, 0.0f)) & ((~(uint8_t)v1 & 7) != 0));
}

int8_t sub_1402c10b0(void *a1, struct s_1402c10b0_1 *a2)
{
    uint32_t v1, v6;
    int64_t v2, v12;
    uint8_t v3;
    struct s_1402c10b0_32 *v4;
    uint16_t v5;
    void *v7, *v9;
    uint128_t v8, v10, v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[36];

    a2->f0x20_32 = 0xffffffff;
    sub_1402c1230(((struct s_1400095e0_35 *)(local_58)));
    *(uint128_t *)local_58 = *(uint128_t *)a2;
    *(uint32_u *)&local_58[16] = a2->f0x10_32;
    *(uint64_u *)&local_58[20] = a2->f0x14_64;
    *(uint32_u *)&local_58[28] = a2->f0x1c_32;
    sub_1402c1290(a1, ((struct s_1402c1290_1 *)(local_58)));
    v1 = *(uint32_u *)&local_58[32];
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        a2->f0x24_32 = 0x7f7fffff;
        v3 = 0;
    L_b8:
        return v3;
    }
    v4 = ((struct s_14011d940_37 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3) + 3120)));
    if (v4 == NULL) {
        a2->f0x24_32 = 0x7f7fffff;
        return 0;
    }
    v5 = v4->f0x48_16;
    if (((v5 != 0) | (v4->f0x8_16 != 0)) != 1) {
        a2->f0x24_32 = 0x7f7fffff;
        return 0;
    }
    v6 = v1 >> 16;
    if (v6 < v5) {
        v7 = (void *)v4->f0x40_64;
        if (v7 != NULL) {
            a2->f0x20_32 = v1;
            v8 = *(uint128_t *)a2;
            v9 = ((char *)(v7)) + (uint64_t)v6 * 44;
            v10 = v_shuffle32x4(0, *(uint128_u *)v9, 4, 5, 2, 7);
            local_78 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)(v9)) + 12), 4, 5, 2, 7), v10);
            local_68 = v10;
            local_88 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
            a2->f0x24_32 = (uint32_t)sub_14516af60(&local_68, &local_78, &local_88);
            v11 = *(uint128_u *)v9;
            local_a8 = *(uint128_u *)(((char *)(v9)) + 24);
            local_98 = v11;
            local_b8 = v8;
            v12 = sub_1402c1260(&local_98, &local_a8, &local_b8);
            if ((uint8_t)v12 != 0) {
                v3 = 1;
                goto L_b8;
            }
            return 0;
        }
    }
    a2->f0x24_32 = 0x7f7fffff;
    return 0;
}

struct s_1402c1230_0 *sub_1402c1230(struct s_1402c1230_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x42480000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0xbf80000000000000;
    a1->f0x20_64 = 0x7f7fffffffffffff;
    return a1;
}

int8_t sub_1402c1260(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_1402c1290(void *a1, struct s_1402c1290_1 *a2)
{
    float v1;
    int16_t v2;
    uint8_t local_78[88];

    v1 = a2->f0x24_f32;
    a2->f0x28_f32 = v1 * v1;
    sub_1402c1310(((struct s_1402c1310_0 *)(local_78)));
    *(ptr_u *)local_78 = (void *)sub_14518c100;
    *(uint32_u *)&local_78[48] = a2->f0x10_32;
    *(ptr_u *)&local_78[80] = a2;
    *(uint128_t *)&local_78[64] = *(uint128_t *)a2;
    sub_14518bae0(a1, ((struct s_14137f760_0 *)(local_78)));
    v2 = a2->f0x20_16;
    if (v2 != 0xffff) {
        a2->f0x24_f32 = f32_sqrt(a2->f0x28_f32);
    }
    return v2 != 0xffff;
}

struct s_1402c1310_0 *sub_1402c1310(struct s_1402c1310_0 *a1)
{
    a1->f0x0_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x7f7fffff7f7fffff;
    a1->f0x30_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x7f7fffff7f7fffff;
    a1->f0x50_64 = 0;
    return a1;
}

int8_t sub_1402c1340(struct s_1402c1340_0 *a1, struct s_1402c1340_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v8;
    float v6;
    struct s_1402c1340_32 *v7;
    uint64_t v9, v10;
    struct s_1402c1340_34 *v11, *v15;
    uint32_t v12;
    void *v13, *v14;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = 1;
    if (__builtin_expect(!!((a1->f0x28_8 & 8) == 0), 1)) {
        return v1;
    }
    v2 = *(uint128_u *)a1;
    v3 = *(uint128_u *)(((char *)((void *)a1)) + 12);
    v4 = v_fsub32x4(v2, v3);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (a2->f0x8_f32 > v6) {
        return v1;
    }
    v7 = (struct s_1402c1340_32 *)a2->f0x10_64;
    v8 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)&local_58[16] = v8;
    v9 = sub_1402c1480(((void *)(*(uint64_u *)(v7->f0x28_64 + 24))));
    if ((uint8_t)v9 != 0) {
        *(uint128_t *)local_58 = v8;
        v9 = sub_1413d93b0(local_58);
        if ((uint8_t)v9 != 0) {
            local_68 = v8;
            v10 = sub_144def830(&local_68);
            if ((uint8_t)v10 != 0) {
                return 1;
            }
            v11 = (struct s_1402c1340_34 *)a2->f0x0_64;
            v12 = v11->f0x4_32;
            v11->f0x4_32 = v12 + 1;
            v13 = ((char *)((void *)v11)) + (uint64_t)v12 * 112;
            v14 = ((char *)(v13)) + 32;
            *(v256_u *)v14 = v256(0, 0, 0, 0);
            *(uint64_u *)(((char *)(v13)) + 64) = 0xffffffffffffffff;
            *(uint64_u *)(((char *)(v13)) + 72) = 0;
            *(uint8_t *)(((char *)(v13)) + 80) = 13;
            *(uint32_u *)(((char *)(v13)) + 100) = 0;
            *(uint128_u *)(((char *)(v13)) + 84) = 0;
            *(uint64_u *)(((char *)(v13)) + 108) = 0xffffffff;
            *(uint32_u *)(((char *)(v13)) + 16) = *(uint32_u *)&g_14abbef40;
            *(uint128_t *)v14 = v8;
            *(uint128_t *)(((char *)(v13)) + 48) = *(uint128_u *)(((char *)((void *)a1)) + 24);
            *(float_u *)(((char *)(v13)) + 76) = f32_sqrt(v6);
            v15 = (struct s_1402c1340_34 *)a2->f0x0_64;
            return v15->f0x4_32 != v15->f0x0_32;
        }
    }
    return 1;
}

uint64_t sub_1402c1480(void *a1)
{
    return VCALL(a1, 8)(a1);
}

void sub_1402c1490(struct s_145168af0_0 *a1)
{
    sub_145168af0(a1); return;
}

uint64_t class_1465fd3f0::vf8()
{
    return sub_1402c14b0(this);
}

uint64_t sub_1402c14b0(struct class_1465fd3f0 *a1)
{
    struct s_1402c14b0_32 *v1;
    uint16_t v2;

    sub_145168af0(((struct class_1464ed130 *)(a1)));
    v1 = (struct s_1402c14b0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        a1->f0x8_16 = v2;
        v1 = (struct s_1402c14b0_32 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}

void *sub_1402c14e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    uint8_t v2;
    uint8_t local_b8[52];
    uint8_t local_78[56];

    *(uint32_u *)&local_b8[48] = 0x3dcccccd;
    v1 = (void *)a5;
    v2 = *(uint8_t *)&g_14a9e88c8;
    *(uint128_t *)local_b8 = *(uint128_t *)a2;
    *(v256_u *)&local_b8[16] = *(v256_u *)v1;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        *(uint32_u *)&local_b8[28] = *(uint32_u *)&local_b8[28] | 0x1000004;
    }
    *(uint32_u *)a3 = 0x41200000;
    sub_14032dbd0(((struct s_14032dbd0_0 *)(local_78)));
    *(uint128_t *)local_78 = *(uint128_t *)a2;
    *(uint32_u *)&local_78[32] = 0x41200000;
    *(ptr_u *)&local_78[16] = (void *)sub_14032dc10;
    *(ptr_u *)&local_78[24] = local_b8;
    if ((uint8_t)sub_1451ebda0(a1, ((struct s_1451ebda0_1 *)(local_78))) == 0) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)&local_78[48];
        *(uint32_u *)a3 = *(uint32_u *)&local_78[36];
        *(uint32_u *)a4 = *(uint32_u *)&local_78[40];
    }
    return v3;
}
