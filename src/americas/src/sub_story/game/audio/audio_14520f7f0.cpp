#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb99d0.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/audio/audio_1450c1500.h"
#include "americas/src/sub_story/game/audio/audio_1450c1550.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145f0c510.h"

int32_t class_1465f8c50::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    uint32_t local_1c;

    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    v2 = (uint64_t)this->vt->vf23;
    if (__builtin_expect(!!(v2 != (uint64_t)sub_145f0c510), 0)) {
        ((fn_t)v2)(this, a4);
    } else {
        sub_144fb99d0(((struct s_14045f6e0_48 *)(a4)), ((struct s_140c3ccd0_3 *)(((char *)((void *)this)) + 256)));
    }
    if (v1 != 0) {
        return v1;
    }
    sub_144e65ca0(&local_1c, *(uint32_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 2));
    if (__builtin_expect(!!(local_1c > 0xfffffffd), 0)) {
        v3 = 7;
    } else {
        v4 = (uint32_t)sub_14520f8a0(this, a5);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v3 = v4;
        } else if (this->f0x198_8 != 0) {
            v3 = 0;
        } else {
            sub_145006230(((struct class_1465f9850 *)(this)));
            v3 = 0;
        }
    }
    return v3;
}

int32_t sub_14520f8a0(struct class_1465f8c50 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1, v5, v8, v9, v10, v15, v20, v23, v30, v32, v39;
    void *v2, *v3, *v12, *v14, *v21, *v29;
    uint8_t v4, v31, v36, v37;
    uint64_t v6, v7, v11, v13, v16, v17, v18, v19, v22, v24, v28, v33, v38;
    int64_t v25, v26, v27;
    int32_t v34, v35;
    uint8_t local_108[44];
    uint8_t local_dc[80];
    uint8_t local_8c[21];
    uint8_t local_70;
    uint8_t local_68[16];
    uint8_t local_54[20];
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
    v1 = a1->f0xfc_16;
    v2 = (void *)a1->f0x18_64;
    *(uint32_u *)&local_68[4] = 0;
    v3 = ((char *)(v2)) + (v1 & 0x1ff);
    v4 = *(uint8_t *)(((char *)(v3)) + 14);
    v5 = (uint32_t)v4 + 1;
    v6 = (uint32_t)(((uint64_t)v4 << 2) + 19) & 0xfffffff0;
    ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v5);
    v7 = (uint64_t)local_108 - v6;
    *(uint64_u *)&local_68[8] = v7;
    *(uint32_u *)local_68 = v5;
    v8 = (uint32_t)sub_145210070(a1, ((struct s_1400095e0_32 *)(local_68)));
    *(uint32_u *)local_54 = v8;
    if (v8 != 0) {
        v9 = v8;
    } else {
        v10 = *(uint32_u *)&local_68[4];
        if (a1->f0x198_8 != 0) {
            v11 = v10;
        } else {
            *(uint64_u *)&local_54[4] = a2;
            v12 = *(ptr_u *)&local_68[8];
            if (v10 == 0) {
                v13 = v10;
                v14 = v12;
                v15 = 0;
            } else {
                v16 = (uint64_t)v10 << 2;
                *(uint64_u *)&local_54[12] = v10;
                v17 = v16 - 4;
                v18 = 0;
                for (;;) {
                    v14 = ((char *)(v12)) + v18;
                    if ((uint8_t)sub_14520fcd0(a1, ((struct s_14006a390_32 *)(v3)), *(uint8_t *)v14) != 0) break;
                    v18 = v18 + 4;
                    if (v16 == v18) {
                        v11 = *(uint64_u *)&local_54[12];
                        a2 = *(uint64_u *)&local_54[4];
                        goto L_b16;
                    }
                }
                if (v17 == v18) {
                    v13 = *(uint64_u *)&local_54[12];
                    v15 = v13;
                } else {
                    v19 = v18 + 4;
                    do {
                        v20 = *(uint32_u *)(((char *)(v12)) + v19);
                        if ((uint8_t)sub_14520fcd0(a1, ((struct s_14006a390_32 *)(v3)), (uint8_t)v20) == 0) {
                            *(uint32_u *)v14 = v20;
                            v14 = ((char *)(v14)) + 4;
                        }
                        v19 = v19 + 4;
                    } while (v16 != v19);
                    v13 = *(uint64_u *)&local_54[12];
                    v15 = *(uint32_u *)&local_68[4];
                }
            }
            v21 = ((char *)(v12)) + (v13 << 2);
            if (v14 == v21) {
                v11 = v15;
                a2 = *(uint64_u *)&local_54[4];
            } else {
                memmove(v14, v21, (v15 - v13) << 2);
                v11 = *(uint32_u *)&local_68[4] - (uint32_t)(((uint64_t)v21 - (uint64_t)v14) >> 2);
                a2 = *(uint64_u *)&local_54[4];
            }
        }
    L_b16:
        if ((uint32_t)v11 == 0) {
            v9 = 20;
        } else {
            v22 = *(uint64_u *)&g_14ab7ef38;
            v23 = *(uint32_u *)(((char *)(v3)) + 10);
            v24 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v24;
            v25 = (uint32_t)v24 & 0x7fffffff;
            v26 = (int32_t)v11;
            v27 = v25 / v26;
            if ((int32_t)v27 != v27) __trap("de");
            v28 = (uint32_t)(v25 % v26);
            v29 = *(ptr_u *)&local_68[8];
            local_70 = 0;
            v30 = *(uint32_u *)(((char *)(v29)) + (v28 << 2));
            v31 = *(uint8_t *)(((char *)(v3)) + 25);
            if (v31 <= 3) {
                sub_14520fdb0(&local_70, ((void *)(*(uint64_u *)(g_1465fa590 + ((uint64_t)v31 << 3)))), v30, v11);
            }
            v32 = *(uint32_u *)(((char *)(v3)) + 2);
            v33 = sub_144fc21d0(&local_70, v23);
            v34 = a1->f0x128_32;
            *(uint32_u *)&local_108[40] = v34;
            if (v34 != 0) {
                memcpy(local_108, ((char *)((void *)a1)) + 256, (int64_t)v34 << 2);
            }
            v35 = a1->f0x144_32;
            *(uint32_u *)&local_dc[24] = v35;
            if (v35 != 0) {
                memcpy(local_dc, ((char *)((void *)a1)) + 300, (int64_t)v35 << 2);
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_dc[28] = a1->f0x148_64;
                if (v36 != 0) {
                    *(uint64_u *)&local_dc[36] = a1->f0x150_64;
                } else {
                    sub_1455db994();
                    v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_dc[36] = a1->f0x150_64;
                    if (v37 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint64_u *)&local_dc[28] = a1->f0x148_64;
                *(uint64_u *)&local_dc[36] = a1->f0x150_64;
            }
            *(uint8_t *)&local_dc[44] = a1->f0x158_8;
            *(v256_u *)&local_dc[48] = *(v256_u *)(((char *)((void *)a1)) + 348);
            sub_14520fcb0(local_8c, ((char *)((void *)a1)) + 380);
            *(uint128_u *)&local_8c[2] = *(uint128_u *)(((char *)((void *)a1)) + 382);
            *(uint32_u *)&local_8c[17] = a1->f0x18d_32;
            *(uint64_u *)(v7 - 16) = a2;
            *(ptr_u *)(v7 - 8) = local_54;
            v38 = sub_14520fe40(((uint64_t)(uint32_t)v33 << 32) | v32, a1, ((struct s_140140740_2 *)(((char *)((void *)a1)) + 120)), ((struct s_140203450_3 *)(local_108)), __unset(stack_28), __unset(stack_30));
            sub_144ed3190(((struct class_1465f9850 *)(a1)), 0, ((void *)(v38)));
            v39 = *(uint32_u *)local_54;
            if (v39 != 0) {
                v9 = v39;
            } else {
                if (a1->f0x198_8 == 0) {
                    sub_14520fd60(a1, (uint8_t)v30);
                }
                v9 = 0;
            }
            sub_144de1380(local_8c);
        }
    }
    return v9;
}

