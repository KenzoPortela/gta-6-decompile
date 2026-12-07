#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e5b60.h"
#include "americas/src/sub_story/game/audio/audio_14194e120.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"

int8_t sub_140300830(struct s_140300830_0 *a1, struct s_140300b20_1 *a2)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2, v7, v8;
    void *v3, *v4;
    uint128_t v5, v6;
    uint64_t v9;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    v3 = ((char *)((void *)a2)) + 264;
    *(v256_u *)v3 = v2;
    v4 = ((char *)((void *)a2)) + 248;
    *(v256_u *)v4 = v2;
    sub_1403008b0(a1->f0x28_16, a1->f0x68_16, a2);
    ((void (*)(FD_ANYARGS))sub_1403009b0)(a1, a2,   &v5,   &v6);
    v7 = concat256_128(v5, v6);
    v8 = v_eq32x8(v7, v7);
    *(v256_u *)v3 = v8;
    *(v256_u *)v4 = v8;
    if ((uint8_t)sub_1403008d0(a1, a2) != 0) {
        v9 = sub_140300b20(a1, a2);
        if ((uint8_t)v9 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1403008b0(uint16_t a1, uint16_t a2, void *a3)
{
    sub_1407e5b60(((struct s_1407e5950_0 *)(((char *)(a3)) + 124)), a1, a2); return;
}

int32_t sub_1403008d0(struct s_140300980_0 *a1, void *a2)
{
    struct s_140300d50_1 *v1;
    struct s_140300d50_1 *v2;
    void *v3, *v5;
    uint64_t v4, v6;
    uint32_t v7;
    uint8_t v8, v9;

    sub_140300980(a1, a2);
    v1 = (struct s_140300d50_1 *)sub_1451c4110(a2, 0);
    v2 = (struct s_140300d50_1 *)sub_1451c4110(a2, 1);
    v3 = ((char *)(a2)) + 248;
    v4 = sub_140300cd0(v3, v1);
    v5 = ((char *)(a2)) + 272;
    v6 = sub_140300cd0(v5, v1);
    v7 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v8 = 1;
        v9 = 0;
    } else {
        v8 = (uint8_t)sub_140300cd0(v5, v2);
        v9 = (uint8_t)sub_140300cd0(v3, v2);
    }
    if (((uint8_t)v4 & v8) == 0) {
        v7 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 & v9);
    }
    return v7;
}

void sub_140300980(struct s_140300980_0 *a1, void *a2)
{
    sub_140300ff0(a1, a2, ((struct s_140300ff0_2 *)(a1->f0x10_64)));
    sub_140300ff0(a1, a2, ((struct s_140300ff0_2 *)(a1->f0x18_64))); return;
}

void sub_1403009b0(struct s_1403009b0_0 *a1, void *a2)
{
    uint16_t v1, v14;
    void *v2, *v3, *v4;
    uint32_t v5, v15;
    uint64_t v6, v10, v11;
    struct s_140300ff0_2 *v7;
    struct s_140300d50_1 *v8;
    struct s_140300d50_1 *v9;
    uint8_t v12, v13;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x68_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((char *)(a2)) + 124;
    v3 = ((char *)(a2)) + 248;
    v4 = ((char *)(a2)) + 272;
    v5 = 0;
    v6 = v1;
    for (;;) {
        v7 = (struct s_140300ff0_2 *)sub_140300cf0(((void *)(a1->f0x60_64)), v6, v5);
        if (v7 != NULL) {
            local_48 = (uint64_t)v2;
            sub_140300ff0(a1, a2, v7);
            v8 = (struct s_140300d50_1 *)sub_1451c4110(a2, 0);
            v9 = (struct s_140300d50_1 *)sub_1451c4110(a2, 1);
            v10 = sub_140300cd0(v3, v8);
            v11 = sub_140300cd0(v4, v8);
            local_50 = (uint64_t)v3;
            local_58 = (uint64_t)v4;
            if (v9 == NULL) {
                v12 = 1;
                v13 = 0;
            } else {
                v12 = (uint8_t)sub_140300cd0(v4, v9);
                v13 = (uint8_t)sub_140300cd0(v3, v9);
            }
            if (((uint8_t)v10 & v12) == 1) {
                sub_140300ae0(v2, 0, v5);
            }
            if (((uint8_t)v11 & v13) == 1) {
                sub_140300ae0(v2, 1, v5);
            }
        }
        v14 = a1->f0x68_16;
        v15 = v5 + 1;
        if (v15 >= v14) break;
        v5 = v15;
        v6 = v14;
    }
    return;
}

