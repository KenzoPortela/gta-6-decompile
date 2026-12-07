#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145752d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/animation/animation_141705400.h"
#include "americas/src/sub_story/game/animation/animation_142c18db0.h"
#include "americas/src/sub_story/game/animation/animation_142c18e40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145752d50(struct s_142c18db0_0 *a1, uint128_t a2, uint32_t a3)
{
    int32_t v1;

    if (a3 == 0) {
        sub_1457554d0(a1, a2); return;
    }
    v1 = a3 - 1;
    if (v1 >= 4) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0: case 2:
        sub_142c18db0(a1, a2); return;
    case 1: case 3:
        sub_142c18e40(a1, a2); return;
    default:
        __unreachable();
    }
}

void sub_145752d80(struct s_145752d80_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1412191d0_1 *v7;
    uint8_t v8, v9, v11, v12;
    struct s_1412191d0_1 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xfffeffff;
    } else {
        v1 = 0;
    }
    *(uint8_t *)&local_4c[2] = *(uint8_t *)&local_4c[2] | 1;
    v2 = *(uint32_u *)&local_4c[4];
    *(uint32_u *)&local_4c[4] = (v2 & 0xfffeffff) | ((uint32_t)(uint8_t)a2 << 16);
    *(uint32_u *)&local_4c[8] = v1;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2)   == 0), 0)) {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v4 + v6));
            if (v7 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            sub_141360120(v7, 5, local_40, 0);
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v10 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        sub_141360120(v10, 5, local_34, 0);
    }
    return;
}

void sub_145752fd0(struct s_145752fd0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1412191d0_1 *v7;
    uint8_t v8, v9, v11, v12;
    struct s_1412191d0_1 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xfffdffff;
    } else {
        v1 = 0;
    }
    *(uint8_t *)&local_4c[2] = *(uint8_t *)&local_4c[2] | 2;
    v2 = *(uint32_u *)&local_4c[4];
    *(uint32_u *)&local_4c[4] = (v2 & 0xfffdffff) | ((uint32_t)(uint8_t)a2 << 17);
    *(uint32_u *)&local_4c[8] = v1;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2)   == 0), 0)) {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v4 + v6));
            if (v7 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            sub_141360120(v7, 5, local_40, 0);
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v10 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        sub_141360120(v10, 5, local_34, 0);
    }
    return;
}

void sub_145753220(struct s_145753220_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1412191d0_1 *v7;
    uint8_t v8, v9, v11, v12;
    struct s_1412191d0_1 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xfffbffff;
    } else {
        v1 = 0;
    }
    *(uint8_t *)&local_4c[2] = *(uint8_t *)&local_4c[2] | 4;
    v2 = *(uint32_u *)&local_4c[4];
    *(uint32_u *)&local_4c[4] = (v2 & 0xfffbffff) | ((uint32_t)(uint8_t)a2 << 18);
    *(uint32_u *)&local_4c[8] = v1;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2)   == 0), 0)) {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v4 + v6));
            if (v7 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            sub_141360120(v7, 5, local_40, 0);
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v10 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        sub_141360120(v10, 5, local_34, 0);
    }
    return;
}

void sub_145753470(struct s_145753470_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1412191d0_1 *v7;
    uint8_t v8, v9, v11, v12;
    struct s_1412191d0_1 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xffffdfff;
    } else {
        v1 = 0;
    }
    *(uint8_t *)&local_4c[1] = *(uint8_t *)&local_4c[1] | 0x20;
    v2 = *(uint32_u *)&local_4c[4];
    *(uint32_u *)&local_4c[4] = (v2 & 0xffffdfff) | ((uint32_t)(uint8_t)a2 << 13);
    *(uint32_u *)&local_4c[8] = v1;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2)   == 0), 0)) {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v4 + v6));
            if (v7 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            sub_141360120(v7, 5, local_40, 0);
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v10 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        sub_141360120(v10, 5, local_34, 0);
    }
    return;
}

void sub_1457536c0(struct s_1457536c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1412191d0_1 *v7;
    uint8_t v8, v9, v11, v12;
    struct s_1412191d0_1 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xffffbfff;
    } else {
        v1 = 0;
    }
    *(uint8_t *)&local_4c[1] = *(uint8_t *)&local_4c[1] | 0x40;
    v2 = *(uint32_u *)&local_4c[4];
    *(uint32_u *)&local_4c[4] = (v2 & 0xffffbfff) | ((uint32_t)(uint8_t)a2 << 14);
    *(uint32_u *)&local_4c[8] = v1;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2)   == 0), 0)) {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v4 + v6));
            if (v7 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            sub_141360120(v7, 5, local_40, 0);
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v10 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        sub_141360120(v10, 5, local_34, 0);
    }
    return;
}

