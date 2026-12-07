#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1ce80.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/network/network_140d04670.h"
#include "americas/src/sub_story/game/control/control_140d047a0.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dc590.h"
#include "americas/src/sub_story/game/renderer/renderer_144d87ef0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_144d1ce80(struct class_14672e790 *a1, void *a2, uint32_t a3)
{
    uint8_t local_11[1];

    a1->f0x44_32 = 0;
    sub_144d1ceb0((void *)a1 + 104, local_11, a2, a3);
    a1->f0x44_32 = 0;
    return;
}

void *sub_144d1ceb0(struct s_144d1ceb0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_144d1ceb0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    v1 = (struct s_144d1ceb0_32 *)a1->f0x8_64;
    v2 = v1->f0x44_32;
    v3 = v2 + a4;
    if (v1->f0x58_64 <= v3) {
        sub_144d1cf20(v1, v3);
        v1 = (struct s_144d1ceb0_32 *)a1->f0x8_64;
        v4 = v1->f0x44_32;
    } else if (v3 < v1->f0x48_32) {
        v4 = v2;
    } else {
        v1->f0x48_32 = v3;
        v4 = v2;
    }
    memcpy(v4 + v1->f0x50_64, a3, a4);
    v5 = a1->f0x8_64 + 68;
    *(uint32_u *)v5 = *(uint32_u *)v5 + a4;
    *(uint8_t *)a2 = 1;
    return a2;
}

void sub_144d1cf20(struct s_144d1cf20_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;
    uint32_t local_34;

    v2 = a2;
    v1 = a1->f0x58_64;
    v3 = v2 - v1;
    if (v2 > v1) {
        v4 = a1->f0x60_64;
        if (__builtin_expect(!!(v4 < v2), 0)) {
            v5 = a1->f0x50_64;
            v6 = (a2 >> 2) + v2;
            if (v4 != v6) {
                v7 = (v6 + 3) & 0xfffffffffffffffc;
                if (__builtin_expect(!!(v5 == 0), 0)) {
                    local_34 = 2;
                    v8 = *(ptr_u *)&g_14abcc310;
                    v5 = v8->vt->vf14__purecall(v8, (void *)a1 + 80, v7, &local_34);
                } else {
                    v9 = *(ptr_u *)&g_14abcc310;
                    v5 = v9->vt->vf11__purecall(v9, v5, v7);
                }
                a1->f0x50_64 = v5;
                a1->f0x60_64 = v7;
            }
        } else {
            v5 = a1->f0x50_64;
        }
        a1->f0x58_64 = v2;
        memset(v5 + v1, 0, v3);
    }
    a1->f0x48_32 = a2;
    if (a1->f0x44_32 > a2) {
        a1->f0x44_32 = a2;
    }
    return;
}

int8_t sub_144d1cfe0(void *a1, struct s_1445db0b0_2 *a2)
{
    uint8_t local_1[1];

    return sub_1445db0b0(a1 + 336, local_1, a2);
}

int8_t sub_144d1d000(void *a1)
{
    bool v1;

    v1 = (uint32_t)strcmp(a1, "variables") == 0;
    return v1;
}

int8_t sub_144d1d020(void *a1)
{
    bool v1;

    v1 = (uint32_t)strcmp(a1, "text") == 0;
    return v1;
}

int8_t sub_144d1d040(void *a1)
{
    bool v1;

    v1 = (uint32_t)strcmp(a1, "binary") == 0;
    return v1;
}

