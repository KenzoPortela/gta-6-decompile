#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/network/network_140114060.h"
#include "americas/src/sub_story/game/physics/physics_1401140d0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/script/script_142af81f0.h"
#include "americas/src/sub_story/game/peds/peds_143018f50.h"
#include "americas/src/sub_story/game/peds/peds_143a5a790.h"
#include "americas/src/sub_story/game/audio/audio_1440b5360.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_144fc0620(struct s_144fc0620_0 *a1, struct s_1401331f0_1 *a2, uint32_t a3)
{
    struct s_144fc0ae0_0 *v1;
    bool v2;
    uint64_t v3;

    v1 = (struct s_144fc0ae0_0 *)sub_144fc0740(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_144fc0a80(v1, a1, a2, a3) != 0) {
            return (void *)v1;
        }
    }
    v1 = (struct s_144fc0ae0_0 *)sub_144fc07f0(a1);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        if ((uint8_t)sub_144fc0a80(v1, a1, a2, a3) != 0) {
            return (void *)v1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144fc0700(a1) != 0), 0)) {
        v3 = sub_144fc0bf0(a1, a1, a2, a3);
        if (v3 != 0) {
            return (void *)v3;
        }
    }
    if (!v2) {
        v1 = (struct s_144fc0ae0_0 *)sub_144fc0830(a1);
        if (v1 == NULL) {
            return NULL;
        }
    }
    v1 = (struct s_144fc0ae0_0 *)sub_144fc0bf0(v1, a1, a2, a3);
    if (v1 == NULL) {
        return NULL;
    }
    return (void *)v1;
}

int32_t sub_144fc0700(struct s_144fc0710_0 *a1)
{
    return sub_144fc0710(a1);
}

int32_t sub_144fc0710(struct s_144fc0710_0 *a1)
{
    struct s_144fc0770_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144fc0770_0 *)sub_144f3f020(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_144fc0770(v1, 1);
        }
    }
    return 0;
}

uint64_t sub_144fc0740(uint32_t a1)
{
    struct s_144fc0740_32 *v1;

    v1 = (struct s_144fc0740_32 *)sub_144dd7510(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_14515da00(v1->f0x30_8, v1->f0x9c_32);
    }
    return 0;
}

int8_t sub_144fc0770(struct s_144fc0770_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    return sub_144ec11b0(a1->f0x130_32, ((uint64_t)(uint8_t)a2 << 3) + 2);
}

void *sub_144fc07f0(struct s_144fc07f0_0 *a1)
{
    struct s_144fc07f0_32 *v1;

    v1 = (struct s_144fc07f0_32 *)sub_144dd7510(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (sub_144eb3750(v1->f0x9c_32) == (uint64_t)a1) {
            return (void *)v1;
        }
    }
    return NULL;
}

