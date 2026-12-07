#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249b950.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_1400fd870.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/audio/audio_14027ce40.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/renderer/renderer_140979bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c7b0.h"
#include "americas/src/sub_story/game/system/system_141936dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/renderer/renderer_141964780.h"
#include "americas/src/sub_story/game/renderer/renderer_141a1a0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b6a7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d75520.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7a220.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7a390.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/DownloadedTexture.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/network/network_14497e420.h"
#include "americas/src/sub_story/game/network/network_14497ebd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14249b950(struct s_14249b950_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v2, v4, v5, v6;
    void *v3;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_38 = rax;
    v1 = ((uint64_t)(uint32_t)(a3 * 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    local_38 = (uint64_t)&local_38 - v1;
    if (a1->f0x98_32 >= a1->f0x78_32) {
        return;
    }
    if ((uint32_t)a3 == 0) {
        for (;;) {
            sub_144980ae0(a1);
            if (a1->f0x98_32 >= a1->f0x78_32) {
                return;
            }
        }
    }
    v2 = (uint64_t)(uint32_t)a3 * 3;
    do {
        sub_144980ae0(a1);
        v3 = (void *)local_38;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v4 + 3;
            *(uint32_u *)(((char *)(a2)) + ((uint32_t)v5 & 0xfffffffc)) = ((uint32_t)*(uint8_t *)(((char *)(v3)) + (uint32_t)(v4 + 2)) << 16) | *(uint8_t *)(((char *)(v3)) + (uint32_t)v4) | ((uint32_t)*(uint8_t *)(((char *)(v3)) + (uint32_t)(v4 + 1)) << 8) | 0xff000000;
            v4 = v6;
            v5 = v5 + 4;
        } while (v2 != v4);
        a2 = ((char *)(a2)) + a4;
    } while (a1->f0x98_32 < a1->f0x78_32);
    return;
}

