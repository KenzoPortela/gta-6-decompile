#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fe270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/network/network_14054fc90.h"
#include "americas/src/sub_story/game/network/network_14054fcb0.h"
#include "americas/src/sub_story/game/network/network_14054fd30.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/audio/audio_1450c1500.h"
#include "americas/src/sub_story/game/audio/audio_1450c1550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1452fe270(struct s_1452fe270_0 *a1, struct s_1452fe270_1 *a2, struct s_1452fe270_2 *a3, uint64_t a4)
{
    uint64_t v1, v7, v8, v12, v15, v16, v17, v20;
    uint32_t v2, v3, v10, v11;
    uint8_t v4, v5, v6;
    void *v9, *v18, *v19;
    uint16_t v13, v14;
    uint32_t local_58;
    uint8_t local_50;
    uint32_t local_44;

    v1 = (uint32_t)a4;
    a1->f0x4c_32 = a2->f0x50_32;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)(((char *)((void *)a2)) + 64);
    a1->f0x9e_16 = a2->f0x5c_16;
    v2 = a2->f0x54_32;
    if (v2 != -1) {
        a1->f0x82_16 = v2;
    }
    v3 = a2->f0x58_32;
    if (v3 != -1) {
        a1->f0x80_16 = v3;
    }
    v4 = a1->f0xfa_8 & 0xdf;
    v5 = (a1->f0xf9_8 & 0xdf) | (a2->f0x61_8 << 5);
    a1->f0xf9_8 = v5;
    a1->f0xf9_8 = (v5 & 0xbf) | (a2->f0x61_8 << 6);
    a1->f0xfa_8 = v4 | (a2->f0x62_8 << 5);
    v6 = (a1->f0xfb_8 & 0xfe) | a2->f0x64_8;
    a1->f0xfb_8 = v6;
    a1->f0xfb_8 = (v6 & 0xfd) | (a2->f0x65_8 << 1);
    if (a3 != NULL) {
        if (a3->f0x4_32 != 0) {
            v7 = 0;
            v8 = a4;
            do {
                v9 = ((char *)((void *)a3)) + (v7 << 3);
                v10 = *(uint32_u *)(((char *)(v9)) + 12);
                v11 = *(uint32_u *)(((char *)(v9)) + 8);
                v12 = *(uint64_u *)(a1->f0x0_64 + 192);
                if (v12 != (uint64_t)class_1465f9850__vf24) {
                    if (v12 != (uint64_t)class_1465f9120__vf24) {
                        if (v12 != (uint64_t)class_1465f9ee0__vf24) {
                            local_58 = v10;
                            local_50 = 0;
                            ((fn_t)v12)(a1, v11, v1);
                        } else {
                            class_1465f9ee0__vf24((struct class_1465f9ee0 *)a1, v11, (uint8_t)a4, v8, v10, 0);
                        }
                    } else {
                        class_1465f9120__vf24((struct class_1465f9120 *)a1, v11, (uint8_t)a4, v8, v10, 0);
                    }
                } else {
                    class_1465f9850__vf24((struct class_1465f9850 *)a1, v11, (uint8_t)a4, v8, v10, 0);
                }
                v7 = v7 + 1;
                v8 = __clobbered_r9;
            } while (v7 < a3->f0x4_32);
        }
    }
    a1->f0x7e_8 = a4;
    v13 = a1->f0xd4_16;
    if (v13 != 0xffff) {
        v14 = v13;
    } else {
        v15 = (uint8_t)a4;
        sub_144dde7c0(&local_44, (uint8_t)a4);
        v16 = sub_14054fcb0(1600, (uint8_t)a4);
        if ((uint16_t)v16 == 0xffff) {
            sub_144dde7b0(local_44);
            v14 = a1->f0xd4_16;
        } else {
            v17 = v15 * 0x8ad0;
            v18 = (void *)(*(uint64_u *)&g_14ab73aa0 + v17);
            v15 = *(uint64_u *)(((char *)(v18)) + 0x8ac0);
            if (v15 == 0) {
                sub_14054fc90(((struct s_14054fc90_0 *)(v18)), (uint16_t)v16);
                sub_144dde7b0(local_44);
                v14 = a1->f0xd4_16;
            } else {
                v19 = (void *)(v15 + (uint16_t)v16 * *(uint32_u *)&g_14ab73a8c);
                sub_14054fd30(((struct s_14054fd30_0 *)(v19)));
                sub_14054fc90(((struct s_14054fc90_0 *)(v17 + *(uint64_u *)&g_14ab73aa0)), (uint16_t)v16);
                sub_144dde7b0(local_44);
                v15 = (uint64_t)v19 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0);
                v14 = v15 / *(uint32_u *)&g_14ab73a8c;
                a1->f0xd4_16 = v14;
            }
        }
        if (v14 == 0xffff) {
            return 16;
        }
        v1 = (v15 & 0xffffffffffffff00) | a1->f0x7e_8;
    }
    v20 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)(uint8_t)v1 * 0x8ad0 + 0x8ac0) + v14 * *(uint32_u *)&g_14ab73a8c;
    *(uint32_u *)(v20 + 1504) = a2->f0x38_32;
    *(uint64_u *)(v20 + 816) = a2->f0x10_64;
    *(v256_u *)(v20 + 1472) = *(v256_u *)(((char *)((void *)a2)) + 24);
    *(uint64_u *)(v20 + 800) = a2->f0x0_64;
    return 0;
}

