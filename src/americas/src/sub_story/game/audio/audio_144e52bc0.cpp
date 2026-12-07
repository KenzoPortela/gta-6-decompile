#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ff0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"
#include "americas/src/sub_story/game/audio/audio_1451e0f90.h"

int32_t class_1465f86b0::vf14(uint32_t a2, void *a3, uint128_t a4)
{
    int16_t v1;
    uint32_t v2, v6, v11, v12, v13, v17, v19, v27, v28, v29, v31;
    void *v3, *v4, *v9, *v15, *v16, *v22, *v23, *v24;
    uint64_t v5, v20;
    int32_t v7, v30;
    uint16_t v8, v10, v14, v21;
    uint8_t v18;
    v256_t v25, v26;
    uint8_t local_98[84];

    sub_144e52e30(this, __noarg, ((uint8_t)(a3)), a4);
    if (__builtin_expect(!!(this->f0x120_8 == 1), 0)) {
        v1 = *(uint16_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 18);
        if (v1 >= 0) {
            v2 = this->f0x10c_32;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_14ab73aa0;
                if (v3 != NULL) {
                    v4 = *(ptr_u *)&g_149ce1160;
                    if (v4 != NULL) {
                        v5 = (uint64_t)v3 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8;
                        v6 = *(uint32_u *)&g_14ab73a88;
                        v7 = 0;
                        do {
                            v8 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v7 << 1) + 180);
                            if (v8 == 0xffff) goto continue_144e52db1;
                            v9 = *(ptr_u *)v5;
                            if (v9 == NULL) goto continue_144e52db1;
                            v10 = *(uint16_u *)(((char *)(v9)) + v8 * v6 + 558);
                            if (v10 != 0xffff && *(uint8_t *)(((char *)(v4)) + (uint64_t)v10 * 1472 + 1468) != 0) {
                                this->f0x110_32 = a2;
                                goto L_b1;
                            }
                        continue_144e52db1:
                            v11 = v7 + 1;
                            v7 = v11;
                        } while (v2 != (uint32_t)v7);
                    }
                }
                if (a2 - this->f0x110_32 >= (uint32_t)v1) {
                    v12 = 0;
                    v13 = v2;
                    do {
                        v14 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v12 << 1) + 180);
                        if (v14 == 0xffff) goto continue_b36;
                        v15 = *(ptr_u *)&g_14ab73aa0;
                        if (v15 == NULL) goto continue_b36;
                        v16 = *(ptr_u *)(((char *)(v15)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v16 != NULL) {
                            sub_144de2690(((struct class_1465f7e20 *)(((char *)(v16)) + v14 * *(uint32_u *)&g_14ab73a88)));
                            sub_1411a55c0(((struct class_1465f9850 *)(this)), v12);
                            v13 = this->f0x10c_32;
                        }
                    continue_b36:
                        v17 = v12 + 1;
                        v12 = v17;
                    } while (v12 < v13);
                }
            }
        }
    }
L_b1:
    if (this->f0x10c_32 == 0) {
        return 0;
    }
    v18 = this->f0xf8_8;
    v19 = 0;
    v20 = 0;
    do {
        v21 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v19 << 1) + 180);
        if (v21 == 0xffff) {
            v20 = (uint32_t)v20 + 1;
        } else {
            v22 = *(ptr_u *)&g_14ab73aa0;
            if (v22 == NULL) {
                v20 = (uint32_t)v20 + 1;
            } else {
                v23 = *(ptr_u *)(((char *)(v22)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                v24 = ((char *)(v23)) + v21 * *(uint32_u *)&g_14ab73a88;
                if (__builtin_expect(!!((v18 & 0x10) == 0 || v23 == NULL), 1)) {
                    if (__builtin_expect(!!(v23 == NULL), 1)) {
                        v20 = (uint32_t)v20 + 1;
                        goto continue_b10;
                    }
                } else {
                    sub_1451e15a0(v24);
                }
                if ((~*(uint8_t *)(((char *)(v24)) + 254) & 3) == 0) {
                    v20 = (uint32_t)v20 + 1;
                } else {
                    v25 = *(v256_u *)a3;
                    v26 = *(v256_u *)(((char *)(a3)) + 32);
                    *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(a3)) + 52);
                    *(v256_u *)&local_98[32] = v26;
                    *(v256_u *)local_98 = v25;
                    if (__builtin_expect(!!((uint8_t)sub_144ddab50(((struct class_1465f7e20 *)(v24)), a2, ((struct s_144ddab50_2 *)(local_98))) == 0), 0)) {
                        v20 = (uint32_t)v20 + 1;
                    }
                }
            }
        }
    continue_b10:
        v27 = this->f0x10c_32;
        v28 = v19 + 1;
        v19 = v28;
    } while (v19 < v27);
    if ((uint32_t)v20 == v27) {
        v29 = 0;
    } else {
        v30 = this->f0x58_32;
        if (v30 < 0) {
            v31 = 0;
        } else {
            v31 = a2 - v30;
        }
        v29 = (v20 & 0xffffffffffffff00) | (uint8_t)(v31 < this->f0x100_32);
    }
    return v29;
}