void *sub_144fc0830(struct s_144fc0830_0 *a1)
{
    void *v1;
    struct s_144fc0830_32 *v2;

    v1 = (void *)sub_144fc0880(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    v2 = (struct s_144fc0830_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (void *)v2->f0x8f8_64;
        if (v1 == NULL) {
            v1 = (void *)v2->f0x8a8_64;
        }
    }
    return v1;
}

void *sub_144fc0880(struct s_144fc0880_0 *a1)
{
    struct s_144fc0880_34 *v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (struct s_144fc0880_34 *)sub_144fc08f0(a1->f0x9c_32, 66);
    if (v1 == NULL || v1->f0x30_8 != 2) {
        v1 = (struct s_144fc0880_34 *)sub_144fc08f0(a1->f0x9c_32, 2);
        if (v1 == NULL || v1->f0x30_8 != 2) {
            v1 = NULL;
        }
    }
    return (void *)v1;
}

uint64_t sub_144fc08f0(uint32_t a1, uint8_t a2)
{
    struct s_144fc08f0_32 *v1;

    v1 = (struct s_144fc08f0_32 *)sub_144fc0920(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144fc0990(v1->f0x24_32, v1->f0x28_64, a2);
}

void *sub_144fc0920(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf406 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void *sub_144fc0990(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_144fc0990_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_144fc0990_33 *v4;

    v1 = (struct s_144fc0990_32 *)sub_144fc0a20(a1, a2, a3, 1, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void *sub_144fc0a20(uint32_t a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    if (a3 == 0) {
        v2 = 0;
    } else {
        v3 = a1;
        if (a4 == 0) {
            v4 = 0;
            while ((*(uint8_t *)(a2 + 24) & a3) == 0) {
                v4 = v4 + 1;
                a2 = a2 + 32;
                if (__builtin_expect(!!(v3 == v4), 1)) {
                    return NULL;
                }
            }
        } else {
            v4 = 0;
            while (*(uint8_t *)(a2 + 24) != a3) {
                v4 = v4 + 1;
                if (v3 == v4) {
                    return NULL;
                }
                a2 = a2 + 32;
            }
        }
        v2 = v4;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return a2;
}

int8_t sub_144fc0a80(struct s_144fc0ae0_0 *a1, struct s_140d15620_1 *a2, struct s_1401331f0_1 *a3, uint32_t a4)
{
    if ((uint8_t)sub_144fc0c70(a1, a2, a4) == 0) {
        if ((uint8_t)sub_144fc0b20(a1, a2, a3) == 0) {
            if ((uint8_t)sub_144fc0ae0(a1, a3) == 0) {
                return sub_144fc0d00(a1, a3);
            }
        }
    }
    return 1;
}

int32_t sub_144fc0ae0(struct s_144fc0ae0_0 *a1, struct s_1401331f0_1 *a2)
{
    uint32_t v1;
    uint32_t local_14;

    if (a2 != NULL) {
        sub_1401331f0(&local_14, a2);
        v1 = local_14;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            return sub_140114060(a1->f0x9c_32, v1);
        }
    }
    return 0;
}

int8_t sub_144fc0b20(struct s_144fc0b20_0 *a1, struct s_140d15620_1 *a2, struct s_1401331f0_1 *a3)
{
    uint64_t v1, v3;
    struct s_1440b5360_0 *v2;
    uint8_t v4;
    uint32_t local_1c;

    if ((uint8_t)sub_144fc0b90(a1, a2) == 0) {
        return 0;
    }
    if (a3 != NULL) {
        v1 = sub_144fc0ba0(a1, a3);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return 1;
        }
    }
    v2 = (struct s_1440b5360_0 *)sub_144fc0920(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        local_1c = 1;
        v3 = sub_1440b5360(v2, &local_1c, a2, a3);
        v4 = 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
    }
    return 0;
}

int32_t sub_144fc0b90(struct s_144fc0db0_1 *a1, struct s_144fc0db0_0 *a2)
{
    return sub_144fc0db0(a2, a1);
}

int32_t sub_144fc0ba0(struct s_1401331f0_1 *a1, struct s_1401331f0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1401331f0(&local_1c, a1);
    v1 = local_1c;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1401331f0(&local_20, a2);
        v2 = local_20;
        if (v2 != 0) {
            v3 = sub_1401337d0(v1, v2);
            return v3;
        }
    }
    return 0;
}

uint64_t sub_144fc0bf0(struct s_14522cfc0_0 *a1, struct s_140d15620_1 *a2, struct s_1401331f0_1 *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144fc0ae0_0 *v3;
    uint8_t local_78[32];
    uint8_t local_58[40];

    v1 = (uint32_t)sub_14522cfb0(a1, local_58, 5);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(local_78 + (v2 << 3) + 32);
            if (v3 != NULL) {
                if ((uint8_t)sub_144fc0a80(v3, a2, a3, a4) != 0) {
                    return (uint64_t)v3;
                }
            }
            v2 = v2 + 1;
        } while (v1 != v2);
        v3 = NULL;
    } else {
        v3 = NULL;
    }
    return (uint64_t)v3;
}

int8_t sub_144fc0c70(struct s_144fc0c70_0 *a1, struct s_140d15620_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1440b54a0_0 *v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144fc0b90(a1, a2) == 0) {
        return 0;
    }
    sub_1401331f0(&local_2c, a1);
    v1 = local_2c;
    if (v1 != 0) {
        sub_142af81f0(&local_30, a3);
        if (v1 == local_30) {
            return 1;
        }
    }
    v2 = (struct s_1440b54a0_0 *)sub_144fc0920(a1->f0x9c_32);
    if (v2 != NULL) {
        local_34 = 1;
        v3 = sub_1440b54a0(v2, &local_34, a2, a3);
        v4 = 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
    }
    return 0;
}

int8_t sub_144fc0d00(struct s_144fc0d00_0 *a1, struct s_144fc0d00_1 *a2)
{
    struct s_144fc0d00_32 *v1;
    uint64_t v2, v4;
    struct s_144fc0d00_33 *v3;
    uint8_t v5;
    uint32_t v6;
    uint16_t v7;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144fc0d00_32 *)sub_144e59150(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = sub_144ef62d0(v1, 0);
    if (a1->f0x30_8 != 2) {
        return 0;
    }
    if ((uint8_t)v2 != 0) {
        v3 = (struct s_144fc0d00_33 *)a1->f0x20_64;
        v4 = sub_1401140d0(v3, a1->f0x9c_32);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        v5 = v2;
    } else {
        v6 = v1->f0x3c_32;
        if (!((v6 >> 11) & 1)) {
            v7 = v6;
            goto L_b5;
        }
        v3 = (struct s_144fc0d00_33 *)a1->f0x20_64;
        v5 = v2;
        v4 = v2;
    }
    if (v3 != NULL && (int32_t)v3->f0x410_32 < 0) {
        return 1;
    }
    if (v5 != 0) {
        if (__builtin_expect(!!(v3 == NULL || (v3->f0x413_8 & 8) == 0), 0)) {
            return 0;
        }
        return 1;
    }
    v7 = v1->f0x3c_32;
    v2 = v4;
L_b5:
    if ((v7 >> 10) & 1) {
        v3 = (struct s_144fc0d00_33 *)a1->f0x20_64;
        v4 = v2;
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x413_8 & 8) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