void *class_1465f9850__vf24(struct class_1465f9850 *self, uint32_t a2, uint8_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v10;
    uint64_t v3, v6, v8, v9, v11, v12;
    int32_t v4;
    void *v5, *v7;

    v1 = a6;
    v2 = a5;
    if (((uint64_t)(sub_145046be0(((struct s_1404a5170_0 *)(self))))) != (uint64_t)self) {
        v3 = __clobbered_r9;
        return ((void *)(class_1465f9120__vf24((struct class_1465f9120 *)self, a2, a3, v3, a5, a6)));
    }
    v4 = self->f0x1a8_32;
    v5 = ((char *)((void *)self)) + 264;
    v6 = (int64_t)v4 << 3;
    if (v4 == 0) {
        v3 = __clobbered_r9;
    } else {
        v7 = v5;
        v8 = v6;
        for (;;) {
            if (*(uint32_u *)v7 != a2) goto continue_1452fe5b8;
            v9 = (uint64_t)v7 - (uint64_t)v5;
            if ((uint32_t)(v9 >> 3) != -1) {
                v10 = v9 >> 3;
                v3 = v8;
                goto L_b7;
            }
            v3 = v8;
            break;
        continue_1452fe5b8:
            v3 = v8 - 8;
            if (v8 != 8) {
                v7 = ((char *)(v7)) + 8;
                v8 = v3;
            } else {
                break;
            }
        }
        if (v4 == 20) {
            return ((void *)(class_1465f9120__vf24((struct class_1465f9120 *)self, a2, a3, v3, a5, a6)));
        }
    }
    self->f0x1a8_32 = v4 + 1;
    *(uint32_u *)(((char *)((void *)self)) + v6 + 264) = a2;
    v10 = v4;
L_b7:
    if ((int32_t)v10 >= 0) {
        v11 = (uint64_t)v10 << 3;
        *(uint32_u *)(((char *)((void *)self)) + v11 + 268) = v2;
        v12 = (uint64_t)self + ((uint64_t)(v10 >> 5) << 2) + 428;
        *(uint32_u *)v12 = (*(uint32_u *)v12 & ~((uint32_t)1 << (v10 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v10 & 0x1f)) & -(uint32_t)v1);
        return ((char *)(v5)) + v11;
    }
    return ((void *)(class_1465f9120__vf24((struct class_1465f9120 *)self, a2, a3, v3, a5, a6)));
}

