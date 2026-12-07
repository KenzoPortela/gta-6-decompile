#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406aeb00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1406aeb00(struct s_1406aeb00_0 *a1)
{
    int64_t v1, v2;
    uint32_t v3;
    struct s_1422115f0_0 *v4;
    void *v5;
    uint8_t local_60[40];

    v1 = sub_1406aec70(a1);
    v2 = VCALL(&a1->f0x28_64, 3)(((char *)((void *)a1)) + 40);
    v3 = a1->f0x4c_32;
    if ((uint8_t)v1 == 0) {
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v4 = ((struct s_1401adb40_0 *)(((char *)((void *)a1)) + 40));
            goto L_b10;
        }
    } else if (((uint8_t)v2 & (v3 == 0)) != 0) {
        v4 = ((struct s_1401adb40_0 *)(((char *)((void *)a1)) + 40));
        goto L_b10;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0xc8_64, 3))(((char *)((void *)a1)) + 200)   == 0 || a1->f0xec_32 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x168_64, 3))(((char *)((void *)a1)) + 360)   == 0 || a1->f0x18c_32 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x208_64, 3))(((char *)((void *)a1)) + 520)   == 0) {
                return;
            }
            if (__builtin_expect(!!(a1->f0x22c_32 != 0), 0)) {
                return;
            }
            v4 = ((struct s_1401adb40_0 *)(((char *)((void *)a1)) + 520));
        } else {
            v4 = ((struct s_1401adb40_0 *)(((char *)((void *)a1)) + 360));
        }
    } else {
        v4 = ((struct s_1401adb40_0 *)(((char *)((void *)a1)) + 200));
    }
L_b10:
    sub_1406aece0(((struct s_1406aece0_0 *)(a1)), ((struct s_1406aef40_0 *)(local_60)), a1->f0x564_32, ((struct s_1406aef40_0 *)(a1->f0x568_64)));
    if (__builtin_expect(!!((uint8_t)sub_1406aec10(local_60) != 0), 0)) {
        sub_142211520(((struct s_142211520_0 *)(a1)), local_60);
        sub_1422115f0(v4, ((struct s_1406aef40_0 *)(local_60)));
    }
    v5 = *(ptr_u *)&local_60[32];
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        VCALL(v5, 2)(v5);
    }
    return;
}

int8_t class_146188990::vf3()
{
    return sub_140299090(((void *)(this->f0x8_64)));
}

int8_t sub_1406aec10(void *a1)
{
    void *v1;
    uint8_t v2;

    v1 = ((char *)(a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (uint8_t)sub_1406aec50(a1, ((void *)(&g_146187b90))) ^ 1;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v1, 144);
    return v2;
}

int8_t sub_1406aec50(void *a1, void *a2)
{
    return eq1_256(*(v256_u *)a1, *(v256_u *)a2);
}

int32_t sub_1406aec70(struct s_1406aec70_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    v1 = VCALL(&a1->f0x28_64, 3)(((char *)((void *)a1)) + 40);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0xc8_64, 3))(((char *)((void *)a1)) + 200)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x168_64, 3))(((char *)((void *)a1)) + 360)   == 0) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x208_64, 3))(((char *)((void *)a1)) + 520)   == 0), 0)) {
                v2 = 0;
            }
        }
    }
    return v2;
}

void sub_1406aece0(struct s_1406aece0_0 *a1, struct s_1406aef40_0 *a2, uint32_t a3, struct s_142211310_1 *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    uint32_t v7;
    uint64_t local_90;
    uint8_t local_88[28];
    uint8_t local_68[28];

    *(uint128_u *)&local_88[12] = 0;
    *(uint128_u *)&local_68[12] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)local_88 = 0;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = ((char *)((void *)a4)) + (uint64_t)a3 * 72;
        v2 = NULL;
        v3 = NULL;
        for (;;) {
            sub_142211b40(a4, &local_90);
            v4 = (void *)local_90;
            if (v2 != v4) {
                if (v4 != NULL) {
                    VCALL(v4, 1)(v4);
                }
                if (v2 == NULL) {
                    v2 = v4;
                } else {
                    VCALL(v2, 2)(v2);
                    v2 = v4;
                    v4 = (void *)local_90;
                }
            }
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
            }
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                do {
                    a4 = ((struct s_1406aef40_0 *)(((char *)((void *)a4)) + 72));
                    if (a4 == v1) {
                        sub_1406aef40(a2);
                        goto break_b35;
                    }
                    sub_142211b40(a4, &local_90);
                    v2 = (void *)local_90;
                } while (v2 == NULL);
                VCALL(v2, 1)(v2);
                VCALL(v2, 2)(v2);
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2, local_88)   != 0) {
                if (__builtin_expect(!!(a1->f0x661_8 == 0), 1)) {
                    sub_142211be0(a4, &local_90, v2);
                    v5 = (void *)local_90;
                    if (v3 == v5) {
                        v6 = v5;
                        v5 = v3;
                    } else {
                        if (v5 != NULL) {
                            VCALL(v5, 1)(v5);
                        }
                        if (v3 != NULL) {
                            VCALL(v3, 2)(v3);
                            v6 = (void *)local_90;
                        } else {
                            v6 = v5;
                        }
                    }
                    if (v6 != NULL) {
                        VCALL(v6, 2)(v6);
                    }
                    if (__builtin_expect(!!(v5 == NULL), 1)) {
                        v3 = NULL;
                        goto L_b16;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, local_68)   == 0 || (v7 = *(uint32_u *)local_88, ((*(uint32_u *)local_68 != v7) & ((v7 & 0xffffffdf) == 0)) == 0)) {
                        v3 = v5;
                        goto L_b16;
                    }
                    v3 = v5;
                } else if (*(uint32_u *)local_88 == 0) goto L_b16;
                sub_142211310(a2, a4);
                VCALL(v2, 2)(v2);
                break;
            }
        L_b16:
            a4 = ((struct s_1406aef40_0 *)(((char *)((void *)a4)) + 72));
            if (a4 != v1) continue;
            sub_1406aef40(a2);
            VCALL(v2, 2)(v2);
            break;
        }
    break_b35:
        if (v3 != NULL) {
            VCALL(v3, 2)(v3);
        }
    } else {
        sub_1406aef40(a2);
    }
    return;
}

struct s_1406aef40_0 *sub_1406aef40(struct s_1406aef40_0 *a1)
{
    a1->f0x40_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_64 = 0xffffffff00000000;
    a1->f0x30_64 = 127;
    a1->f0x38_32 = 0;
    a1->f0x44_32 = 1000;
    return a1;
}
