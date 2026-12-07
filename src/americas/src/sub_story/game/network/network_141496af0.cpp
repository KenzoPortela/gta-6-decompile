#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/text/text_141497230.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_1421562a0.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

void sub_141496af0(uint64_t a1, uint64_t a2, struct s_141496af0_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6)
{
    sub_141496b10(((struct s_141496b10_0 *)(a3->f0x10_64)), a4, a5, ((struct s_140d3fc30_0 *)(a6))); return;
}

void sub_141496b10(struct s_141496b10_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_140d3fc30_0 *a4)
{
    uint32_t v1, v2, v5, v7, v8, v14;
    struct s_141496b10_32 *v3;
    int32_t v4, v6, v15, v16, v17;
    struct s_141496b10_33 *v9;
    struct class_146731200 *v10, *v13;
    bool v11;
    uint64_t v12;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[4];

    local_60 = 0;
    if (a3 == 0) {
        v1 = a1->f0x40_32;
        v2 = 0;
        v3 = ((struct s_14006aff0_33 *)(((char *)((void *)a1)) + 64));
        local_5c = v1 - v2;
    } else {
        sub_140d3fc30(a4, local_58, &local_60);
        if (*(uint8_t *)local_58 != 1) {
            return;
        }
        v4 = local_60;
        v5 = a1->f0x40_32;
        if (v4 < 0) {
            v6 = v4 + v5;
        } else {
            v6 = v4;
        }
        local_5c = v5;
        v7 = ~(v6 >> 31) & v6;
        local_60 = v7;
        if (a3 == 1) {
            v8 = v5;
            v2 = v7;
            v3 = ((struct s_14006aff0_33 *)(((char *)((void *)a1)) + 64));
            local_5c = v8 - v2;
        } else {
            sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a4)) + 32)), local_58, &local_5c);
            if (*(uint8_t *)local_58 == 0) {
                return;
            }
            v2 = v7;
            v3 = ((struct s_14006aff0_33 *)(((char *)((void *)a1)) + 64));
        }
    }
    v9 = (struct s_141496b10_33 *)a1->f0x28_64;
    v10 = (struct class_146731200 *)sub_140d04ce0(v9->f0x80_32, ((void *)(*(uint64_u *)(v9->f0x98_64 + 72))));
    v11 = v10 == NULL;
    if (v11) {
        v12 = (uint64_t)local_58;
        v13 = NULL;
    } else {
        ((struct class_146731200 *)(v10))->ctor(v9);
        v12 = (uint64_t)local_58;
        v13 = v10;
    }
    *(uint32_u *)v12 = 0;
    *(uint64_u *)(v12 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v12)), v13);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_58)));
    v14 = *(uint32_u *)local_58;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
        }
    }
    sub_141496cc0(((struct s_140e76630_0 *)(v3)), v2, local_5c, ((struct class_146731200 *)(v11 ? (uint64_t)v10 : (uint64_t)v10 + 64)));
    if (a3 < 3) {
        return;
    }
    v15 = local_60;
    v16 = v3->f0x0_32;
    v17 = v16 < v15 ? v16 : v15;
    local_60 = v17;
    sub_141496ff0(((struct s_141496ff0_0 *)(v3)), (int64_t)v17, a3 - 2, ((struct s_14041fc70_0 *)(((char *)((void *)a4)) + 64)));
    return;
}

void sub_141496cc0(struct s_141496cc0_0 *a1, uint64_t a2, uint64_t a3, struct class_146731200 *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v13, v14;
    struct s_141496cc0_32 *v9;
    uint32_t v11;
    void *v12;
    uint64_t local_48;

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x40_64;
    v2 = v1 - a2;
    if (v1 > a2) {
        v3 = a3 < v2 ? a3 : v2;
        if (a4 != NULL && v3 + a2 > a2) {
            v4 = a2 << 5;
            v5 = v3;
            do {
                sub_141496e10(a4, ((struct s_14041fc70_0 *)(a1->f0x38_64 + v4)));
                v4 = v4 + 32;
                v5 = v5 - 1;
            } while (v5 != 0);
            v1 = a1->f0x40_64;
        }
        if (v1 == v3) {
            sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 56)), ((void *)(a1->f0x50_64)), 0);
        } else {
            v6 = a1->f0x38_64;
            local_48 = (uint64_t)a4;
            v7 = a2 << 5;
            v8 = v3 << 5;
            v9 = (struct s_141496cc0_32 *)(v6 + (v7 + v8) - 32);
            v10 = v3;
            do {
                v11 = v9->f0x0_32;
                if ((v11 & 0x1e) <= 9) goto continue_b10;
                if ((v11 >> 9) & 1) {
                    sub_141a1bbd0(v9);
                } else {
                    sub_145282af0(v9);
                }
            continue_b10:
                v9 = ((struct s_14041fc70_0 *)(((char *)((void *)v9)) - 32));
                v10 = v10 - 1;
            } while (v10 != 0);
            v12 = (void *)(v7 + a1->f0x38_64);
            memmove(v12, ((char *)(v12)) + v8, (a1->f0x40_64 - v3 - a2) << 5);
            a1->f0x40_64 = a1->f0x40_64 - v3;
        }
    }
    sub_141497230(a1, a2, a3, a4);
    v13 = a1->f0x10_64;
    if (v13 != 0) {
        v14 = v13 + 1;
    } else {
        v14 = a1->f0x40_64;
    }
    a1->f0x0_64 = v14;
    return;
}

