#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3af40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3afc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f3aa30(struct s_144f3aa30_0 *a1, struct s_144f3aa30_1 *a2)
{
    void *v1, *v20, *v21;
    uint64_t v2, v7, v8, v15, v28, v29;
    struct s_144f3aa30_33 *v3;
    bool v4;
    uint8_t v5, v6, v9, v10, v11, v12, v13, v22, v27, v30;
    uint32_t v14, v16, v18, v19, v24, v26, v31;
    struct s_144f3aa30_34 *v17;
    struct s_144f3aa30_35 *v23;
    struct s_144f3aa30_36 *v25;
    uint128_t local_38;

    a1->f0x20_32 = (uint32_t)sub_144f3ad10((void *)a2 + 816);
    a1->f0x2c_8 = (a1->f0x2c_8 & 0xbf) | ((a2->f0x10_8 << 5) & 0x40);
    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144f01400(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_144f3ae40(&local_38, v1);
        *(uint128_u *)a1 = local_38;
        a1->f0x1c_8 = 0;
    } else {
        *(uint128_u *)a1 = *(uint128_u *)(v2 + 1468);
        sub_144f3ae40(&local_38, v1);
        *(uint128_u *)a1 = *(uint128_u *)a1 | local_38;
        a1->f0x1c_8 = *(uint8_t *)(v2 + 916);
        if ((*(uint8_t *)(v2 + 1457) & 1) != 0) {
            v3 = (struct s_144f3aa30_33 *)sub_144f01450(v2 + 16);
            v4 = v3 == NULL;
            if (v4) {
                v5 = a1->f0x2c_8 & 0xd0;
                a1->f0x2c_8 = v5;
                a1->f0x10_64 = 0;
                a1->f0x18_32 = 0x1ffff;
                v6 = v5;
                v7 = *(uint64_u *)&g_14abb6910 + 248;
            } else {
                v8 = sub_144f3add0(v3, 41);
                v9 = (a1->f0x2c_8 & 0xfe) | (uint8_t)v8;
                a1->f0x2c_8 = v9;
                v10 = (v9 & 0xfd) | ((uint8_t)sub_144f3ad40(v3) << 1);
                a1->f0x2c_8 = v10;
                v11 = (v10 & 0xfb) | ((uint8_t)sub_144f3add0(v3, 25) << 2);
                a1->f0x2c_8 = v11;
                v12 = (v11 & 0xf7) | ((uint8_t)sub_144f3add0(v3, 26) << 3);
                a1->f0x2c_8 = v12;
                v13 = (v12 & 0xdf) | ((sub_144f3af40(v3->f0x0_32, v3->f0x1018_64, 1) == (uint64_t)v1) << 5);
                v6 = v13;
                a1->f0x2c_8 = v13;
                a1->f0x10_32 = v3->f0x1250_32;
                a1->f0x14_32 = v3->f0x125c_32;
                v14 = v3->f0x68_32;
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 == 0x1ffff) {
                    v16 = 0x1ffff;
                } else {
                    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                    if (v17 == NULL) {
                        v16 = 0x1ffff;
                    } else {
                        v18 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                        if (((v18 >> 17) & 0x3ff) != v14 >> 22) {
                            v16 = 0x1ffff;
                        } else {
                            v19 = v17->f0x30_32;
                            if ((v18 & v19) != v19) {
                                v16 = 0x1ffff;
                            } else {
                                v20 = (void *)v17->f0x0_64;
                                if (v20 == NULL) {
                                    v16 = 0x1ffff;
                                } else {
                                    v21 = v20 + (uint32_t)v15 * v17->f0x8_32;
                                    v22 = *(uint8_t *)(v21 + 48);
                                    v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3));
                                    v24 = (uint32_t)(((uint64_t)v21 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                                    v16 = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
                                }
                            }
                        }
                    }
                }
                a1->f0x18_32 = v16;
                v25 = (struct s_144f3aa30_36 *)v3->f0x1020_64;
                if (v25 != NULL) {
                    sub_1400b1f50(v25->f0x24_32, v25->f0x28_64, &local_38, v1);
                    v7 = (uint64_t)&local_38;
                } else {
                    v7 = *(uint64_u *)&g_14abb6910 + 248;
                }
            }
            v26 = *(uint32_u *)v7;
            a1->f0x24_32 = v26;
            a1->f0x28_32 = (uint32_t)sub_1400b1e90(v26);
            if (v4) {
                v27 = 0;
            } else {
                v28 = *(uint64_u *)&g_14ab56e38;
                if (v28 == 0) {
                    v27 = 0;
                } else {
                    v29 = sub_144f3afc0(v3, v28);
                    v27 = (uint8_t)v29 << 4;
                }
            }
            v30 = (v6 & 0xef) | v27;
            a1->f0x2c_8 = v30;
            return;
        }
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0x1ffff;
    v31 = *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248);
    a1->f0x24_32 = v31;
    a1->f0x28_32 = (uint32_t)sub_1400b1e90(v31);
    v30 = a1->f0x2c_8 & 0xc0;
    a1->f0x2c_8 = v30;
    return;
}