int32_t sub_14249ba40(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v3, v4;
    void *v2;
    uint8_t local_478[32];
    uint64_t local_458;
    uint8_t local_398[256];
    uint8_t local_298[56];

    sub_144981f60(((struct s_144981f60_0 *)(&local_458)));
    *(ptr_u *)local_298 = &local_458;
    local_458 = (uint64_t)sub_14249bb10;
    v1 = (uint32_t)__intrinsic_setjmp(local_398, local_478);
    if (v1 == 0) {
        v2 = (void *)a5;
        sub_14497e420(((struct s_14497e420_0 *)(local_298)));
        sub_14249bb40(((struct s_14249bb40_0 *)(local_298)), ((uint64_t)(a1)), a2);
        sub_1449805a0(((struct s_141a1a0e0_0 *)(local_298)));
        *(uint32_u *)a4 = *(uint32_u *)&local_298[52];
        v3 = *(uint32_u *)&local_298[48];
        *(uint32_u *)a3 = v3;
        *(uint32_u *)v2 = v3 << 2;
    }
    v4 = (a2 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
    sub_14186c7b0(((struct s_14186c7c0_0 *)(local_298)));
    return v4;
}

void sub_14249bb10(void *a1)
{
    void *v1;
    uint8_t local_d8[208];

    v1 = *(ptr_u *)a1;
    VTCALL(v1, 3)(a1, local_d8);
    longjmp(((char *)(v1)) + 192, 1);
}

void sub_14249bb40(struct s_14249bb40_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14249bb40_32 *v1, *v2;

    v1 = (struct s_14249bb40_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = (struct s_14249bb40_32 *)VCALL(&a1->f0x8_64, 0)(a1, 0, 96);
        a1->f0x28_64 = (uint64_t)v2;
        v2->f0x50_64 = VCALL(&a1->f0x8_64, 0)(a1, 0, 4096);
        v1 = (struct s_14249bb40_32 *)a1->f0x28_64;
    }
    v1->f0x10_64 = (uint64_t)sub_14249bbf0;
    v1->f0x18_64 = (uint64_t)sub_14249bc00;
    v1->f0x20_64 = (uint64_t)sub_14249bcc0;
    v1->f0x28_64 = (uint64_t)sub_144980b90;
    v1->f0x30_64 = (uint64_t)sub_140004380;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = a2;
    v1->f0x48_64 = a3;
    *(uint128_u *)v1 = 0;
    return;
}

struct s_14249bbf0_16 *sub_14249bbf0(struct s_14249bbf0_0 *a1)
{
    struct s_14249bbf0_16 *v1;

    v1 = (struct s_14249bbf0_16 *)a1->f0x28_64;
    v1->f0x58_8 = 1;
    return v1;
}

int8_t sub_14249bc00(struct s_14249bc00_0 *a1)
{
    struct s_14249bc00_32 *v1;
    struct s_1451d2260_0 *v2;
    void *v3, *v6, *v7;
    uint64_t v4, v5;

    v1 = (struct s_14249bc00_32 *)a1->f0x28_64;
    v2 = (struct s_1451d2260_0 *)v1->f0x38_64;
    if (v2 == NULL) {
        v3 = (void *)v1->f0x40_64;
        if (v3 == NULL) goto L_b5;
        v4 = v1->f0x48_64;
        v5 = v4 < 4096 ? v4 : 4096;
        memcpy(((void *)(v1->f0x50_64)), v3, v5);
        v1->f0x48_64 = v1->f0x48_64 - v5;
        v1->f0x40_64 = v1->f0x40_64 + v5;
    } else {
        v5 = (int32_t)sub_1451d2260(v2, ((void *)(v1->f0x50_64)), 4096);
    }
    if (v5 == 0) {
    L_b5:
        if (v1->f0x58_8 != 0) {
            v6 = (void *)a1->f0x0_64;
            *(uint32_u *)(((char *)(v6)) + 40) = 42;
            VTCALL(v6, 0)(a1);
        }
        v7 = (void *)a1->f0x0_64;
        *(uint32_u *)(((char *)(v7)) + 40) = 120;
        VTCALL(v7, 1)(a1, 0xffffffff);
        *(uint8_t *)v1->f0x50_64 = 255;
        *(uint8_t *)(v1->f0x50_64 + 1) = 217;
        v5 = 2;
    }
    v1->f0x0_64 = v1->f0x50_64;
    v1->f0x8_64 = v5;
    v1->f0x58_8 = 0;
    return 1;
}

void sub_14249bcc0(struct s_14249bcc0_0 *a1, int32_t a2)
{
    struct s_14249bcc0_32 *v1;
    int32_t v2, v4;
    uint64_t v3, v5;

    if (a2 >= 1) {
        v1 = (struct s_14249bcc0_32 *)a1->f0x28_64;
        v2 = a2;
        v3 = v1->f0x8_64;
        if ((int32_t)v3 < a2) {
            for (;;) {
                v4 = v2 - (uint32_t)v3;
                sub_14249bc00(a1);
                v3 = v1->f0x8_64;
                if (v4 > (int32_t)v3) {
                    v2 = v4;
                } else {
                    v2 = v4;
                    break;
                }
            }
        }
        v5 = v2;
        v1->f0x0_64 = v1->f0x0_64 + v5;
        v1->f0x8_64 = v3 - v5;
    }
    return;
}

int32_t sub_14249bd10(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_14249bd70_0 *v1;

    v1 = (struct s_14249bd70_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), a1, ((void *)("jpg")), 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14249bd70(v1, a2, a3, a4);
}

int32_t sub_14249bd70(struct s_14249bd70_0 *a1, void *a2, void *a3, uint64_t a4)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140048a50)(a1->f0x0_64, a1->f0x8_64);
    v2 = (void *)sub_144f97130((int64_t)v1);
    v3 = sub_1451d2260(a1, v2, (uint32_t)v1);
    sub_140048b50(a1);
    if (__builtin_expect(!!((uint32_t)v3 != (uint32_t)v1), 0)) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_14249ba40(v2, (int64_t)v1, a2, a3, a4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return v4;
}

uint64_t sub_14249be00(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_14249be60_0 *v1;

    v1 = (struct s_14249be60_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), a1, ((void *)("jpg")), 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14249be60(v1, a2, a3, a4);
}