void sub_140300ae0(void *a1, uint32_t a2, uint32_t a3)
{
    sub_140300b00(sub_140300d40(((uint64_t)(a1)), a2), a3); return;
}

void sub_140300b00(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 <= 41) {
        v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 32;
        *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    return;
}

int8_t sub_140300b20(struct s_140300b20_0 *a1, struct s_140300b20_1 *a2)
{
    uint16_t v1, v3, v13;
    void *v2, *v15, *v16;
    uint32_t v4, v14, v20, v21;
    struct s_140300ff0_2 *v5;
    struct s_140300d50_1 *v6;
    struct s_140300d50_1 *v7;
    uint64_t v8, v9, v10, v11, v17, v18, v19;
    uint8_t v12;
    uint128_t v22;
    uint8_t local_8c[4];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x38_16;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 248;
        local_88 = (uint64_t)a1;
        local_70 = (uint64_t)a2 + 124;
        local_78 = (uint64_t)v2;
        local_80 = (uint64_t)a2 + 272;
        v3 = v1;
        v4 = 0;
        do {
            v5 = (struct s_140300ff0_2 *)sub_140300cf0(((void *)(a1->f0x30_64)), v3, v4);
            if (v5 == NULL) goto continue_b12;
            sub_140300ff0(a1, a2, v5);
            v6 = (struct s_140300d50_1 *)sub_1451c4110(a2, 0);
            v7 = (struct s_140300d50_1 *)sub_1451c4110(a2, 1);
            v8 = sub_140300cd0(v2, v6);
            v9 = local_80;
            v10 = sub_140300cd0(((void *)(v9)), v6);
            if (__builtin_expect(!!(v7 == NULL), 1)) {
                v11 = 0;
                v12 = 1;
            } else {
                v12 = (uint8_t)sub_140300cd0(((void *)(v9)), v7);
                v11 = sub_140300cd0(v2, v7);
            }
            a1 = (struct s_140300b20_0 *)local_88;
            *(uint32_u *)local_8c = v11;
            v13 = a1->f0x28_16;
            if (v13 == 0) {
                v14 = 0xffffffff;
            } else {
                v15 = (void *)a1->f0x20_64;
                v16 = v15;
                v17 = (uint32_t)v13 << 3;
                while (*(uint64_u *)v16 != (uint64_t)v5) {
                    if (v17 == 8) {
                        v14 = 0xffffffff;
                        goto L_b11;
                    }
                    v16 = ((char *)(v16)) + 8;
                    v17 = v17 - 8;
                }
                v14 = (uint32_t)(((uint64_t)v16 - (uint64_t)v15) >> 3);
            }
        L_b11:
            v18 = sub_140300ce0(a2->f0x4_32, a2->f0x10_32);
            v19 = local_70;
            v20 = (uint32_t)v18 ^ 1;
            sub_140300d10(v19, (uint32_t)v18, v14, (uint8_t)v8 & v12);
            sub_140300d10(v19, v20, v14, (uint8_t)v10 & *(uint8_t *)local_8c);
            v3 = a1->f0x38_16;
            v2 = (void *)local_78;
        continue_b12:
            v21 = v4 + 1;
            v4 = v21;
        } while (v4 < v3);
    }
    v22 = *(uint128_u *)(((char *)((void *)a2)) + 132);
    local_68 = *(uint128_u *)(((char *)((void *)a2)) + 172);
    local_58 = v22;
    return sub_140301180(&local_58, &local_68);
}

int32_t sub_140300cd0(void *a1, struct s_140300d50_1 *a2)
{
    return sub_140300d50(((uint64_t)(a1)), a2);
}