void sub_144d1d060(struct s_144d1d060_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144d1d060_32 *v1;
    struct s_144d1d060_34 *v2, *v5;
    uint32_t v3, v4;
    struct s_144d1d060_35 *v6;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_144d1d060_32 *)a1->f0x40_64;
    v2 = *(ptr_u *)(v1->f0x300_64 + 736);
    local_38 = (uint64_t)v2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 + 1;
    if ((uint8_t)sub_1402bf7b0(a1->f0x48_64, v2, 0) == 0) {
        v4 = v3;
        v5 = v2;
    } else {
        a1->f0x80_32 = a2;
        a1->f0x84_32 = a3;
        sub_144d87ef0(v1, &local_40, &local_38);
        v6 = (struct s_144d1d060_35 *)local_40;
        if (v6->f0x50_64 != (uint64_t)a1) {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770((void *)v6 + 80);
            v6->f0x50_64 = (uint64_t)a1;
        }
        v6->f0x60_64 = a2;
        v6->f0x68_64 = a3;
        sub_140d05cf0(a1, v6, 0);
        sub_1445dbb40(&local_40);
        v4 = v2->f0x18_32 - 1;
        v5 = (struct s_144d1d060_34 *)__clobbered_rdx;
    }
    v2->f0x18_32 = v4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_140d0a190(v2, v5); return;
    }
    return;
}

void sub_144d1d150(struct s_144d1d150_0 *a1)
{
    struct s_144d1d150_32 *v1;
    struct s_144d1d150_34 *v2, *v5;
    uint32_t v3, v4;
    struct s_144d1d150_35 *v6;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d1d150_32 *)a1->f0x40_64;
    v2 = *(ptr_u *)(v1->f0x300_64 + 760);
    local_28 = (uint64_t)v2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 + 1;
    if ((uint8_t)sub_1402bf7b0(a1->f0x48_64, v2, 0) == 0) {
        v4 = v3;
        v5 = v2;
    } else {
        sub_140d047a0(v1, &local_30, &local_28, 0);
        v6 = (struct s_144d1d150_35 *)local_30;
        if (v6->f0x50_64 != (uint64_t)a1) {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770((void *)v6 + 80);
            v6->f0x50_64 = (uint64_t)a1;
        }
        sub_140d05cf0(a1, v6, 0);
        sub_140d055a0(&local_30);
        v4 = v2->f0x18_32 - 1;
        v5 = (struct s_144d1d150_34 *)__clobbered_rdx;
    }
    v2->f0x18_32 = v4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_140d0a190(v2, v5); return;
    }
    return;
}

void sub_144d1d220(struct s_144d1d220_0 *a1)
{
    struct s_144d1d220_32 *v1;
    struct s_144d1d220_34 *v2, *v5;
    uint32_t v3, v4;
    struct s_144d1d220_35 *v6;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d1d220_32 *)a1->f0x40_64;
    v2 = *(ptr_u *)(v1->f0x300_64 + 728);
    local_28 = (uint64_t)v2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 + 1;
    if ((uint8_t)sub_1402bf7b0(a1->f0x48_64, v2, 0) == 0) {
        v4 = v3;
        v5 = v2;
    } else {
        sub_140d047a0(v1, &local_30, &local_28, 0);
        v6 = (struct s_144d1d220_35 *)local_30;
        if (v6->f0x50_64 != (uint64_t)a1) {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770((void *)v6 + 80);
            v6->f0x50_64 = (uint64_t)a1;
        }
        sub_140d05cf0(a1, v6, 0);
        sub_140d055a0(&local_30);
        v4 = v2->f0x18_32 - 1;
        v5 = (struct s_144d1d220_34 *)__clobbered_rdx;
    }
    v2->f0x18_32 = v4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_140d0a190(v2, v5); return;
    }
    return;
}