uint64_t sub_14249be60(struct s_14249be60_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140048a50)(a1->f0x0_64, a1->f0x8_64);
    v2 = (void *)sub_144f97130((int64_t)v1);
    v3 = sub_1451d2260(a1, v2, (uint32_t)v1);
    sub_140048b50(a1);
    if ((uint32_t)v3 != (uint32_t)v1) {
        v4 = 0;
    } else {
        v4 = sub_14249bef0(v2, (int64_t)v1, a2, a3, a4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return v4;
}

uint64_t sub_14249bef0(void *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1, v3, v4;
    uint64_t v2, v5, v6;
    uint8_t local_528[80];
    uint64_t local_4d8;
    uint8_t local_418[264];
    uint8_t local_310[560];
    uint8_t local_b8[37];
    uint128_t local_88;
    uint8_t local_6e[14];
    uint32_t local_60;
    uint32_t local_5c;

    if (a3 == NULL) {
        return 0;
    }
    v1 = a5;
    local_60 = a4;
    local_5c = v1;
    sub_144981f60(((struct s_144981f60_0 *)(&local_4d8)));
    *(ptr_u *)local_310 = &local_4d8;
    local_4d8 = (uint64_t)sub_14249bb10;
    if ((uint32_t)__intrinsic_setjmp(local_418, local_528)   == 0) {
        sub_14497e420(((struct s_14497e420_0 *)(local_310)));
        sub_14249bb40(((struct s_14249bb40_0 *)(local_310)), ((uint64_t)(a1)), a2);
        sub_1449805a0(((struct s_141a1a0e0_0 *)(local_310)));
        sub_14249c110(*(uint32_u *)(*(uint64_u *)&local_310[8] + 92), ((struct s_144981920_1 *)(*(uint64_u *)&local_310[552])));
        v2 = sub_14249c120(*(uint32_u *)&local_310[48], *(uint32_u *)&local_310[52], &local_60, &local_5c);
        *(uint32_u *)&local_310[68] = 1;
        *(uint32_u *)&local_310[72] = v2;
        sub_144983410(((struct s_144980910_0 *)(local_310)));
        v3 = local_60;
        if (v3 == *(uint32_u *)&local_310[116]) {
            v4 = local_5c;
            if (v4 == *(uint32_u *)&local_310[120]) {
                *(uint128_t *)local_b8 = 0;
                *(ptr_u *)&local_b8[16] = a3;
                *(uint64_u *)&local_b8[24] = (v3 * v4) << 2;
                *(uint32_u *)&local_b8[32] = 0;
                *(uint8_t *)&local_b8[36] = 0;
                v5 = ((uint32_t)sub_144d9f3c0(28) >> 3) * v3;
                sub_144980910(((struct s_144980910_0 *)(local_310)));
                sub_14249b950(((struct s_14249b950_0 *)(local_310)), a3, v3, v5);
                sub_144980860(((struct s_141a1a0e0_0 *)(local_310)));
                sub_14186c7b0(((struct s_14186c7c0_0 *)(local_310)));
                local_88 = 0;
                sub_14501f4a0(((struct s_1403441f0_0 *)(local_6e)), 28, (uint16_t)v3, (uint16_t)v4, 1, 0, 0, 1, 1);
                *(uint128_u *)&local_528[64] = 0;
                v6 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_6e)), 1, 2, ((uint64_t)(local_b8)), 8, 2, ((uint64_t)(&local_88)), *(uint64_u *)&local_528[64], __unset(stack_50));
                return v6;
            }
        }
    }
    sub_14186c7b0(((struct s_14186c7c0_0 *)(local_310)));
    return 0;
}

void sub_14249c110(uint32_t a1, struct s_144981920_1 *a2)
{
    sub_144981920(a1, a2); return;
}

int32_t sub_14249c120(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9;
    int64_t v6;

    v1 = *(uint32_u *)a3;
    v2 = *(uint32_u *)a4;
    if (((v2 > a2) | (v1 > a1)) != 0) {
        v3 = a1;
        v4 = a2;
        v5 = 1;
    } else {
        v6 = sub_141964780(a1, v1);
        v7 = (uint32_t)sub_141964780(a2, v2);
        v8 = (uint32_t)sub_14249c1b0((uint32_t)v6 <= v7 ? v7 : (uint32_t)v6);
        v9 = v8 < 8 ? v8 : 8;
        v3 = (uint32_t)sub_141964780(a1, v9);
        v4 = (uint32_t)sub_141964780(a2, v9);
        v5 = v9;
    }
    *(uint32_u *)a3 = v3;
    *(uint32_u *)a4 = v4;
    return v5;
}

uint32_t sub_14249c1b0(uint32_t a1)
{
    uint32_t v1;

    v1 = 1;
    for (;;) {
        if (v1 < a1) {
            v1 = v1 << 1;
        } else {
            break;
        }
    }
    return v1;
}

