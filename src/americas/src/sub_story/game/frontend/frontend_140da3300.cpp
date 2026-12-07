#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140676c50.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3d50.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1452dd770.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"
#include "americas/src/sub_story/game/task/ai_1457162c0.h"

int32_t class_1466596e0::vf1(struct class_14626b050 *a2)
{
    int32_t v1;
    uint64_t v2, v4, v8;
    bool v3;
    uint32_t v5, v6;
    float v7;
    struct s_140da3300_32 *v9;
    struct s_140da39a0_0 *v10;
    uint8_t local_50[8];
    uint8_t local_48[8];

    *(uint64_u *)local_50 = 0;
    v1 = a2->f0x10_32;
    v2 = VCALL(a2, 61)(a2);
    if ((uint32_t)sub_144dc06c0(a2->f0x90_32) > 300) {
        return 7;
    }
    v3 = v1 < 259;
    if (__builtin_expect(!!(v3), 0)) {
        if (v1 != 165) {
            if (__builtin_expect(!!(v1 != 160), 1)) {
                v4 = 0;
                v5 = 0;
                goto L_b6;
            }
            if (a2->f0x158_32 != 57) {
                v4 = 0;
                v5 = 0;
                goto L_b6;
            }
            return 7;
        }
    } else if ((uint32_t)(v1 - 259) > 1 && v1 != 641 && v1 != 621) {
        v4 = 0;
        v5 = 0;
        goto L_b6;
    }
    v6 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_50[4] = v6;
    v4 = VCALL(a2, 58)(a2);
    if (v4 == 0) {
        VCALL(a2, 59)(a2, local_48);
        v7 = *(float_u *)local_48;
        v4 = (((uint32_t)f32_to_i64_trunc(v7 + 1000.0f) << 20) & 0x3ff00000) | ((uint32_t)f32_to_i64_trunc(v7 + 10000.0f) & 0x3ff) | (((uint32_t)f32_to_i64_trunc(10000.0f + *(float_u *)&local_48[4]) << 10) & 0xffc00);
    }
    *(uint32_u *)local_50 = v4;
    v5 = v6;
L_b6:
    v8 = VCALL(a2, 61)(a2);
    v9 = (struct s_140da3300_32 *)this->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_140da3720(this, v9->f0x9c_32, v8, (uint32_t)v4, v5, v1) == 0), 0)) {
        if ((uint8_t)sub_140da3d50(v9, a2) != 0) {
            sub_140da3900(this, ((struct s_1400016d0_33 *)(this->f0x8_64)), a2);
            sub_140da3630(this, ((struct s_1405a6a00_1 *)(local_50)));
            if (__builtin_expect(!!(v3), 0)) {
                if (v1 != 221) {
                    return 7;
                }
                this->f0x58_64 = v2;
                return 7;
            }
            if ((uint32_t)(v1 - 259) < 2 || v1 == 621) goto L_b9;
            if (v1 != 641) {
                return 7;
            }
            goto L_b9;
        }
    }
    if ((uint32_t)(v1 - 259) > 1 && v1 != 641) {
        if (v1 != 621) {
            return 7;
        }
    }
L_b9:
    v10 = (struct s_140da39a0_0 *)sub_144d9f7c0(*(uint32_u *)(this->f0x8_64 + 156));
    if (v10 != NULL) {
        sub_140da39a0(v10, 1);
    }
    return 7;
}

uint64_t sub_140da3560(struct class_1467149b0 *a1)
{
    return ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(a1)))));
}

uint64_t class_1462a87e0::vf58()
{
    struct s_140da3570_32 *v1;

    v1 = (struct s_140da3570_32 *)this->vt->vf57(this);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        v1 = NULL;
    }
    return (uint64_t)v1;
}

void *class_1462a87e0__vf57(struct class_1462a87e0 *self)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140da35a0_32 *v3;
    void *v6, *v7;
    uint8_t v8;

    v1 = self->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return NULL;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return NULL;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48);
    if (v8 == 3) {
        return v7;
    }
    if (v8 == 2) {
        return ((void *)(sub_144eb3750(*(uint32_u *)(((char *)(v7)) + 156))));
    }
    return NULL;
}