void sub_144d1d2f0(struct s_144d1d2f0_0 *a1, void *a2)
{
    struct s_144d1d2f0_32 *v1;
    struct s_141126d90_0 *v2;
    struct s_144d1d2f0_33 *v3;
    struct s_144d1d2f0_35 *v4;
    uint64_t v5;
    struct s_144d1d2f0_36 *v6, *v7;
    uint32_t v8, v11, v12, v13, v14, v15;
    int32_t v9;
    void *v10;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_38;

    v1 = (struct s_144d1d2f0_32 *)a1->f0x40_64;
    v2 = (struct s_141126d90_0 *)v1->f0x1c8_64;
    *(ptr_u *)local_58 = "flash.net.URLVariables";
    *(uint64_u *)&local_58[8] = 22;
    v3 = (struct s_144d1d2f0_33 *)sub_1411db8b0(v1, local_58, v2);
    local_68 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
    }
    v4 = (struct s_144d1d2f0_35 *)sub_140ea9360(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 16) + 536), a2);
    local_38 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(local_58, &local_38);
    local_60 = 0;
    v5 = sub_140d04910(v1, &local_60, v3, 1, local_58);
    v6 = (struct s_144d1d2f0_36 *)local_60;
    if ((uint8_t)v5 != 0) {
        sub_140ea9f40((void *)a1 + 136, v6);
    }
    if (__builtin_expect(!!(((((uint8_t)(uint64_t)v6 & 1) == 0) & (v6 != NULL)) != 1), 0)) {
        v7 = (struct s_144d1d2f0_36 *)__clobbered_rdx;
    } else {
        v8 = v6->f0x8_32;
        if ((v8 & 0x3fffff) == 0) {
            v7 = (struct s_144d1d2f0_36 *)__clobbered_rdx;
        } else {
            v9 = v8 - 1;
            v6->f0x8_32 = v9;
            v10 = (void *)(v6->f0x20_64 & 0xfffffffffffffffc);
            if (((uint32_t)v9 & 0x3fffff) == 0) {
                if (((uint32_t)v9 >> 24) & 1) {
                    v11 = (uint32_t)v9 | 0x800000;
                    v7 = (struct s_144d1d2f0_36 *)__clobbered_rdx;
                    v6->f0x8_32 = v11;
                } else {
                    v6->f0x8_32 = (uint32_t)v9 & 0x8ec00000;
                    if (v9 <= -1) {
                        sub_140d05660(v10, v6);
                    }
                    VCALL(v6, 2)(v6, 1);
                    v7 = (struct s_144d1d2f0_36 *)__clobbered_rdx;
                }
            } else {
                v12 = (uint32_t)v9 & 0x70000000;
                if (__builtin_expect(!!(v12 == 0x30000000), 0)) {
                    v7 = (struct s_144d1d2f0_36 *)(uint64_t)v12;
                } else if (((uint32_t)v9 & 0x81000000) == 0) {
                    sub_14044e720(v10, v6, 0);
                    v7 = v6;
                } else {
                    v13 = ((uint32_t)v9 & 0x8fffffff) | 0x30000000;
                    v7 = (struct s_144d1d2f0_36 *)(uint64_t)v12;
                    v6->f0x8_32 = v13;
                }
            }
        }
    }
    v14 = *(uint32_u *)local_58;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(local_58);
            v7 = (struct s_144d1d2f0_36 *)__clobbered_rdx;
        } else {
            sub_145282af0(local_58);
            v7 = (struct s_144d1d2f0_36 *)__clobbered_rdx;
        }
    }
    v15 = v4->f0x18_32;
    v4->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_140d0a190(v4, v7);
    }
    sub_140d04a30(&local_68);
    return;
}

void sub_144d1d4a0(struct s_144d1d4a0_0 *a1, void *a2)
{
    struct s_144d1d4a0_34 *v1;
    uint32_t v2, v3;
    uint64_t local_40;
    uint32_t local_38;

    v1 = (struct s_144d1d4a0_34 *)sub_140ea9360(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 16) + 536), a2);
    local_40 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_140ea9340(&local_38, &local_40);
    sub_145490090((void *)a1 + 136, &local_38);
    v2 = local_38;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(&local_38);
        } else {
            sub_145282af0(&local_38);
        }
    }
    v3 = v1->f0x18_32;
    v1->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    return;
}

void sub_144d1d530(struct s_144d1d530_0 *a1, struct s_144d1d530_1 *a2)
{
    struct s_140ea9f40_1 *v1;
    uint64_t local_30;
    uint64_t local_28;

    sub_1445dc590(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 744) + 208), &local_30);
    v1 = (struct s_140ea9f40_1 *)local_30;
    local_28 = (uint64_t)v1;
    sub_144d1ce80(v1, a2->f0x0_64, a2->f0x8_64);
    sub_140ea9f40((void *)a1 + 136, v1);
    sub_1445dbb40(&local_28);
    return;
}