void sub_141496e10(struct s_141496e10_0 *a1, struct s_141496e10_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    if (v1 != a1->f0x40_64) {
        a1->f0x10_64 = v1;
        *(ptr_u *)local_20 = ((char *)((void *)a1)) + 16;
        *(ptr_u *)&local_20[8] = a2;
        sub_144d35bd0(((char *)((void *)a1)) + 88, a1->f0x60_64, ((struct s_144d35bd0_2 *)(local_20)));
    } else {
        sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 56)), ((void *)(a1->f0x50_64)), v1 + 1);
        v2 = a1->f0x38_64 + (a1->f0x40_64 << 5);
        *(uint32_u *)(v2 - 32) = a2->f0x0_32;
        *(uint64_u *)(v2 - 24) = a2->f0x8_64;
        *(uint128_u *)(v2 - 16) = *(uint128_u *)(((char *)((void *)a2)) + 16);
        v3 = a2->f0x0_32;
        if ((v3 & 0x1e) > 9) {
            if ((v3 >> 9) & 1) {
                sub_140d069b0(((void *)(a2->f0x8_64)));
            } else {
                sub_145490100(a2);
            }
        }
    }
    a1->f0x0_64 = a1->f0x0_64 + 1;
    return;
}

uint64_t sub_141496eb0(struct s_141496eb0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v9, v10, v11, v13, v14;
    struct s_141496eb0_32 *v2;
    uint32_t v3;
    struct class_14663bde0 *v8, *v12;
    struct class_14663bde0 *v15;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 > a3) {
        v2 = (struct s_141496eb0_32 *)((v1 << 5) + a1->f0x0_64 - 32);
        do {
            v3 = v2->f0x0_32;
            if ((v3 & 0x1e) <= 9) goto continue_b12;
            if ((v3 >> 9) & 1) {
                sub_141a1bbd0(v2);
            } else {
                sub_145282af0(v2);
            }
        continue_b12:
            v1 = v1 - 1;
            v2 = ((struct s_14041fc70_0 *)(((char *)((void *)v2)) - 32));
        } while (a3 != v1);
        v4 = a1->f0x10_64 >> 1;
        if (v4 <= a3) {
            a1->f0x8_64 = a3;
            return v4;
        }
        if (a3 == 0) goto L_b21;
        v5 = a1->f0x0_64;
        v6 = (a3 + 3) & 0xfffffffffffffffc;
        v7 = v6 << 5;
        if (v5 != 0) {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = v8->vt->vf11__purecall(v8, v5, v7);
            a1->f0x0_64 = v4;
            goto L_b8;
        }
        v9 = (uint64_t)local_30;
    } else {
        v4 = a1->f0x10_64;
        if (v4 >= a3) {
            a1->f0x8_64 = a3;
            return v4;
        }
        v10 = (a3 >> 2) + a3;
        if (v4 == v10) {
            a1->f0x8_64 = a3;
            return v4;
        }
        if (v10 == 0) goto L_b21;
        v11 = a1->f0x0_64;
        v6 = (v10 + 3) & 0xfffffffffffffffc;
        v7 = v6 << 5;
        if (v11 != 0) {
            v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = v12->vt->vf11__purecall(v12, v11, v7);
            a1->f0x0_64 = v4;
            goto L_b8;
        }
        v9 = (uint64_t)local_2c;
    }
    *(uint32_u *)v9 = 2;
    v4 = VCALL(a2, 10)(a2, v7, v9);
    a1->f0x0_64 = v4;
    goto L_b8;
L_b21:
    v13 = a1->f0x0_64;
    if (v13 == 0) {
        v14 = 0;
        a1->f0x10_64 = v14;
        a1->f0x8_64 = a3;
        return v4;
    }
    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v15->vt->vf12__purecall(v15, v13);
    v4 = 0;
    v6 = 0;
    a1->f0x0_64 = v4;
L_b8:
    a1->f0x10_64 = v6;
    a1->f0x8_64 = a3;
    return v4;
}