void sub_140da3630(struct class_1466596e0 *a1, struct s_140da3630_1 *a2)
{
    if (a2->f0x4_32 == 0) {
        return;
    }
    sub_140da3960(((struct s_140005030_32 *)(((char *)((void *)a1)) + 56)), a2->f0x0_64); return;
}

uint64_t class_1462a8ca0::vf61()
{
    uint32_t v1, v3, v4, v6, v9, v10;
    struct s_140da3650_33 *v2;
    uint64_t v5, v7;
    struct s_140da3650_32 *v8;

    v1 = this->f0x110_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                return v5 + v3 * v2->f0x8_32;
            }
        }
    }
    v6 = this->f0xbc_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 != NULL) {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            return (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
        }
    }
    return 0;
}

int16_t sub_140da3720(struct class_1466596e0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    struct s_140da3720_32 *rax;
    uint32_t v1, v2, v3, v4, v5, v9, v11, v12, v19;
    uint16_t v6;
    struct s_140da3720_33 *v7;
    struct s_140da3720_34 *v8;
    struct s_140da3720_35 *v10;
    void *v13;
    struct s_140da3720_36 *v14;
    struct s_140da3720_37 *v15;
    uint128_t v16;
    struct s_140da3720_38 *v17;
    struct s_140da3720_39 *v18;
    uint8_t v20;
    bool v21;
    uint64_t v22;

    v1 = a6;
    v2 = a5;
    if (v2 != 0) {
        v3 = a1->f0x38_32;
        v4 = 0;
        while (v3 != v4) {
            rax = (struct s_140da3720_32 *)sub_140da38b0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 56)), v4);
            if (rax->f0x0_32 != a4) goto continue_b4;
            if (rax->f0x4_32 + 600 > v2) {
                return 513;
            }
            rax = (struct s_140da3720_32 *)513;
        continue_b4:
            v5 = v4 + 1;
            v4 = v5;
        }
    }
    v6 = ((uint64_t)rax & 0xffffffffffffff00) | 1;
    if (a3 != 0 && v1 == 221 && a1->f0x58_64 == a3) {
        return v6;
    }
    if (v1 == 39) {
        return 0;
    }
    v7 = (struct s_140da3720_33 *)sub_1450e1520(a2);
    if (v7 != NULL) {
        v8 = (struct s_140da3720_34 *)v7->f0x88_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = v8->f0x18_32;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) == 0) {
                    if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                        v13 = (void *)v10->f0x0_64;
                        if (v13 != NULL) {
                            v14 = (struct s_140da3720_36 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v13)) + v11 * v10->f0x8_32 + 156));
                            if (v14 != NULL) {
                                v15 = (struct s_140da3720_37 *)v14->f0x780_64;
                                if (v15 != NULL) {
                                    v16 = sub_1404e89c0(v15);
                                    v17 = (struct s_140da3720_38 *)v15->f0x28_64;
                                    v18 = (struct s_140da3720_39 *)v15->f0x10_64;
                                    v19 = v17->f0x4_32;
                                    v6 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
                                    if (__builtin_expect(!!(v18 == NULL), 1)) {
                                        v20 = 1;
                                    } else {
                                        v20 = v18->f0x4_32 != 12;
                                    }
                                    v21 = !(1.0f > as_f32((uint32_t)v16));
                                    if (v19 == 12) {
                                        return v6;
                                    }
                                    if ((v21 | v20) == 0) {
                                        return v6;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1452dd770(a2) != 0), 1)) {
        v22 = sub_144e238f0(a2);
        if (__builtin_expect(!!((uint8_t)v22 == 0), 1)) {
            return (v22 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

uint64_t sub_140da38b0(struct s_140da38c0_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_140da38c0(a1, a2)));
}

void *sub_140da38c0(struct s_140da38c0_0 *a1, uint32_t a2)
{
    int32_t v1, v2;

    v1 = a1->f0x4_32 - a1->f0x0_32;
    v2 = (v1 > -1 ? v1 : v1 + 3) + a2;
    return ((char *)((void *)a1)) + ((v2 - ((uint32_t)mulhi_u64((uint64_t)v2, 0xaaaaaaaaaaaaaaab) >> 1) * 3) << 3) + 8;
}

void sub_140da3900(struct class_1466596e0 *a1, struct s_140da3900_1 *a2, struct s_140da3900_2 *a3)
{
    struct s_140dbd4e0_0 *v1;

    v1 = (struct s_140dbd4e0_0 *)sub_144fdf400(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_140dbd4e0(v1, a3) == 0 && a3->f0x10_32 == 221) {
            sub_1457162c0(a1, a2, a3); return;
        }
    }
    return;
}