uint64_t sub_145753910(struct s_145753910_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4;
    struct s_1412191d0_1 *v3;
    void *v5;
    uint64_t v6, v7;
    uint8_t v8, v9, v11, v12;
    struct s_1412191d0_1 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xffff7fff;
    } else {
        v1 = 0;
    }
    *(uint8_t *)&local_4c[1] = *(uint8_t *)&local_4c[1] | 0x80;
    v2 = *(uint32_u *)&local_4c[4];
    *(uint32_u *)&local_4c[4] = (v2 & 0xffff7fff) | ((uint32_t)(uint8_t)a2 << 15);
    *(uint32_u *)&local_4c[8] = v1;
    v3 = (struct s_1412191d0_1 *)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v3 == 0), 0)) {
        v4 = a1->f0x14_32;
        if (v4 == 0) {
            return (uint64_t)v3;
        }
        v5 = (void *)a1->f0x18_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v3 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v5 + v7));
            if (v3 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (v8 != 0) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            v3 = (struct s_1412191d0_1 *)sub_141360120(v3, 5, local_40, 0);
        continue_b16:
            v7 = v7 + 8;
        } while (v6 != v7);
    } else {
        v10 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (v11 != 0) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        v3 = (struct s_1412191d0_1 *)sub_141360120(v10, 5, local_34, 0);
    }
    return (uint64_t)v3;
}

uint64_t sub_145753b60(struct s_145753b60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5;
    struct s_14135feb0_0 *v4;
    void *v6;
    uint64_t v7, v8;
    uint8_t v9, v10, v12, v13;
    struct s_14135feb0_0 *v11;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xfffffffe;
    } else {
        v1 = 0;
    }
    *(uint8_t *)local_4c = *(uint8_t *)local_4c | 1;
    v2 = *(uint32_u *)&local_4c[4];
    v3 = ((uint32_t)((uint8_t)a2 ^ (uint8_t)v2) & 1) ^ v2;
    *(uint32_u *)&local_4c[4] = v3;
    *(uint32_u *)&local_4c[8] = v1;
    v4 = (struct s_14135feb0_0 *)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v3);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 0)) {
        v5 = a1->f0x14_32;
        if (v5 == 0) {
            return (uint64_t)v4;
        }
        v6 = (void *)a1->f0x18_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v4 = (struct s_14135feb0_0 *)sub_14135ee10(*(uint64_u *)(v6 + v8));
            if (v4 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (v9 != 0) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v10 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            v4 = (struct s_14135feb0_0 *)sub_14135feb0(v4, 3, local_40, 0);
        continue_b16:
            v8 = v8 + 8;
        } while (v7 != v8);
    } else {
        v11 = (struct s_14135feb0_0 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (v12 != 0) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v13 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        v4 = (struct s_14135feb0_0 *)sub_14135feb0(v11, 3, local_34, 0);
    }
    return (uint64_t)v4;
}

void sub_145753da0(struct s_145753da0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_14135feb0_0 *v7;
    uint8_t v8, v9, v11, v12;
    struct s_14135feb0_0 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xffffffbf;
    } else {
        v1 = 0;
    }
    *(uint8_t *)local_4c = *(uint8_t *)local_4c | 0x40;
    v2 = (uint32_t)(uint8_t)a2 << 6;
    *(uint32_u *)&local_4c[4] = (*(uint32_u *)&local_4c[4] & 0xffffffbf) | v2;
    *(uint32_u *)&local_4c[8] = v1;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2)   == 0), 0)) {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = (struct s_14135feb0_0 *)sub_14135ee10(*(uint64_u *)(v4 + v6));
            if (v7 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            sub_14135feb0(v7, 3, local_40, 0);
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v10 = (struct s_14135feb0_0 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        sub_14135feb0(v10, 3, local_34, 0);
    }
    return;
}

void sub_145753fe0(struct s_145753fe0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1412191d0_1 *v7;
    uint8_t v8, v9, v11, v12;
    struct s_1412191d0_1 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xffffffbf;
    } else {
        v1 = 0;
    }
    *(uint8_t *)local_4c = *(uint8_t *)local_4c | 0x40;
    v2 = (uint32_t)(uint8_t)a2 << 6;
    *(uint32_u *)&local_4c[4] = (*(uint32_u *)&local_4c[4] & 0xffffffbf) | v2;
    *(uint32_u *)&local_4c[8] = v1;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2)   == 0), 0)) {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v4 + v6));
            if (v7 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            sub_141360120(v7, 5, local_40, 0);
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v10 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        sub_141360120(v10, 5, local_34, 0);
    }
    return;
}