void sub_144e52e30(struct class_1465f86b0 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    sub_144e52e50(a1, __noarg, a3, a4);
    sub_144e52f50(a1); return;
}

void sub_144e52e50(struct class_1465f86b0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    if (a1->f0x11e_8 == 0) {
        return;
    }
    v1 = (void *)(a1->f0x11a_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0) + 20);
    v2 = 0;
    do {
        if (*(uint8_t *)(((char *)(v1)) - 4) != 1) {
            v3 = *(uint32_u *)(((char *)(v1)) - 12);
        } else {
            v3 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(*(uint64_u *)(((char *)(v1)) - 12))), a3, a4);
        }
        sub_144e52ef0(a1->f0x118_16, *(uint32_u *)(((char *)(v1)) - 20), as_f32((uint32_t)v3) + *(float_u *)v1);
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 24;
        a3 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    } while (v2 < a1->f0x11e_8);
    return;
}

int32_t sub_144e52ef0(uint32_t a1, uint32_t a2, uint128_t a3)
{
    return sub_144e52f00(a1, a2, a3);
}

int32_t sub_144e52f00(uint32_t a1, uint32_t a2, float a3)
{
    uint8_t local_c[12];

    *(uint32_u *)&local_c[4] = a2;
    *(uint32_u *)local_c = ((a1 & 0x7ff) << 11) | 0x300000a;
    *(float_u *)&local_c[8] = a3;
    return sub_144e52f40(local_c);
}

int32_t sub_144e52f40(void *a1)
{
    return sub_144dcbb90(a1);
}

void sub_144e52f50(struct class_1465f86b0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4, v6;
    void *v3, *v5, *v7;
    uint32_t local_34;

    if (__builtin_expect(!!(a1->f0x11f_8 == 0), 1)) {
        return;
    }
    v1 = a1->f0x118_16;
    v2 = 0;
    while (*(uint16_u *)(g_14a9240f8 + v2) != v1) {
        if (v2 == 1512) {
            return;
        }
        v2 = v2 + 24;
    }
    v3 = *(ptr_u *)&g_14ab73aa0;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = a1->f0x11c_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v3)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
    }
    v5 = (void *)(v4 + 8);
    v6 = 0;
    do {
        local_34 = 0;
        if ((uint8_t)sub_144e53040(*(uint32_u *)(g_14a9240ec + v2), ((void *)(*(uint64_u *)(g_14a9240f0 + v2))), *(uint32_u *)(((char *)(v5)) - 8), &local_34) == 0) goto continue_b12;
        v7 = *(ptr_u *)v5;
        if (v7 != NULL) {
            sub_144e72060(v7, local_34, 4);
        }
    continue_b12:
        v6 = v6 + 1;
        v5 = ((char *)(v5)) + 16;
    } while (v6 < a1->f0x11f_8);
    return;
}

int8_t sub_144e53040(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    void *v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = ((char *)(a2)) + v1;
        do {
            if (*(uint32_u *)a2 == a3) {
                *(uint32_u *)a4 = *(uint32_u *)(((char *)(a2)) + 4);
                return 1;
            }
            a2 = ((char *)(a2)) + 8;
            v1 = v1 - 8;
        } while (v1 != 0);
        a2 = v2;
    }
    if (a2 == NULL) {
        return 0;
    }
    *(uint32_u *)a4 = *(uint32_u *)(((char *)(a2)) + 4);
    return 1;
}