void sub_141496ff0(struct s_141496ff0_0 *a1, uint64_t a2, uint32_t a3, struct s_141497150_2 *a4)
{
    uint64_t v1, v2, v3, v5, v6, v8, v9;
    void *v4, *v7;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = a3;
    v2 = a1->f0x40_64;
    if (v2 <= a2) {
        if (v2 != a2) {
            v3 = a1->f0x8_64;
            if (v3 <= a2) {
                if (a1->f0x10_64 >= a2) {
                    sub_144d3a920(a1, a2, v1);
                    a1->f0x10_64 = a1->f0x10_64 + v1;
                } else {
                    a1->f0x10_64 = a2 + v1 - 1;
                }
            } else {
                sub_144d3a920(a1, v3, v1);
                a1->f0x8_64 = a2;
                a1->f0x10_64 = a1->f0x10_64 + v1;
            }
            if (a3 == 0) {
                a1->f0x0_64 = a1->f0x0_64 + v1;
                return;
            }
            v4 = ((char *)((void *)a1)) + 88;
            v5 = v1;
            do {
                *(ptr_u *)local_50 = &local_58;
                local_58 = a2;
                *(ptr_u *)&local_50[8] = a4;
                sub_144d35bd0(v4, a1->f0x60_64, ((struct s_144d35bd0_2 *)(local_50)));
                a2 = a2 + 1;
                a4 = ((struct s_14041fc70_0 *)(((char *)((void *)a4)) + 32));
                v5 = v5 - 1;
            } while (v5 != 0);
            a1->f0x0_64 = a1->f0x0_64 + v1;
            return;
        }
        if (a3 != 0) {
            v6 = v1;
            do {
                sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 56)), ((void *)(a1->f0x50_64)), a1->f0x40_64 + 1);
                sub_1421562a0(((struct s_140057970_32 *)(a1->f0x38_64 + (a1->f0x40_64 << 5) - 32)), a4);
                a4 = ((struct s_14041fc70_0 *)(((char *)((void *)a4)) + 32));
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v7 = (void *)a1->f0x58_64;
        if (v7 == NULL || *(uint64_u *)v7 == 0) {
            a1->f0x0_64 = a1->f0x0_64 + v1;
            return;
        }
        v8 = a1->f0x8_64;
    } else {
        if (a3 != 0) {
            v9 = v1;
            do {
                sub_141497150(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 56)), a2, a4);
                a2 = a2 + 1;
                a4 = ((struct s_14041fc70_0 *)(((char *)((void *)a4)) + 32));
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        v8 = a1->f0x8_64;
        if (v8 == 0) {
            a1->f0x0_64 = a1->f0x0_64 + v1;
            return;
        }
    }
    sub_144d3a920(a1, v8, v1);
    a1->f0x8_64 = a1->f0x8_64 + v1;
    a1->f0x10_64 = a1->f0x10_64 + v1;
    a1->f0x0_64 = a1->f0x0_64 + v1;
    return;
}

__regs_t sub_141497150(struct s_141497150_0 *a1, uint64_t a2, struct s_141497150_2 *a3)
{
    uint64_t v1, v5, v6;
    uint128_t v2;
    void *v3, *v4, *v7, *v8;
    uint32_t v9;

    v1 = a1->f0x8_64;
    ((uint64_t (*)(FD_ANYARGS))sub_141496eb0)(a1, a1->f0x18_64, v1 + 1,   &v2);
    v3 = (void *)a1->f0x0_64;
    if (v1 != -1) {
        if (v3 != NULL) {
            v4 = ((char *)(v3)) + (v1 << 5);
            *(uint32_u *)v4 = 0;
            *(uint64_u *)(((char *)(v4)) + 8) = 0;
            v3 = (void *)a1->f0x0_64;
        }
    }
    v5 = a1->f0x8_64 - 1;
    v6 = v5 - a2;
    if (v5 > a2) {
        v7 = ((char *)(v3)) + (a2 << 5);
        memmove(((char *)(v7)) + 32, v7, v6 << 5);
        v3 = (void *)a1->f0x0_64;
        v2 = __clobbered_xmm0;
    }
    if (v3 == NULL) {
        return __regs(  (uint64_t)v3,   v2);
    }
    v8 = ((char *)(v3)) + (a2 << 5);
    *(uint32_u *)v8 = a3->f0x0_32;
    *(uint64_u *)(((char *)(v8)) + 8) = a3->f0x8_64;
    v2 = *(uint128_u *)(((char *)((void *)a3)) + 16);
    *(uint128_u *)(((char *)(v8)) + 16) = v2;
    v9 = a3->f0x0_32;
    if ((v9 & 0x1e) > 9) {
        if ((v9 >> 9) & 1) {
            return __tailcall(sub_140d069b0(((void *)(a3->f0x8_64))));
        }
        return __tailcall(sub_145490100(a3));
    }
    return __regs(  v9,   v2);
}