void *sub_14520fcb0(void *a1, void *a2)
{
    *(uint16_u *)a1 = 0xffff;
    sub_144fb9aa0(a1, *(uint16_u *)a2);
    return a1;
}

int8_t sub_14520fcd0(struct class_1465f8c50 *a1, struct s_14520fcd0_1 *a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v6, v7;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_14520fd30(a1);
    if (__builtin_expect(!!((int8_t)v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = a3;
        if (__builtin_expect(!!((uint32_t)(int8_t)a2->f0x1b_8 == v3), 0)) {
            v2 = 1;
        } else {
            v4 = (uint8_t)v1;
            v5 = v4 - 1;
            v6 = 0;
            for (;;) {
                if (v5 == v6) {
                    v7 = v4;
                    break;
                }
                v7 = v6 + 1;
                if ((uint32_t)*(int8_t *)(((char *)((void *)a2)) + v6 + 28) == v3) break;
                v6 = v7;
            }
            v2 = v7 < v4;
        }
    }
    return v2;
}

int8_t sub_14520fd30(struct class_1465f8c50 *a1)
{
    void *v1;
    uint64_t v2;
    int8_t v3;

    v1 = (void *)a1->f0x18_64;
    v2 = (uint32_t)a1->f0xfc_16 & 0x1ff;
    if (__builtin_expect(!!(a1->f0x199_8 == 1), 0)) {
        v3 = *(uint8_t *)(((char *)(v1)) + v2 + 1);
        if (v3 > -1) {
            return v3;
        }
    }
    return *(uint8_t *)(((char *)(v1)) + v2 + 26);
}

void sub_14520fd60(struct class_1465f8c50 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (uint8_t)sub_14520fd30(a1);
    if (v1 >= 1) {
        v2 = a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff);
        v3 = *(uint8_t *)v2;
        *(uint8_t *)(v3 + v2 + 27) = a2;
        *(uint8_t *)v2 = ((uint32_t)v3 + 1) % (uint8_t)v1;
    }
    return;
}

void *sub_14520fdb0(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_14520fdf0(a1, 8, a2, shadow_2);
    return a1;
}

void *sub_14520fdf0(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = (int32_t)strlen(a1);
        sub_144e4cc60(((char *)(a1)) + v1, a2 - v1, a3, a4);
    }
    return a1;
}