int32_t sub_14249c1c0(struct s_14249c220_0 *a1, uint64_t a2)
{
    struct s_140048b50_0 *v1;
    uint32_t v2;

    v1 = (struct s_140048b50_0 *)sub_141d75520(((struct s_14097cfe0_0 *)(sub_140643cd0())), 0, ((void *)("jpg")));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14249c220(a1, v1, a2) != 0;
        sub_140048b50(v1);
    }
    return v2;
}

uint64_t sub_14249c220(struct s_14249c220_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v6, v7, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v23, v27, v28,
        v29, v30, v32, v34;
    uint32_t v3;
    uint16_t v4;
    uint8_t v5;
    void *v8, *v16, *v22, *v31;
    float v24, v25, v26;
    struct s_14249c220_32 *v33;
    uint64_t local_488;
    uint8_t local_3c8[264];
    uint8_t local_2c0[292];
    uint8_t local_c8[48];
    uint8_t local_98[32];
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    if (a1->f0x18_64 == 0) {
        return 0;
    }
    *(ptr_u *)local_c8 = (void *)&g_146202d60;
    if (a3 == 0) {
        ((struct class_146202d60 *)(local_c8))->sub_141f7a220(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 8)));
        a3 = (uint64_t)local_c8;
    }
    sub_144981f60(((struct s_144981f60_0 *)(&local_488)));
    *(ptr_u *)local_2c0 = &local_488;
    local_488 = (uint64_t)sub_14249bb10;
    if ((uint32_t)__intrinsic_setjmp(local_3c8, &local_488)   == 0) {
        sub_141b6a7f0(((struct s_141b6a7f0_0 *)(local_2c0)));
        *(ptr_u *)&local_c8[40] = a2;
        sub_141f7a390(((struct s_141f7a390_0 *)(local_2c0)), ((uint64_t)(a2)));
        *(uint32_u *)&local_2c0[60] = 2;
        sub_141936dd0(((struct s_141936dd0_0 *)(local_2c0)));
        *(uint64_u *)&local_2c0[48] = v_zext16to32x4(a1->f0x8_64);
        *(uint32_u *)&local_2c0[56] = 3;
        *(uint32_u *)&local_2c0[72] = 8;
        sub_141936ec0(((struct s_141936dd0_0 *)(local_2c0)), 90);
        sub_141962470(((struct s_141962470_0 *)(local_2c0)));
        v1 = (uint32_t)((uint64_t)a1->f0x8_16 * 3 + 15) & 0xfffffff0;
        __chkstk();
        v2 = (uint64_t)&local_488 - v1;
        v3 = *(uint32_u *)&local_2c0[288];
        *(uint64_u *)&local_98[24] = v2;
        if (v3 < *(uint32_u *)&local_2c0[52]) {
            do {
                v4 = a1->f0x8_16;
                v5 = a1->f0xf_8;
                if (__builtin_expect(!!(v5 == 28), 1)) {
                    if (v4 == 0) goto continue_b26;
                    v6 = 0;
                    v7 = 0;
                    do {
                        v8 = *(ptr_u *)a3;
                        v9 = a1->f0x18_64;
                        v10 = *(uint32_u *)&local_2c0[288];
                        *(uint32_u *)(v2 - 16) = 0;
                        v11 = v9 + VTCALL(v8, 2)(a3, (uint32_t)v7, v10, 0);
                        v7 = v7 + 1;
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v6) = *(uint8_t *)v11;
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v6 + 1) = *(uint8_t *)(v11 + 1);
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v6 + 2) = *(uint8_t *)(v11 + 2);
                        v6 = v6 + 3;
                    } while (v7 < a1->f0x8_16);
                } else if (v5 == 24) {
                    if (v4 == 0) goto continue_b26;
                    v12 = 0;
                    v13 = 0;
                    do {
                        v14 = a1->f0x18_64;
                        v15 = *(uint32_u *)&local_2c0[288];
                        v16 = *(ptr_u *)a3;
                        *(uint32_u *)(v2 - 16) = 0;
                        v17 = v14 + VTCALL(v16, 2)(a3, (uint32_t)v12, v15, 0);
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v13) = (uint8_t)(*(uint32_u *)v17 >> 2);
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v13 + 1) = (uint8_t)(*(uint32_u *)v17 >> 12);
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v13 + 2) = (uint8_t)(*(uint32_u *)v17 >> 22);
                        v12 = v12 + 1;
                        v13 = v13 + 3;
                    } while (v12 < a1->f0x8_16);
                } else if (v5 != 21) {
                    if (v4 == 0) goto continue_b26;
                    v18 = 0;
                    v19 = 0;
                    do {
                        v20 = a1->f0x18_64;
                        v21 = *(uint32_u *)&local_2c0[288];
                        v22 = *(ptr_u *)a3;
                        *(uint32_u *)(v2 - 16) = 0;
                        v23 = VTCALL(v22, 2)(a3, (uint32_t)v18, v21, 0);
                        sub_14027d780(((struct s_14027d780_0 *)(local_98)), ((void *)(v20 + v23)), (__clobbered_r8 & 0xffffffffffffff00) | a1->f0xf_8, 2);
                        v24 = *(float_u *)local_98;
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v19) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24) * 255.0f)));
                        v25 = *(float_u *)&local_98[4];
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v19 + 1) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25) * 255.0f)));
                        v26 = *(float_u *)&local_98[8];
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v19 + 2) = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v26 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26) * 255.0f), 0, 32))));
                        v18 = v18 + 1;
                        v19 = v19 + 3;
                    } while (v18 < a1->f0x8_16);
                } else {
                    if (v4 == 0) goto continue_b26;
                    v27 = 0;
                    v28 = 0;
                    do {
                        v29 = a1->f0x18_64;
                        v30 = *(uint32_u *)&local_2c0[288];
                        v31 = *(ptr_u *)a3;
                        *(uint32_u *)(v2 - 16) = 0;
                        v32 = v29 + VTCALL(v31, 2)(a3, (uint32_t)v27, v30, 0);
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v28) = (uint8_t)(*(uint32_u *)v32 >> 22);
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v28 + 1) = (uint8_t)(*(uint32_u *)v32 >> 12);
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v28 + 2) = (uint8_t)(*(uint32_u *)v32 >> 2);
                        v27 = v27 + 1;
                        v28 = v28 + 3;
                    } while (v27 < a1->f0x8_16);
                }
            continue_b26:
                sub_1400fd870(((struct s_1400fd870_0 *)(local_2c0)));
            } while (*(uint32_u *)&local_2c0[288] < *(uint32_u *)&local_2c0[52]);
        }
        sub_141a1a0e0(((struct s_141a1a0e0_0 *)(local_2c0)));
        sub_14186c7b0(((struct s_14186c7c0_0 *)(local_2c0)));
        v33 = ((struct s_140668bc0_1 *)(*(ptr_u *)&local_c8[40]));
        v34 = ((uint64_t)(sub_1428ca230(((void *)(v33->f0x18_64)), v33->f0x20_32)));
        return v34;
    }
    sub_14186c7b0(((struct s_14186c7c0_0 *)(local_2c0)));
    return 0;
}