uint64_t sub_145754220(struct s_145754220_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4;
    struct s_1412191d0_1 *v3;
    void *v5;
    uint64_t v6, v7;
    uint8_t v8, v9, v11, v12;
    struct s_1412191d0_1 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xfffff7ff;
    } else {
        v1 = 0;
    }
    *(uint8_t *)&local_4c[1] = *(uint8_t *)&local_4c[1] | 8;
    v2 = *(uint32_u *)&local_4c[4];
    *(uint32_u *)&local_4c[4] = (v2 & 0xfffff7ff) | ((uint32_t)(uint8_t)a2 << 11);
    *(uint32_u *)&local_4c[8] = v1;
    v3 = (struct s_1412191d0_1 *)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v3 == 0), 0)) {
        v4 = a1->f0x14_32;
        if (v4 == 0) {
            return (uint64_t)v3;
        }
        v5 = (void *)a1->f0x18_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v3 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v5 + v7));
            if (v3 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (v8 != 0) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            v3 = (struct s_1412191d0_1 *)sub_141360120(v3, 5, local_40, 0);
        continue_b16:
            v7 = v7 + 8;
        } while (v6 != v7);
    } else {
        v10 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (v11 != 0) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        v3 = (struct s_1412191d0_1 *)sub_141360120(v10, 5, local_34, 0);
    }
    return (uint64_t)v3;
}

uint64_t sub_145754470(struct s_145754470_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4;
    struct s_1412191d0_1 *v3;
    void *v5;
    uint64_t v6, v7;
    uint8_t v8, v9, v11, v12;
    struct s_1412191d0_1 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xfffffeff;
    } else {
        v1 = 0;
    }
    *(uint8_t *)&local_4c[1] = *(uint8_t *)&local_4c[1] | 1;
    v2 = *(uint32_u *)&local_4c[4];
    *(uint32_u *)&local_4c[4] = (v2 & 0xfffffeff) | ((uint32_t)(uint8_t)a2 << 8);
    *(uint32_u *)&local_4c[8] = v1;
    v3 = (struct s_1412191d0_1 *)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v3 == 0), 0)) {
        v4 = a1->f0x14_32;
        if (v4 == 0) {
            return (uint64_t)v3;
        }
        v5 = (void *)a1->f0x18_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v3 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v5 + v7));
            if (v3 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (v8 != 0) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            v3 = (struct s_1412191d0_1 *)sub_141360120(v3, 5, local_40, 0);
        continue_b16:
            v7 = v7 + 8;
        } while (v6 != v7);
    } else {
        v10 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (v11 != 0) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        v3 = (struct s_1412191d0_1 *)sub_141360120(v10, 5, local_34, 0);
    }
    return (uint64_t)v3;
}

void sub_1457546c0(struct s_1457546c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1412191d0_1 *v7;
    uint8_t v8, v9, v11, v12;
    struct s_1412191d0_1 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xfffffbff;
    } else {
        v1 = 0;
    }
    *(uint8_t *)&local_4c[1] = *(uint8_t *)&local_4c[1] | 4;
    v2 = *(uint32_u *)&local_4c[4];
    *(uint32_u *)&local_4c[4] = (v2 & 0xfffffbff) | ((uint32_t)(uint8_t)a2 << 10);
    *(uint32_u *)&local_4c[8] = v1;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2)   == 0), 0)) {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v4 + v6));
            if (v7 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            sub_141360120(v7, 5, local_40, 0);
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v10 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        sub_141360120(v10, 5, local_34, 0);
    }
    return;
}

void sub_145754910(struct s_145754910_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1412191d0_1 *v7;
    uint8_t v8, v9, v11, v12;
    struct s_1412191d0_1 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xffffefff;
    } else {
        v1 = 0;
    }
    *(uint8_t *)&local_4c[1] = *(uint8_t *)&local_4c[1] | 0x10;
    v2 = *(uint32_u *)&local_4c[4];
    *(uint32_u *)&local_4c[4] = (v2 & 0xffffefff) | ((uint32_t)(uint8_t)a2 << 12);
    *(uint32_u *)&local_4c[8] = v1;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2)   == 0), 0)) {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v4 + v6));
            if (v7 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            sub_141360120(v7, 5, local_40, 0);
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v10 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        sub_141360120(v10, 5, local_34, 0);
    }
    return;
}

void sub_145754b60(struct s_145754b60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1412191d0_1 *v7;
    uint8_t v8, v9, v11, v12;
    struct s_1412191d0_1 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xffffff7f;
    } else {
        v1 = 0;
    }
    *(uint8_t *)local_4c = *(uint8_t *)local_4c | 0x80;
    v2 = (*(uint32_u *)&local_4c[4] & 0xffffff7f) | ((uint32_t)(uint8_t)a2 << 7);
    *(uint32_u *)&local_4c[4] = v2;
    *(uint32_u *)&local_4c[8] = v1;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2)   == 0), 0)) {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v4 + v6));
            if (v7 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            sub_141360120(v7, 5, local_40, 0);
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v10 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        sub_141360120(v10, 5, local_34, 0);
    }
    return;
}

