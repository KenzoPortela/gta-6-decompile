#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141997770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/animation/animation_1419beda0.h"
#include "americas/src/sub_story/game/peds/peds_14213e740.h"
#include "americas/src/sub_story/game/task/ai_14345e520.h"
#include "americas/src/sub_story/game/task/ai_14345e5d0.h"
#include "americas/src/sub_story/game/task/ai_14345e5f0.h"
#include "americas/src/sub_story/game/task/ai_14345e600.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1457f2d80.h"

int32_t class_1464078d0::vf27(uint32_t a2, uint32_t a3)
{
    uint128_t xmm2;
    uint64_t v1, v2;
    uint32_t v3;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        v1 = a2;
        v2 = *(int32_u *)(g_146757ca8 + (v1 << 2)) + (uint64_t)g_146757ca8;
        switch (v1) {
        case 0:
            if (a3 == 1) {
                sub_1419978a0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_14345e5d0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14345e520(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                ((void (*)(FD_ANYARGS))sub_141997b70)(this, v2, xmm2, 168);
                return 0;
            }
            if (a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1457f2d80(this);
            return 0;
        case 3:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_14345e600(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14345e5f0(this);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_141997870(this);
                return 0;
            }
            if (a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_141997990(this);
            return 0;
        case 5:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v3 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v3;
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
    }
    return 0;
}

void sub_141997870(struct class_1464078d0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 142) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    return;
}

void sub_1419978a0(struct class_1464078d0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v10;
    struct s_1419978a0_32 *v4;
    void *v7, *v8;
    struct s_1419978a0_33 *v9;

    v1 = a1->f0x148_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = 0;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = 0;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
                        if (*(uint8_t *)(((char *)(v8)) + 48) != 4) {
                            v3 = 0;
                        } else {
                            v9 = (struct s_1419978a0_33 *)sub_14536abf0(*(uint32_u *)(((char *)(v8)) + 156));
                            if (v9 == NULL) {
                                v3 = 0;
                            } else {
                                v3 = ((uint64_t)(sub_14041e240(v9->f0x2c_32)));
                            }
                        }
                    } else {
                        v3 = 0;
                    }
                }
            }
        }
    }
    v10 = sub_140a40120(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), a1->f0x1a0_32, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 352)), v3, a1->f0x1d1_8);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v10); return;
}

void sub_141997990(struct class_1464078d0 *a1)
{
    uint32_t v1, v5, v6, v13, v19;
    uint64_t v2, v8, v9, v10, v11, v14;
    struct s_14213e740_1 *v3;
    struct s_141997990_34 *v4;
    struct s_141997990_35 *v7;
    bool v12;
    void *v15, *v16, *v17, *v18;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = a1->f0x148_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14213e740_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (__builtin_expect(!!(v8 == v11), 0)) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            sub_1419beda0(((struct class_1466d3ea0 *)(v16)), v3, 0x8208);
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0); return;
            }
            local_28 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_28, &local_38);
            v17 = ((char *)(v16)) + 352;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v17, local_38)) & 7) != 0) {
                *(uint128_t *)v17 = local_38;
            }
            v18 = ((char *)(v16)) + 640;
            v19 = *(uint32_u *)v18;
            if (((uint8_t)v19 & 0x20) == 0) {
                *(uint32_u *)v18 = v19 | 0x20;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0); return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_141997b70(struct class_1464078d0 *a1, uint64_t a2, uint128_t a3)
{
    bool v1;
    uint64_t v2, v3, v10;
    struct s_141997b70_32 *v4, *v9;
    struct s_141997b70_33 *v5;
    void *v6, *v8;
    struct s_141997b70_34 *v7;
    uint128_t v11, v12, v13, v15, v16;
    float v14;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[20];
    uint8_t local_118[224];

    v1 = (a1->f0x1d1_8 & 1) == 0;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = sub_1401a7910(a1->f0x1a4_32);
        if ((uint32_t)v2 < *(uint32_u *)&g_148763408) {
            v3 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    v4 = (struct s_141997b70_32 *)a1->f0x10_64;
    v5 = (struct s_141997b70_33 *)sub_144dd79f0(v4->f0x9c_32);
    if (v5 == NULL) {
        v3 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v6 = ((char *)((void *)a1)) + 472;
    if ((uint8_t)sub_1407fb410(v5, ((struct class_1461bf888 *)(v6))) != 0) {
        v3 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v7 = (struct s_141997b70_34 *)v5->f0x11e8_64;
    if (v7 != NULL && v7->f0x276b_8 != 0) {
        return;
    }
    if (!v1) {
        v8 = ((char *)((void *)a1)) + 352;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v8))) == 0) {
            v9 = v4;
        } else {
            *(ptr_u *)local_138 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_118)));
            *(ptr_u *)local_138 = (void *)&g_1466e16d8;
            *(uint32_u *)&local_118[180] = 0x3f800000;
            *(uint8_t *)&local_118[176] = 0;
            *(uint8_t *)&local_118[192] = 0;
            *(uint64_u *)&local_118[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_118[216] = 0x4234000041a00000;
            *(uint32_u *)&local_138[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_118)));
            v10 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_118[112] = 0;
            *(uint64_u *)&local_118[136] = v10;
            *(uint64_u *)&local_118[120] = 0;
            *(uint32_u *)&local_118[160] = 0xbf800000;
            *(uint32_u *)&local_118[152] = 0;
            *(uint8_t *)&local_118[176] = 0;
            *(uint8_t *)&local_118[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_138)), 1);
            sub_1405bd790(((struct class_1466e16d8 *)(local_138)), ((struct s_1401013c0_1 *)(v8)));
            sub_1405bd7f0(v5, ((struct s_140003340_34 *)(local_138)), ((struct class_1461bf888 *)(v6)));
            v9 = (struct s_141997b70_32 *)a1->f0x10_64;
        }
        local_158 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        sub_144dc3790(&local_158, &local_148);
        v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 432), local_148);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = *(float_u *)&g_1487633f8 + a1->f0x1a0_f32;
        v15 = (uint128_t)as_u32(v14 * v14);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
            return;
        }
        a3 = __clobbered_xmm2;
    }
    v16 = sub_1451e9e50(v4->f0xf8_16, (float)(int64_t)(uint64_t)*(uint32_u *)&g_14876340c, insert128(a3, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_148763410), 0, 32), 0x5b1aed9e);
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 > (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v16)) + a1->f0x1a4_32), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
    }
    return;
}