uint64_t sub_14249c710(struct s_14249c710_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v4, v5, v7, v9, v11, v12, v13, v14, v16;
    uint32_t v2, v3, v6, v8;
    void *v10;
    struct s_14249c710_32 *v15;
    uint64_t local_438;
    uint8_t local_378[256];
    uint8_t local_278[292];
    uint8_t local_80[64];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x18_64;
    *(uint32_u *)&local_80[52] = a3;
    if (v1 == 0) {
        return 0;
    }
    *(ptr_u *)local_80 = (void *)&g_146202d60;
    ((struct class_146202d60 *)(local_80))->sub_141f7a220(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 8)));
    sub_144981f60(((struct s_144981f60_0 *)(&local_438)));
    *(ptr_u *)local_278 = &local_438;
    local_438 = (uint64_t)sub_14249bb10;
    if ((uint32_t)__intrinsic_setjmp(local_378, &local_438)   == 0) {
        v2 = a5;
        v3 = a6;
        sub_141b6a7f0(((struct s_141b6a7f0_0 *)(local_278)));
        *(ptr_u *)&local_80[40] = a2;
        sub_141f7a390(((struct s_141f7a390_0 *)(local_278)), ((uint64_t)(a2)));
        *(uint32_u *)&local_278[60] = 2;
        sub_141936dd0(((struct s_141936dd0_0 *)(local_278)));
        *(uint32_u *)&local_278[48] = v2;
        *(uint32_u *)&local_278[52] = v3;
        *(uint32_u *)&local_278[56] = 3;
        *(uint32_u *)&local_278[72] = 8;
        sub_141936ec0(((struct s_141936dd0_0 *)(local_278)), 90);
        sub_141962470(((struct s_141962470_0 *)(local_278)));
        v4 = ((uint64_t)(v2 * 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = (uint64_t)&local_438 - v4;
        v6 = *(uint32_u *)&local_278[288];
        *(uint64_u *)&local_80[56] = v5;
        if (v6 < *(uint32_u *)&local_278[52]) {
            if (v2 == 0) {
                do {
                    sub_1400fd870(((struct s_1400fd870_0 *)(local_278)));
                } while (*(uint32_u *)&local_278[288] < *(uint32_u *)&local_278[52]);
            } else {
                v7 = (uint64_t)v2 * 3;
                do {
                    if (a1->f0xf_8 != 28) goto continue_b10;
                    v8 = *(uint32_u *)&local_80[52];
                    v9 = 0;
                    do {
                        v10 = *(ptr_u *)local_80;
                        v11 = *(uint32_u *)&local_278[288] + a4;
                        *(uint32_u *)(v5 - 16) = 0;
                        v12 = VTCALL(v10, 2)(local_80, v8, v11, 0);
                        v13 = a1->f0x18_64 + v12;
                        *(uint8_t *)(*(uint64_u *)&local_80[56] + (uint32_t)v9) = *(uint8_t *)v13;
                        *(uint8_t *)(*(uint64_u *)&local_80[56] + ((uint32_t)v9 + 1)) = *(uint8_t *)(v13 + 1);
                        v14 = v9 + 3;
                        *(uint8_t *)(*(uint64_u *)&local_80[56] + ((uint32_t)v9 + 2)) = *(uint8_t *)(v13 + 2);
                        v8 = v8 + 1;
                        v9 = v14;
                    } while (v7 != v9);
                continue_b10:
                    sub_1400fd870(((struct s_1400fd870_0 *)(local_278)));
                } while (*(uint32_u *)&local_278[288] < *(uint32_u *)&local_278[52]);
            }
        }
        sub_141a1a0e0(((struct s_141a1a0e0_0 *)(local_278)));
        sub_14186c7b0(((struct s_14186c7c0_0 *)(local_278)));
        v15 = ((struct s_140668bc0_1 *)(*(ptr_u *)&local_80[40]));
        v16 = ((uint64_t)(sub_1428ca230(((void *)(v15->f0x18_64)), v15->f0x20_32)));
        return v16;
    }
    sub_14186c7b0(((struct s_14186c7c0_0 *)(local_278)));
    return 0;
}

uint64_t sub_14249c9c0(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140048b50_0 *v1;

    v1 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), a1, ((void *)("jpg")), 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14249ca20(v1, a2, a3, a4, a5, a6, a7, a8, a9);
}