uint64_t sub_14520fe40(uint64_t a1, struct class_1465f8c50 *a2, struct s_14520fe40_2 *a3, struct s_140355ca0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5, v9, v10, v11;
    struct class_1465f9010 *v7;
    uint16_t v8;
    uint32_t local_44;

    v1 = a3->f0x6_8;
    v2 = (void *)a6;
    sub_144dde7c0(&local_44, v1);
    v3 = sub_1450c1550(312, v1);
    if (__builtin_expect(!!((uint16_t)v3 != 0xffff), 1)) {
        v4 = *(ptr_u *)&g_14ab73aa0;
        v5 = (uint64_t)v1 * 0x8ad0;
        v6 = *(ptr_u *)(((char *)(v4)) + v5 + 0x8ab8);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = NULL;
        } else {
            v7 = ((struct class_1465f9010 *)(((char *)(v6)) + (uint16_t)v3 * *(uint32_u *)&g_14ab73a88));
            ((struct class_1465f9010 *)(v7))->ctor();
            v4 = *(ptr_u *)&g_14ab73aa0;
        }
        sub_1450c1500(((struct s_1450c1500_0 *)(((char *)(v4)) + v5)), (uint16_t)v3, 0);
        sub_144dde7b0(local_44);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            *(uint32_u *)v2 = 14;
            return 0;
        }
        ((struct class_1465f9010 *)(v7))->ctor();
        if (a2 == NULL) {
            v8 = 0xffff;
        } else {
            v8 = ((uint64_t)a2 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a3->f0x6_8 * 0x8ad0 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
        }
        v7->f0xe0_16 = v8;
        v7->f0x100_64 = a1;
        v9 = a5;
        v10 = (uint64_t)v7->vt->vf11;
        if (__builtin_expect(!!(v10 != (uint64_t)class_1465f9010__vf11), 0)) {
            v11 = ((fn_t)v10)(v7, 0, a3, a4, v9);
        } else {
            v11 = class_1465f9010__vf11(v7, 0, a3, a4, v9);
        }
        *(uint32_u *)v2 = v11;
        if (__builtin_expect(!!((uint32_t)v11 != 0), 0)) {
            v7->vt->vf10(v7, 1);
            return 0;
        }
        v7->f0xf7_8 = v7->f0xf7_8 | 2;
        return (uint64_t)v7;
    }
    sub_144dde7b0(local_44);
    *(uint32_u *)v2 = 14;
    return 0;
}

struct class_1465f9010 *class_1465f9010::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f9010_vtbl *)((void *)&g_1465f9010));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_64 = 0xbff0000000000000;
    this->f0x118_64 = 0xffffffffffffffff;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    this->f0x12c_16 = 0xffff;
    sub_144ddb0d0(((char *)((void *)this)) + 302);
    sub_144e65ca0(((char *)((void *)this)) + 304, 0xffffffff);
    this->f0x134_16 = 0;
    this->f0x136_8 = 0;
    return this;
}