void sub_145754db0(struct s_145754db0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1412191d0_1 *v7;
    uint8_t v8, v9, v11, v12;
    struct s_1412191d0_1 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xfffffdff;
    } else {
        v1 = 0;
    }
    *(uint8_t *)&local_4c[1] = *(uint8_t *)&local_4c[1] | 2;
    v2 = *(uint32_u *)&local_4c[4];
    *(uint32_u *)&local_4c[4] = (v2 & 0xfffffdff) | ((uint32_t)(uint8_t)a2 << 9);
    *(uint32_u *)&local_4c[8] = v1;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2)   == 0), 0)) {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v4 + v6));
            if (v7 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            sub_141360120(v7, 5, local_40, 0);
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v10 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        sub_141360120(v10, 5, local_34, 0);
    }
    return;
}

void sub_145755000(struct s_145755000_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_14135feb0_0 *v7;
    uint8_t v8, v9, v11, v12;
    struct s_14135feb0_0 *v10;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8] & 0xfdffffff;
    } else {
        v1 = 0;
    }
    *(uint8_t *)&local_4c[3] = *(uint8_t *)&local_4c[3] | 2;
    v2 = *(uint32_u *)&local_4c[4];
    *(uint32_u *)&local_4c[4] = (v2 & 0xfdffffff) | ((uint32_t)(uint8_t)a2 << 25);
    *(uint32_u *)&local_4c[8] = v1;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141362390)(a1, (uint8_t)v2)   == 0), 0)) {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = (struct s_14135feb0_0 *)sub_14135ee10(*(uint64_u *)(v4 + v6));
            if (v7 == NULL) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            sub_14135feb0(v7, 3, local_40, 0);
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else {
        v10 = (struct s_14135feb0_0 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        sub_14135feb0(v10, 3, local_34, 0);
    }
    return;
}

void sub_145755240(struct s_145755240_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;
    void *v5;
    uint64_t v6, v7;
    struct s_1412191d0_1 *v8;
    uint8_t v9, v10, v12, v13;
    struct s_1412191d0_1 *v11;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    sub_141705400(local_4c);
    *(uint32_u *)&local_4c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&local_4c[8];
    } else {
        v1 = 0;
    }
    v2 = *(uint32_u *)local_4c;
    *(uint32_u *)local_4c = v2 | 0x80000;
    v3 = (*(uint32_u *)&local_4c[4] & 0xfff7ffff) | ((uint32_t)(uint8_t)a2 << 19);
    *(uint32_u *)&local_4c[4] = v3;
    *(uint32_u *)&local_4c[8] = v1 & 0xfff7ffff;
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        *(uint32_u *)local_4c = v2 | 0x180000;
        *(uint32_u *)&local_4c[4] = v3 & 0xffefffff;
        *(uint32_u *)&local_4c[8] = v1 & 0xffe7ffff;
    }
    if (__builtin_expect(!!((uint8_t)sub_141362390(a1) == 0), 0)) {
        v4 = a1->f0x14_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)a1->f0x18_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v5 + v7));
            if (v8 == NULL) goto continue_b18;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                } else {
                    sub_1455db994();
                    v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
                    if (v10 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_40 = *(uint32_u *)local_4c;
                *(uint32_u *)&local_40[4] = *(uint32_u *)&local_4c[4];
            }
            *(uint32_u *)&local_40[8] = *(uint32_u *)&local_4c[8];
            sub_141360120(v8, 5, local_40, 0);
        continue_b18:
            v7 = v7 + 8;
        } while (v6 != v7);
    } else {
        v11 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_34 = *(uint32_u *)local_4c;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
            } else {
                sub_1455db994();
                v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_34[4] = *(uint32_u *)&local_4c[4];
                if (v13 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)local_34 = *(uint64_u *)local_4c;
        }
        *(uint32_u *)&local_34[8] = *(uint32_u *)&local_4c[8];
        sub_141360120(v11, 5, local_34, 0);
    }
    return;
}

void sub_1457554d0(struct s_1457554d0_0 *a1, uint128_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1405e8200_0 *v5;

    a1->f0x28_32 = 2;
    if ((uint8_t)sub_141362390(a1) != 0) {
        sub_1405e8200(a1->f0x8_64, a2, 1, 0); return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = (struct s_1405e8200_0 *)sub_14135ee10(*(uint64_u *)(v2 + v4));
        if (v5 != NULL) {
            sub_1405e8200(v5, a2, 1, 0);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