uint64_t class_1465f9120__vf24(struct class_1465f9120 *self, uint32_t a2, uint8_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v6, v13, v21, v22;
    uint64_t v3, v5, v7, v10, v11, v12, v15, v18, v19, v23, v25;
    uint16_t v4, v14;
    int32_t v8, v16;
    void *v9, *v17, *v24;
    struct s_1452fe660_32 *v20;

    v1 = a6;
    v2 = a5;
    v3 = (uint64_t)a3 * 0x8ad0;
    v4 = self->f0x72_16;
    v5 = *(uint64_u *)&g_14ab73aa0 + v3 + 0x8ab8;
    v6 = *(uint32_u *)&g_14ab73a88;
    if (v4 != 0xffff) {
        v7 = *(uint64_u *)v5 + v4 * v6;
        v8 = *(uint32_u *)(v7 + 480);
        if (v8 != 0) {
            v9 = (void *)v7;
            v10 = (int64_t)v8 << 3;
            do {
                if (*(uint32_u *)v9 != a2) goto continue_1452fe6c3;
                v11 = (uint64_t)v9 - v7;
                if ((int32_t)(uint32_t)(v11 >> 3) > -1) {
                    v12 = v11 >> 3;
                    v13 = 0;
                    goto L_b13;
                }
                break;
            continue_1452fe6c3:
                v9 = ((char *)(v9)) + 8;
                v10 = v10 - 8;
            } while (v10 != 0);
        }
    }
    v14 = self->f0x74_16;
    if (v14 != 0xffff) {
        v15 = *(uint64_u *)v5 + v6 * v14;
        v16 = *(uint32_u *)(v15 + 480);
        if (v16 != 0) {
            v17 = (void *)v15;
            v18 = (int64_t)v16 << 3;
            do {
                if (*(uint32_u *)v17 == a2) {
                    v19 = (uint64_t)v17 - v15;
                    if ((int32_t)(uint32_t)(v19 >> 3) <= -1) break;
                    v12 = v19 >> 3;
                    v13 = 1;
                    goto L_b13;
                }
                v17 = ((char *)(v17)) + 8;
                v18 = v18 - 8;
            } while (v18 != 0);
        }
    }
    v20 = (struct s_1452fe660_32 *)((struct class_1465f9120 *)(self))->sub_1452fe820(0, a3);
    if (v20 != NULL) {
        v21 = v20->f0x1e0_32;
        if (v21 != 60) {
            v12 = v21;
            v13 = 0;
            goto L_b12;
        }
    }
    v20 = (struct s_1452fe660_32 *)((struct class_1465f9120 *)(self))->sub_1452fe820(1, a3);
    if (v20 == NULL) {
        return 0;
    }
    v22 = v20->f0x1e0_32;
    if (v22 == 60) {
        return 0;
    }
    v12 = v22;
    v13 = 1;
L_b12:
    v20->f0x1e0_32 = v12 + 1;
    *(uint32_u *)(((char *)((void *)v20)) + ((int64_t)(int32_t)v12 << 3)) = a2;
L_b13:
    if ((int32_t)v12 < 0) {
        return 0;
    }
    v23 = *(uint16_u *)(((char *)((void *)self)) + ((uint64_t)v13 << 1) + 114) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + v3 + 0x8ab8);
    v24 = (void *)(v23 + ((uint64_t)(uint32_t)v12 << 3));
    *(uint32_u *)(((char *)(v24)) + 4) = v2;
    v25 = v23 + ((uint64_t)((uint32_t)v12 >> 5) << 2) + 484;
    *(uint32_u *)v25 = (*(uint32_u *)v25 & ~((uint32_t)1 << ((uint32_t)v12 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v12 & 0x1f)) & -(uint32_t)v1);
    return (uint64_t)v24;
}