int32_t sub_145210070(struct class_1465f8c50 *a1, struct s_145210070_1 *a2)
{
    uint64_t v1, v16, v20, v25, v26;
    void *v2, *v6, *v8, *v9, *v13, *v19, *v21, *v23, *v24, *v28;
    uint32_t v3, v4, v5, v7, v10, v11, v12, v17, v22, v27;
    uint16_t v14;
    struct s_145210070_33 *v15;
    struct s_145210070_32 *v18;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff);
    v2 = (void *)(v1 + 19);
    v3 = 0xffffffff;
    v4 = 0;
    do {
        v5 = v3 + 1;
        v6 = (void *)(v1 + ((uint64_t)(v5 >> 5) << 2));
        if ((*(uint32_u *)(((char *)(v6)) + 15) >> (v5 & 0x1f)) & 1) {
            v8 = (void *)a2->f0x8_64;
            v7 = a2->f0x4_32;
            a2->f0x4_32 = v7 + 1;
            *(uint32_u *)(((char *)(v8)) + ((uint64_t)v7 << 2)) = v5;
        }
        v9 = (void *)(v1 + 14);
        v10 = (*(uint32_u *)(((char *)(v6)) + 19) & ((uint32_t)1 << ((uint8_t)v5 & 0x1f))) == 0 ? v5 : v4;
        v3 = v5;
        v4 = v10;
    } while (v3 < *(uint8_t *)v9);
    if (*(uint32_u *)v2 == 0) {
        return 0;
    }
    sub_144e65ca0(&local_48, 0xffffffff);
    v11 = *(uint32_u *)(v1 + 2);
    if (__builtin_expect(!!(v11 == -1), 1)) {
        return 7;
    }
    sub_145367850(&local_44, v11);
    v12 = local_44;
    local_48 = v12;
    if (v12 > 0xfffffffd) {
        return 7;
    }
    v13 = (void *)(v1 + 23);
    v14 = *(uint16_u *)v13;
    if (__builtin_expect(!!(v14 == 0), 1)) {
        v15 = (struct s_145210070_33 *)sub_145366470(v12);
        if (__builtin_expect(!!(v15 == NULL || (v15->f0xbc_8 & 0x40) == 0), 0)) {
            *(uint16_u *)v13 = 0xffff;
            v16 = 0;
        } else {
            v17 = ((uint32_t)mulhi_u64((uint64_t)v15 - *(uint64_u *)&g_14a9246e8, 0xf3a0d52cba872337) >> 11) + 1;
            *(uint16_u *)v13 = v17;
            v16 = v17;
        }
    } else {
        v16 = v14;
    }
    if ((uint16_t)(v16 + 1) < 2) {
        v18 = (struct s_145210070_32 *)sub_145366470(v12);
    } else {
        v18 = (struct s_145210070_32 *)(*(uint64_u *)&g_14a9246e8 + (uint64_t)(uint16_t)v16 * 2152 - 2152);
    }
    if (__builtin_expect(!!(v18 == NULL), 1)) {
        a1->f0x198_8 = 1;
        v19 = (void *)a2->f0x8_64;
        a2->f0x4_32 = 1;
        *(uint32_u *)v19 = v10;
        return 0;
    }
    if ((uint8_t)sub_1452102d0(v18->f0xa8_32, v18->f0xbc_8, v12) == 0) {
        return 0;
    }
    v20 = 0;
    for (;;) {
        if (!((*(uint32_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)v20 >> 5) << 2)) >> ((uint32_t)v20 & 0x1f)) & 1)) goto continue_b34;
        v21 = (void *)a2->f0x8_64;
        v22 = a2->f0x4_32;
        if (v22 == 0) {
            v23 = v21;
        } else {
            v24 = v21;
            v25 = (uint64_t)v22 << 2;
            while (*(uint32_u *)v24 != (uint32_t)v20) {
                if (v25 == 4) goto continue_b34;
                v24 = ((char *)(v24)) + 4;
                v25 = v25 - 4;
            }
            if (v25 == 4) {
                v23 = v24;
            } else {
                v26 = 4;
                v23 = v24;
                do {
                    v27 = *(uint32_u *)(((char *)(v24)) + v26);
                    if (v27 != (uint32_t)v20) {
                        *(uint32_u *)v23 = v27;
                        v23 = ((char *)(v23)) + 4;
                    }
                    v26 = v26 + 4;
                } while (v25 != v26);
            }
        }
        v28 = ((char *)(v21)) + ((uint64_t)v22 << 2);
        if (v23 != v28) {
            memmove(v23, v28, (a2->f0x4_32 - (uint64_t)v22) << 2);
            a2->f0x4_32 = a2->f0x4_32 - (uint32_t)(((uint64_t)v28 - (uint64_t)v23) >> 2);
        }
    continue_b34:
        if ((uint32_t)v20 < *(uint8_t *)v9) {
            v20 = (uint32_t)(v20 + 1);
        } else {
            break;
        }
    }
    a1->f0x199_8 = 1;
    return 0;
}

int8_t sub_1452102d0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    return (a1 == a3) & (a2 >> 3);
}