int8_t sub_140300ce0(uint32_t a1, uint32_t a2)
{
    return ((a2 ^ 1) | a1) != 0;
}

void *sub_140300cf0(void *a1, uint16_t a2, uint32_t a3)
{
    if (a2 <= a3) {
        return NULL;
    }
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)a3 << 3));
}

void sub_140300d10(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    sub_140300ea0(sub_140300d40(a1, a2), a3, a4); return;
}

void *sub_140300d40(uint64_t a1, uint32_t a2)
{
    return (void *)(a2 != 1 ? a1 : a1 + 40);
}

int32_t sub_140300d50(uint64_t a1, struct s_140300d50_1 *a2)
{
    uint32_t v1;
    bool v2;
    void *v3;
    uint64_t v4;

    if (__builtin_expect(!!(a2 != NULL), 1)) {
        v1 = a2->f0x9c_32;
        v2 = sub_144fab120(v1) != 0;
        if (!v2) {
            v3 = (void *)sub_140300db0(v1);
            if (v3 != NULL) {
                v4 = VCALL(v3, 12)(v3, a1, 0);
                return (__clobbered_rcx & 0xffffffffffffff00) | (v2 | (uint8_t)v4);
            }
        }
        v4 = 0;
        return (__clobbered_rcx & 0xffffffffffffff00) | (v2 | (uint8_t)v4);
    }
    return 0;
}

uint64_t sub_140300db0(uint32_t a1)
{
    return sub_145009180(a1);
}

uint64_t class_14631d910::vf12(struct s_140001830_35 *a2, uint8_t a3)
{
    return sub_140300dd0(((struct s_140300e40_0 *)(((char *)((void *)this)) + 160)), a2, a3);
}

uint64_t sub_140300dd0(struct s_140300e40_0 *a1, struct s_140300dd0_1 *a2, uint8_t a3)
{
    uint8_t local_20[32];

    *(ptr_u *)local_20 = (void *)&g_14631fb70;
    *(uint128_u *)&local_20[8] = *(uint128_u *)a2;
    *(uint64_u *)&local_20[24] = a2->f0x10_64;
    return sub_140300e10(a1, local_20, a3);
}

uint64_t sub_140300e10(struct s_140300e40_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_140300e40(a1, a2, a3);
    if (v1 == 0) {
        return 0;
    }
    return VCALL(a2, 1)(a2, v1);
}

uint64_t sub_140300e40(struct s_140300e40_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t local_24;

    v1 = a1->f0x20_64;
    if (__builtin_expect(!!((uint8_t)sub_14194e120(((void *)(v1))) == 0), 0)) {
        sub_142a94ad0(a1, &local_24);
        return ((uint64_t)(sub_142aa8c30(local_24, a2, a3, 0)));
    }
    return v1;
}

void sub_140300ea0(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a2 <= 41) {
        v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 8;
        *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    }
    return;
}