int32_t sub_144f3ad10(void *a1)
{
    return sub_144f3ad20(a1 + 64);
}

int32_t sub_144f3ad20(uint64_t a1)
{
    struct s_144f3ad20_32 *v1;
    uint32_t v2;

    v1 = (struct s_144f3ad20_32 *)sub_144f3ad50(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v2 = v1->f0x40_32;
    }
    return v2;
}

int8_t sub_144f3ad40(struct s_144f3add0_0 *a1)
{
    return sub_144f3add0(a1, 1);
}

void *sub_144f3ad50(uint64_t a1)
{
    struct s_144f3ad50_32 *v1;
    struct s_144f3ad50_35 *v2;

    v1 = (struct s_144f3ad50_32 *)sub_144f3adb0(a1, 3);
    if (v1->f0x40_32 == 0) {
        v1 = (struct s_144f3ad50_32 *)sub_144f3adb0(a1, 0);
        if (v1->f0x40_32 == 0) {
            v1 = (struct s_144f3ad50_32 *)sub_144f3adb0(a1, 1);
            if (v1->f0x40_32 == 0) {
                v2 = (struct s_144f3ad50_35 *)sub_144f3adb0(a1, 2);
                v1 = v2->f0x40_32 != 0 ? (struct s_144f3ad50_32 *)v2 : NULL;
            }
        }
    }
    return (void *)v1;
}

void *sub_144f3adb0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2 - 1;
    if (v1 > 2) {
        v2 = 544;
    } else {
        v2 = *(uint64_u *)(g_1462e3d88 + ((uint64_t)v1 << 3));
    }
    return a1 + v2;
}

int8_t sub_144f3add0(struct s_144f3add0_0 *a1, uint32_t a2)
{
    struct s_144f3add0_33 *v1;
    uint64_t v2;

    if ((uint8_t)sub_1400b1e80(*(uint64_u *)(a1->f0xfb8_64 + 56)) != 0) {
        v1 = (struct s_144f3add0_33 *)sub_144f3ae20(a1->f0xfa4_32, a1->f0xfa8_64);
        if (v1 != NULL) {
            v2 = *(uint64_u *)(v1->f0x8_64 + 8);
            return (v2 >> ((uint64_t)a2 & 0x3f)) & 1;
        }
    }
    return 0;
}

void *sub_144f3ae20(uint64_t a1, uint64_t a2)
{
    return (void *)((uint32_t)a1 != 0 ? ((uint64_t)(uint32_t)(a1 - 1) << 4) + a2 : 0);
}

void sub_144f3ae40(void *a1, struct s_144f3ae40_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)a1 = 0;
    }
    v1 = sub_144f3aeb0(a2->f0x9c_32);
    if (v1 != 0) {
        *(uint128_u *)a1 = *(uint128_u *)(v1 + 68);
    }
    return;
}