void *class_1465f9120::sub_1452fe820(uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3, v4, v8;
    uint16_t v2;
    void *v5, *v6, *v7, *v9;
    uint32_t local_2c;

    v1 = (uint64_t)this + ((uint64_t)a2 << 1) + 114;
    v2 = *(uint16_u *)v1;
    if (v2 == 0xffff) {
        v3 = a3;
        sub_144dde7c0(&local_2c, a3);
        v4 = sub_1450c1550(492, a3);
        if ((uint16_t)v4 == 0xffff) {
            sub_144dde7b0(local_2c);
        } else {
            v5 = *(ptr_u *)&g_14ab73aa0;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v7 = *(ptr_u *)(((char *)(v5)) + v3 * 0x8ad0 + 0x8ab8);
                if (v7 == NULL) {
                    v6 = NULL;
                } else {
                    v6 = ((char *)(v7)) + (uint16_t)v4 * *(uint32_u *)&g_14ab73a88;
                    memset(v6, 0, 492);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint64_u *)(((char *)(v6)) + 484) = 0;
                    }
                }
            }
            v8 = v3 * 0x8ad0;
            sub_1450c1500(((struct s_1450c1500_0 *)(v8 + *(uint64_u *)&g_14ab73aa0)), (uint16_t)v4, 1);
            sub_144dde7b0(local_2c);
            if (v6 != NULL) {
                *(uint16_u *)v1 = ((uint64_t)v6 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + v8 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
                return v6;
            }
        }
    } else {
        v9 = *(ptr_u *)&g_14ab73aa0;
        if (v9 != NULL) {
            return (void *)(v2 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v9)) + (uint64_t)a3 * 0x8ad0 + 0x8ab8));
        }
    }
    return NULL;
}

void *class_1465f9ee0__vf24(struct class_1465f9ee0 *self, uint32_t a2, uint8_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v10;
    uint64_t v3, v6, v8, v9, v11, v12;
    int32_t v4;
    void *v5, *v7;

    v1 = a6;
    v2 = a5;
    if (((uint64_t)(sub_145046be0(((struct s_1404a5170_0 *)(self))))) != (uint64_t)self) {
        v3 = __clobbered_r9;
        return ((void *)(class_1465f9120__vf24((struct class_1465f9120 *)self, a2, a3, v3, a5, a6)));
    }
    v4 = self->f0x1d0_32;
    v5 = ((char *)((void *)self)) + 416;
    v6 = (int64_t)v4 << 3;
    if (v4 == 0) {
        v3 = __clobbered_r9;
    } else {
        v7 = v5;
        v8 = v6;
        for (;;) {
            if (*(uint32_u *)v7 != a2) goto continue_1452fe9fe;
            v9 = (uint64_t)v7 - (uint64_t)v5;
            v10 = v9 >> 3;
            if ((uint32_t)(v9 >> 3) == -1) {
                v3 = v8;
                break;
            }
            v3 = v8;
            goto L_b7;
        continue_1452fe9fe:
            v3 = v8 - 8;
            if (v8 != 8) {
                v7 = ((char *)(v7)) + 8;
                v8 = v3;
            } else {
                break;
            }
        }
        if (v4 == 6) {
            return ((void *)(class_1465f9120__vf24((struct class_1465f9120 *)self, a2, a3, v3, a5, a6)));
        }
    }
    self->f0x1d0_32 = v4 + 1;
    *(uint32_u *)(((char *)((void *)self)) + v6 + 416) = a2;
    v10 = v4;
L_b7:
    if ((int32_t)v10 >= 0) {
        v11 = (uint64_t)v10 << 3;
        *(uint32_u *)(((char *)((void *)self)) + v11 + 420) = v2;
        v12 = (uint64_t)self + ((uint64_t)(v10 >> 5) << 2) + 468;
        *(uint32_u *)v12 = (*(uint32_u *)v12 & ~((uint32_t)1 << (v10 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v10 & 0x1f)) & -(uint32_t)v1);
        return ((char *)(v5)) + v11;
    }
    return ((void *)(class_1465f9120__vf24((struct class_1465f9120 *)self, a2, a3, v3, a5, a6)));
}