int8_t sub_140300ee0(struct s_140300ee0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint16_t v2;
    void *v3, *v8;
    uint32_t v4, v9, v10;
    uint64_t v5, v6, v7;

    if (a2 == -1) {
        v1 = 1;
    } else {
        if ((int32_t)a2 > 63) {
            return 0;
        }
        v2 = *(uint16_u *)&g_147c2f558;
        if (v2 == 0) {
            return 0;
        }
        v3 = *(ptr_u *)&g_147c2f550;
        v4 = a1->f0x8_32;
        v5 = v2;
        v6 = (uint64_t)v3;
        do {
            v7 = v5 >> 1;
            v8 = (void *)(v6 + ((v7 + (v5 & 0xfffffffffffffffe)) << 2));
            v9 = *(uint32_u *)v8;
            v5 = v9 >= v4 ? v7 : ~v7 + v5;
            v6 = v9 < v4 ? (uint64_t)v8 + 12 : v6;
        } while ((int64_t)v5 > 0);
        if (__builtin_expect(!!(v6 != (uint64_t)v3 + (uint64_t)v2 * 12 && ((v4 == 0) | (*(uint32_u *)v6 != v4)) == 0), 1)) {
            v10 = *(uint32_u *)(v6 + ((uint64_t)(a2 >> 5) << 2) + 4);
            return (v10 >> (a2 & 0x1f)) & 1;
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_140300f70(struct s_140300f70_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5, *v8;
    uint32_t v3, v9;
    uint64_t v4, v7;
    int64_t v6;

    if ((int32_t)a2 > 337) {
        return 0;
    }
    v1 = *(uint16_u *)&g_147c2f578;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147c2f570;
    v3 = a1->f0x8_32;
    v4 = v1;
    v5 = v2;
    v6 = v1;
    do {
        v7 = v4 >> 1;
        v8 = ((char *)(v5)) + ((v7 + (v4 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v8 >= v3) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = ((char *)(v8)) + 48;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 3) << 4) && *(uint32_u *)v5 == v3) {
        v9 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(a2 >> 5) << 2) + 4);
        return (v9 >> (a2 & 0x1f)) & 1;
    }
    return 0;
}

void sub_140300ff0(struct s_140301100_0 *a1, void *a2, struct s_140300ff0_2 *a3)
{
    uint32_t v1;
    uint8_t v2;
    struct s_140300ff0_32 *v3;
    struct s_140300ff0_33 *v4;

    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x10_32;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_140300ff0_32 *)sub_140301080(((void *)(a3->f0x20_64)), a3->f0x28_16);
        sub_140301100(a1, a3, v3->f0x8_32, v3->f0xc_32, ((uint64_t)(((char *)(a2)) + 248)));
        v2 = a3->f0x10_32;
    }
    if ((v2 & 2) != 0) {
        v4 = (struct s_140300ff0_33 *)sub_140301090(((void *)(a3->f0x20_64)), a3->f0x28_16);
        sub_140301100(a1, a3, v4->f0x8_32, v4->f0xc_32, ((uint64_t)(((char *)(a2)) + 272)));
    }
    return;
}

uint64_t sub_140301080(void *a1, uint16_t a2)
{
    return ((uint64_t)(sub_1403010a0(a1, a2, 0)));
}

uint64_t sub_140301090(void *a1, uint16_t a2)
{
    return ((uint64_t)(sub_1403010a0(a1, a2, 1)));
}

void *sub_1403010a0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    void *v3, *v6;
    int64_t v4;

    if (__builtin_expect(!!(a3 > 2), 1)) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    v4 = v1;
    do {
        v5 = v2 >> 1;
        v6 = ((char *)(v3)) + ((v5 + (v2 & 0xfffffffffffffffe)) << 4);
        if (*(int32_u *)v6 >= (int32_t)a3) {
            v2 = v5;
        } else {
            v2 = ~v5 + v4;
            v3 = ((char *)(v6)) + 48;
        }
        v4 = v2;
    } while (v4 > 0);
    if (__builtin_expect(!!((uint64_t)v3 != (uint64_t)a1 + ((uint32_t)(v1 * 3) << 4) && *(uint32_u *)v3 == a3), 0)) {
        return ((char *)(v3)) + 8;
    }
    return NULL;
}

void sub_140301100(struct s_140301100_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a5;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 10))(a2)   != 1), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 10))(a2)   == 2) {
            v2 = ((char *)(v1)) + 4;
            v3 = 16;
        } else if (a1->f0x10_64 == (uint64_t)a2) {
            v2 = v1;
            v3 = 12;
        } else {
            if (a1->f0x18_64 != (uint64_t)a2) {
                return;
            }
            v2 = ((char *)(v1)) + 8;
            v3 = 20;
        }
    } else {
        v2 = ((char *)(v1)) + 4;
        v3 = 16;
    }
    *(uint32_u *)v2 = a4;
    *(uint32_u *)(((char *)(v1)) + v3) = a3;
    return;
}

int8_t sub_140301180(void *a1, void *a2)
{
    return v_shuffle64x2(*(uint128_t *)a1, *(uint128_u *)a2, 0, 2) != 0;
}