uint64_t sub_14249ca20(struct s_140048b50_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v7, v14, v15, v20, v25, v26, v29, v30;
    void *v2, *v17, *v19, *v21, *v23, *v24, *v28, *v39;
    uint64_t v4, v6, v8, v9, v10, v11, v12, v13, v16, v18, v22, v27, v31, v32, v34, v35, v36, v37, v38,
        v40, v41;
    int32_t v5;
    uint16_t v33;
    uint64_t local_4f8;
    uint8_t local_438[264];
    uint8_t local_330[560];
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_96[62];
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a5;
    *(uint32_u *)local_58 = a4;
    if (a2 == 0) {
        sub_140048b50(a1);
        return 0;
    }
    v2 = (void *)a6;
    if (v2 == NULL) {
        sub_140048b50(a1);
        return 0;
    }
    if (((a4 > 3) & (v1 > 3)) == 0) {
        sub_140048b50(a1);
        return 0;
    }
    v3 = a7;
    if (a4 << 4 > v3) {
        sub_140048b50(a1);
        return 0;
    }
    v4 = a8;
    if (v4 == 0) {
        sub_140048b50(a1);
        return 0;
    }
    *(ptr_u *)&local_96[54] = a1;
    *(uint64_u *)&local_58[16] = a2;
    sub_144981f60(((struct s_144981f60_0 *)(&local_4f8)));
    *(ptr_u *)local_330 = &local_4f8;
    local_4f8 = (uint64_t)sub_14249bb10;
    if ((uint32_t)__intrinsic_setjmp(local_438, &local_4f8)   == 0) {
        v5 = a4 & 0xfffffffc;
        sub_14497e420(((struct s_14497e420_0 *)(local_330)));
        sub_14249d050(((struct s_14249d050_0 *)(local_330)), *(uint64_u *)&local_96[54]);
        sub_1449805a0(((struct s_141a1a0e0_0 *)(local_330)));
        sub_14249c110(*(uint32_u *)(*(uint64_u *)&local_330[8] + 92), ((struct s_144981920_1 *)(*(uint64_u *)&local_330[552])));
        v6 = sub_14249c120(*(uint32_u *)&local_330[48], *(uint32_u *)&local_330[52], local_58, &a5);
        *(uint32_u *)&local_330[68] = 1;
        *(uint32_u *)&local_330[72] = v6;
        sub_144983410(((struct s_144980910_0 *)(local_330)));
        if ((uint32_t)v5 == (*(uint32_u *)&local_330[116] & 0xfffffffc) && *(uint32_u *)&local_330[120] == v1) {
            v7 = v5 << 2;
            *(uint32_u *)&local_58[12] = v7 >> 3;
            sub_144980910(((struct s_144980910_0 *)(local_330)));
            v8 = ((uint64_t)(*(uint32_u *)local_58 * 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v9 = (uint64_t)&local_4f8 - v8;
            *(uint32_u *)&local_96[42] = v5;
            *(uint32_u *)&local_58[8] = v7;
            *(uint64_u *)&local_96[46] = v9;
            if (*(uint32_u *)&local_330[152] >= v1) {
                v11 = a3;
                v10 = *(uint64_u *)&local_58[16];
                v12 = v10;
            } else {
                v13 = a3;
                v12 = *(uint64_u *)&local_58[16];
                *(uint64_u *)&local_96[14] = v13;
                *(uint32_u *)&local_58[4] = v7 >> 1;
                *(uint64_u *)&local_96[30] = v3;
                *(uint64_u *)&local_96[22] = v13 + v12;
                if (v5 < 1) {
                    v14 = 1;
                    do {
                        sub_144980ae0(((struct s_14249b950_0 *)(local_330)));
                        if (((uint8_t)v14 & 3) == 0) {
                            if (v12 < *(uint64_u *)&local_96[22]) {
                                v15 = *(uint32_u *)&local_58[12];
                                v16 = *(uint32_u *)&local_58[8];
                                *(uint32_u *)(v9 - 16) = 1;
                                sub_14274d260(v12, v2, v15, v16, __unset(stack_28));
                            }
                            v12 = (v14 >> 2) * *(uint32_u *)&local_58[4] + *(uint64_u *)&local_58[16];
                            memset(v2, 0, *(uint64_u *)&local_96[30]);
                        }
                        v14 = v14 + 1;
                    } while (*(uint32_u *)&local_330[152] < v1);
                    v11 = *(uint64_u *)&local_96[14];
                    v10 = *(uint64_u *)&local_58[16];
                } else {
                    v17 = ((char *)(v2)) + v3;
                    *(uint64_u *)&local_c8[40] = v7;
                    v18 = (uint64_t)(uint32_t)v5 * 3;
                    v19 = v2;
                    v20 = 0;
                    do {
                        sub_144980ae0(((struct s_14249b950_0 *)(local_330)));
                        v21 = *(ptr_u *)&local_96[46];
                        v22 = 0;
                        v23 = v19;
                        do {
                            v24 = ((char *)(v21)) + v22;
                            v22 = v22 + 3;
                            *(uint32_u *)v23 = ((uint32_t)*(uint8_t *)(((char *)(v24)) + 2) << 16) | *(uint16_u *)v24 | 0xff000000;
                            v23 = ((char *)(v23)) + 4;
                        } while (v18 != v22);
                        v10 = *(uint64_u *)&local_58[16];
                        v25 = v20 + 1;
                        if (((uint8_t)v25 & 3) == 0) {
                            if (v12 < *(uint64_u *)&local_96[22]) {
                                v26 = *(uint32_u *)&local_58[12];
                                v27 = *(uint32_u *)&local_58[8];
                                *(uint32_u *)(v9 - 16) = 1;
                                sub_14274d260(v12, v2, v26, v27, __unset(stack_28));
                                v10 = *(uint64_u *)&local_58[16];
                            }
                            v12 = (v25 >> 2) * *(uint32_u *)&local_58[4] + v10;
                            memset(v2, 0, *(uint64_u *)&local_96[30]);
                            v28 = v2;
                            v10 = *(uint64_u *)&local_58[16];
                        } else {
                            v28 = ((char *)(v19)) + *(uint64_u *)&local_c8[40];
                        }
                        v19 = (uint64_t)v28 > (uint64_t)v17 ? v2 : v28;
                        v20 = v25;
                    } while (*(uint32_u *)&local_330[152] < v1);
                    v11 = *(uint64_u *)&local_96[14];
                }
                v4 = a8;
            }
            v29 = a9;
            if (((uint8_t)v1 & 3) != 0) {
                if (v12 < v11 + v10) {
                    v30 = *(uint32_u *)&local_58[12];
                    v31 = *(uint32_u *)&local_58[8];
                    *(uint32_u *)(v9 - 16) = 1;
                    sub_14274d260(v12, v2, v30, v31, __unset(stack_28));
                }
            }
            v32 = v9 - 32;
            sub_144980860(((struct s_141a1a0e0_0 *)(local_330)));
            sub_14186c7b0(((struct s_14186c7c0_0 *)(local_330)));
            sub_140048b50(((struct s_140006410_0 *)(*(uint64_u *)&local_96[54])));
            v33 = *(uint32_u *)&local_96[42];
            v34 = v9 - 24;
            *(uint32_u *)v34 = 1;
            v35 = v9 - 48;
            *(uint32_u *)v35 = 1;
            v36 = v9 - 16;
            *(uint8_t *)v36 = 1;
            *(uint8_t *)v32 = 255;
            v37 = v9 - 40;
            *(uint8_t *)v37 = 0;
            sub_14501f4a0(((struct s_1403441f0_0 *)(local_96)), 71, v33, (uint16_t)v1, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
            if (__builtin_expect(!!(v29 == 0), 1)) {
                return 0;
            }
            v38 = *(uint64_u *)local_96;
            *(uint64_u *)&local_c8[6] = *(uint64_u *)&local_96[6];
            *(uint64_u *)local_c8 = v38;
            *(uint8_t *)&local_c8[14] = 1;
            *(uint64_u *)&local_c8[16] = 0;
            *(uint32_u *)&local_c8[24] = 8;
            *(uint8_t *)&local_c8[28] = 0;
            v39 = (void *)sub_140979bc0(((struct s_14025e1e0_0 *)(local_c8)));
            if (v39 == NULL) {
                return 0;
            }
            if (__builtin_expect(!!(VCALL(v39, 6)(v39)   > v29), 0)) {
                sub_140164010(v39);
                return 0;
            }
            v40 = VCALL(v39, 4)(v39, v4, *(uint64_u *)&local_58[16]);
            sub_140164010(v39);
            if ((uint8_t)v40 == 0) {
                return 0;
            }
            *(uint128_t *)local_c8 = 0;
            *(uint64_u *)&local_c8[16] = v4;
            *(uint64_u *)&local_c8[24] = v29;
            *(uint32_u *)&local_c8[32] = 0;
            *(uint8_t *)&local_c8[36] = 0;
            local_d8 = 0;
            *(uint128_u *)v36 = 0;
            *(ptr_u *)v34 = &local_d8;
            *(uint8_t *)v32 = 0;
            *(ptr_u *)v35 = local_c8;
            *(uint32_u *)v37 = 8;
            v41 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_96)), 1, 2, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
            return v41;
        }
    }
    sub_14186c7b0(((struct s_14186c7c0_0 *)(local_330)));
    a1 = ((struct s_140006410_0 *)(*(ptr_u *)&local_96[54]));
    sub_140048b50(a1);
    return 0;
}

void sub_14249d050(struct s_14249d050_0 *a1, uint64_t a2)
{
    struct s_14249d050_32 *v1, *v2;

    v1 = (struct s_14249d050_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = (struct s_14249d050_32 *)VCALL(&a1->f0x8_64, 0)(a1, 0, 96);
        a1->f0x28_64 = (uint64_t)v2;
        v2->f0x50_64 = VCALL(&a1->f0x8_64, 0)(a1, 0, 4096);
        v1 = (struct s_14249d050_32 *)a1->f0x28_64;
    }
    v1->f0x10_64 = (uint64_t)sub_14249bbf0;
    v1->f0x18_64 = (uint64_t)sub_14249bc00;
    v1->f0x20_64 = (uint64_t)sub_14249bcc0;
    v1->f0x28_64 = (uint64_t)sub_144980b90;
    v1->f0x30_64 = (uint64_t)sub_140004380;
    v1->f0x38_64 = a2;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 64) = 0;
    return;
}
