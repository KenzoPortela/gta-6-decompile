#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142394e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"

uint64_t sub_142394e60(struct s_142394e60_0 *a1)
{
    void *v1;
    struct class_146194cc0 *v2;

    sub_142394ee0(a1);
    a1->f0x30_32 = *(uint32_u *)&g_14a943788;
    v1 = *(ptr_u *)&g_149e24da0;
    VCALL(v1, 10)(v1);
    sub_142394f40(a1);
    a1->f0x24_32 = a1->f0x10_32;
    a1->f0x40_64 = 0;
    sub_142395200(a1, (void *)a1 + 64);
    a1->f0x38_64 = (uint64_t)a1;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    return v2->vt->vf27(v2, (void *)a1 + 56);
}

void sub_142394ee0(struct s_142394ee0_0 *a1)
{
    struct class_146194cc0 *v1;
    struct s_142394ee0_32 *v2;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = (struct s_142394ee0_32 *)v1->vt->vf9(v1);
    a1->f0x28_32 = (uint32_t)sub_142395390(v2->f0x2e4_32);
    a1->f0x2c_32 = (uint32_t)sub_1423953b0(v2->f0x2f8_32, v2->f0x360_32);
    a1->f0x4_32 = 0;
    a1->f0x20_8 = 1;
    return;
}

void sub_142394f40(struct s_142394f40_0 *a1)
{
    uint32_t v1;
    struct s_141517f60_0 *v2;
    uint8_t local_89;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_74[20];
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint8_t local_58[4];
    uint8_t local_54[4];
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint8_t local_44[4];

    local_89 = 0;
    *(uint32_u *)local_74 = 0;
    local_78 = 0;
    local_80 = 0;
    local_7c = 0;
    local_84 = 0;
    local_88 = 0;
    v1 = a1->f0x0_32;
    if (v1 == 2) {
        sub_1423952d0(a1->f0x2c_32, local_74, &local_78, &local_7c, &local_80, &local_84, &local_88, &local_89);
    } else if (v1 == 1) {
        sub_142395270(a1->f0x28_32, local_74, &local_78, &local_7c, &local_80, &local_84, &local_88, &local_89);
    } else {
        if (v1 != 0) {
            return;
        }
        sub_142395210(a1->f0x4_32, local_74, &local_78, &local_7c, &local_80, &local_84, &local_88, &local_89);
    }
    sub_142395320(a1);
    a1->f0x8_32 = local_78;
    a1->f0xc_32 = local_7c;
    a1->f0x10_32 = *(uint32_u *)local_74;
    a1->f0x14_32 = local_80;
    a1->f0x18_32 = local_84;
    a1->f0x1c_32 = local_88;
    a1->f0x20_8 = local_89;
    v2 = *(ptr_u *)&g_149e24da8;
    if (v2 == NULL) {
        return;
    }
    *(ptr_u *)&local_74[4] = (void *)a1 + 28;
    *(ptr_u *)&local_74[12] = (void *)a1 + 24;
    sub_1414f55e0(local_44);
    sub_141517f60(v2, (void *)a1 + 32, local_44, 0);
    sub_1414f55e0(local_48);
    sub_141517f60(v2, (void *)a1 + 16, local_48, 0);
    sub_1414f55e0(local_4c);
    sub_141517f60(v2, (void *)a1 + 12, local_4c, 0);
    sub_1414f55e0(local_50);
    sub_141517f60(v2, (void *)a1 + 8, local_50, 0);
    sub_1414f55e0(local_54);
    sub_141517f60(v2, (void *)a1 + 20, local_54, 0);
    sub_1414f55e0(local_58);
    sub_141517f60(v2, *(uint64_u *)&local_74[4], local_58, 0);
    sub_1414f55e0(local_5c);
    sub_141517f60(v2, *(uint64_u *)&local_74[12], local_5c, 0);
    sub_1414f55e0(local_60);
    sub_141517f60(v2, (void *)a1 + 4, local_60, 0);
    return;
}

void sub_1423951f0(struct s_142394f40_0 *a1)
{
    sub_142394f40(a1); return;
}

void *sub_142395200(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1423951f0;
    return a1;
}

void sub_142395210(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    *(uint8_t *)a8 = 0;
    *(float_u *)a2 = (float)(int32_t)a1;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0x40000000;
    *(uint32_u *)v3 = 0xde282a3a;
    if (a1 <= 2) {
        v4 = (uint64_t)a1 << 2;
        v5 = *(uint32_u *)(g_1461ce1f8 + v4);
        *(uint32_u *)v1 = *(uint32_u *)(g_1461ce1ec + v4);
        *(uint32_u *)v2 = v5;
    }
    return;
}

void sub_142395270(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3;
    uint32_t v4, v6;
    uint64_t v5;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    v4 = a1 - 1;
    *(uint8_t *)a8 = 1;
    *(float_u *)a2 = (float)(int32_t)v4;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0x40400000;
    *(uint32_u *)v3 = 0x1dcc7dd0;
    if (v4 <= 3) {
        v5 = (uint64_t)v4 << 2;
        v6 = *(uint32_u *)(g_1461ce214 + v5);
        *(uint32_u *)v1 = *(uint32_u *)(g_1461ce204 + v5);
        *(uint32_u *)v2 = v6;
    }
    return;
}

void sub_1423952d0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    *(uint8_t *)a8 = 1;
    *(float_u *)a2 = (float)(int32_t)a1;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0x40400000;
    *(uint32_u *)v2 = 0xd1785886;
    *(uint32_u *)v3 = 0x61cab978;
    if (a1 <= 3) {
        *(uint32_u *)v1 = *(uint32_u *)(g_1461ce224 + ((uint64_t)a1 << 2));
    }
    return;
}

void sub_142395320(struct s_142395320_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint8_t local_38[48];

    v1 = a1->f0x0_32;
    if (v1 > 2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1461ce1e0 + ((uint64_t)v1 << 2));
    }
    v3 = *(ptr_u *)&g_149e24da0;
    *(v256_u *)&local_38[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_38[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_38 = 0x8fe96b22;
    *(uint32_u *)&local_38[8] = v2;
    *(uint32_u *)&local_38[20] = a1->f0x14_32;
    *(uint32_u *)&local_38[40] = *(uint32_u *)&g_14a943788 - a1->f0x30_32;
    VCALL(v3, 6)(v3, local_38);
    a1->f0x30_32 = *(uint32_u *)&g_14a943788;
    return;
}

int32_t sub_142395390(int32_t a1)
{
    int32_t v1;

    v1 = a1 < 4 ? a1 : 4;
    return v1 > 1 ? v1 : 1;
}

int32_t sub_1423953b0(uint32_t a1, uint32_t a2)
{
    return a2 == 0 ? a2 : (a1 == 3 ? a1 : (uint32_t)(a1 == 2) + 1);
}

uint64_t sub_1423953d0(struct s_142395320_0 *a1)
{
    void *v1, *v2;
    struct class_146194cc0 *v3;

    v1 = *(ptr_u *)&g_149e24da0;
    VCALL(v1, 10)(v1);
    sub_142395320(a1);
    v2 = (void *)a1 + 56;
    *(uint128_u *)v2 = 0;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    return v3->vt->vf28(v3, v2);
}