void sub_140da3960(struct s_140da3960_0 *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2;

    *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x4_32 << 3) + 8) = a2;
    v1 = (int64_t)(int32_t)a1->f0x4_32 + 1;
    a1->f0x4_32 = (uint32_t)v1 - (uint32_t)(v1 / 3 * 3);
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 < 3), 0)) {
        a1->f0x0_32 = v2 + 1;
    }
    return;
}

void sub_140da39a0(struct s_140da39a0_0 *a1, uint8_t a2)
{
    void *v1, *v2;
    uint32_t v3, v4, v6, v7, v12, v15, v19;
    uint64_t v5, v8, v21;
    int64_t v9, v10, v11, v16, v17, v18;
    uint8_t v13, v14;
    struct s_140da39a0_32 *v20;
    uint8_t local_41;
    uint64_t local_40;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(*(uint32_u *)v2) == 0), 1)) {
        return;
    }
    local_41 = 0;
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = a1->f0x6e9c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144e523e0(&local_40, v4);
        v5 = local_40;
        v6 = *(uint32_u *)&g_1492dd22c;
        v7 = v3 - v4;
        v8 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v9 = (uint32_t)v8 & 0x7fffffff;
        v10 = (int32_t)(*(uint32_u *)&g_1492dd230 - v6 + 1);
        v11 = v9 / v10;
        if ((int32_t)v11 != v11) __trap("de");
        v12 = (uint32_t)(v9 % v10) + v6;
        if (__builtin_expect(!!(v7 <= v12), 1)) {
            local_41 = 1;
            v13 = 1;
            v14 = 0;
        } else {
            v15 = *(uint32_u *)&g_1492dd234;
            v16 = ((uint32_t)(v8 >> 32) + (uint32_t)v8 * 0x5cdcfaa7) & 0x7fffffff;
            v17 = (int32_t)(*(uint32_u *)&g_1492dd238 - v15 + 1);
            v18 = v16 / v17;
            if ((int32_t)v18 != v18) __trap("de");
            v14 = v7 <= v12 + v15 + (uint32_t)(v16 % v17);
            v13 = 0;
        }
    } else {
        v13 = 0;
        v14 = 0;
    }
    if ((uint8_t)sub_140da3ba0(((struct s_1400016d0_33 *)(v1)), 0) == 0) {
        if ((uint8_t)sub_140676c50(*(uint32_u *)v2, 0) == 0) goto L_b5;
    }
    a1->f0x6e98_32 = 0;
    if (v13 != 0) {
        a1->f0x6e9c_32 = v3 - *(uint32_u *)&g_1492dd230;
        local_41 = 0;
        v13 = 0;
    }
L_b5:
    if (__builtin_expect(!!(((a2 ^ 1) | (v14 | v13)) == 0), 0)) {
        v19 = a1->f0x6e98_32;
        if (v19 != 0 && v3 - v19 < *(uint32_u *)&g_1492dd228) {
            v20 = (struct s_140da39a0_32 *)sub_144eda820(*(uint32_u *)v2);
            if (v20 != NULL && (v20->f0x36a_8 & 1) != 0) {
                a1->f0x6e9c_32 = v3;
                local_41 = 1;
            }
        }
    }
    v21 = sub_144e6ea40(*(uint32_u *)v2);
    if (v21 != 0) {
        sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v21))))), 0x988b13dc, &local_41, 0x8000);
    }
    if (a2 != 0) {
        a1->f0x6e98_32 = v3;
    }
    return;
}
