#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/text/text_141497230.h"
#include "americas/src/sub_story/game/text/text_14174acf0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/text/text_145f3bb50.h"

uint64_t sub_1417f3bf0(uint64_t a1, uint64_t a2, struct s_1417f3bf0_2 *a3, uint64_t a4)
{
    struct s_1417f3c70_0 *v1;
    struct s_1417f3bf0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_1417f3c70_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_1417f3c70(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        return sub_1417f3cb0(&local_10);
    }
    v2 = (struct s_1417f3bf0_33 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1417f3cb0(local_28);
    return sub_1417f3cb0(&local_10);
}

void sub_1417f3c70(struct s_1417f3c70_0 *a1, void *a2)
{
    sub_1417f3d80((void *)a1 + 64);
    if (*(uint64_u *)a2 != (uint64_t)a1) {
        a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        sub_1417f3cb0(a2);
        *(ptr_u *)a2 = a1;
    }
    return;
}

uint64_t sub_1417f3cb0(void *a1)
{
    struct s_1417f3cb0_32 *v1;
    int32_t v2, v4;
    int32_t v3;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return (uint64_t)a1;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = (void *)v1 - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return (uint64_t)a1;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        a1 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (((uint32_t)v3 & 0x3fffff) == 0) {
            if (!(((uint32_t)v3 >> 24) & 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (__builtin_expect(!!(v3 < 0), 0)) {
                    sub_140d05660(a1, v1);
                }
                return VCALL(v1, 2)(v1, 1);
            }
            v4 = (uint32_t)v3 | 0x800000;
        } else {
            if (((uint32_t)v3 & 0x70000000) == 0x30000000) {
                return (uint64_t)a1;
            }
            if (((uint32_t)v3 & 0x81000000) == 0) {
                return sub_14044e720(a1, v1, 0);
            }
            v4 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
        v1->f0x8_32 = v4;
    }
    return (uint64_t)a1;
}

void sub_1417f3d80(struct s_1417f3d80_0 *a1)
{
    uint64_t v1, v2, v3, v4, v9, v16, v17, v19;
    void *v5, *v6;
    uint32_t v7, v8, v10, v20, v21;
    struct s_145f3bb50_0 *v11, *v14, *v18;
    int64_t v12, v13, v15;
    uint8_t local_a4[4];
    uint8_t local_a0[16];
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x40_64;
    if (v1 == v2) {
        sub_1417f4090((void *)a1 + 56); return;
    }
    v3 = v1 - 1;
    local_90 = v3;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        do {
            v5 = (void *)(a1->f0x38_64 + (v4 << 5));
            *(uint32_u *)local_80 = *(uint32_u *)v5;
            v6 = v5 + 8;
            *(uint64_u *)&local_80[8] = *(uint64_u *)v6;
            *(uint128_u *)&local_80[16] = *(uint128_u *)(v5 + 16);
            v7 = *(uint32_u *)v5;
            if ((v7 & 0x1e) >= 10) {
                if ((v7 >> 9) & 1) {
                    sub_140d069b0(*(uint64_u *)v6);
                } else {
                    sub_145490100(v5);
                }
            }
            sub_14174acf0(a1, v4, sub_140e76630(a1, v3));
            sub_14174acf0(a1, v3, local_80);
            v8 = *(uint32_u *)local_80;
            if ((v8 & 0x1e) < 10) goto continue_b12;
            if ((v8 >> 9) & 1) {
                sub_141a1bbd0(local_80);
            } else {
                sub_145282af0(local_80);
            }
        continue_b12:
            v3 = v3 - 1;
            v4 = (uint32_t)v4 + 1;
            local_90 = v3;
        } while (v2 > v4);
    }
    v9 = (uint32_t)v4;
    *(uint32_u *)local_80 = 0;
    *(uint32_u *)local_60 = 0;
    *(uint64_u *)&local_80[8] = 0;
    *(uint64_u *)&local_60[8] = 0;
    if (__builtin_expect(!!(v3 > v9), 1)) {
        *(uint32_u *)local_a4 = 0;
        v10 = (uint32_t)v4 + 1;
        do {
            *(uint64_u *)local_a0 = v9;
            v11 = (struct s_145f3bb50_0 *)a1->f0x58_64;
            v12 = sub_145f3bb50(v11, local_a0);
            if (v12 < 0) {
                v13 = sub_145f3bb50(v11, &local_90);
                if (v13 < 0) goto continue_b22;
                sub_145490090(local_60, (void *)v11 + v13 * 56 + 40);
                sub_144d36760((void *)a1 + 88, &local_90);
                local_88 = v9;
                *(ptr_u *)local_a0 = &local_88;
                *(ptr_u *)&local_a0[8] = local_60;
            } else {
                sub_145490090(local_80, (void *)v11 + v12 * 56 + 40);
                v14 = (struct s_145f3bb50_0 *)a1->f0x58_64;
                v15 = sub_145f3bb50(v14, &local_90);
                if (v15 >= 0) {
                    sub_145490090(local_60, (void *)v14 + v15 * 56 + 40);
                    *(ptr_u *)local_a0 = &local_90;
                    *(ptr_u *)&local_a0[8] = local_80;
                    sub_144d35bd0((void *)a1 + 88, a1->f0x60_64, local_a0);
                    local_88 = v9;
                    *(ptr_u *)local_a0 = &local_88;
                    *(ptr_u *)&local_a0[8] = local_60;
                    sub_144d35bd0((void *)a1 + 88, a1->f0x60_64, local_a0);
                    goto continue_b22;
                }
                *(uint64_u *)local_a0 = v9;
                sub_144d36760((void *)a1 + 88, local_a0);
                *(ptr_u *)local_a0 = &local_90;
                *(ptr_u *)&local_a0[8] = local_80;
            }
            ((void (*)(FD_ANYARGS))sub_144d35bd0)((void *)a1 + 88, a1->f0x60_64, local_a0,   &v16);
            *(uint32_u *)local_a4 = (v16 & 0xffffffffffffff00) | 1;
        continue_b22:
            v9 = v10;
            v17 = local_90 - 1;
            local_90 = v17;
            v10 = v10 + 1;
        } while (v17 > v9);
        if ((*(uint8_t *)local_a4 & 1) != 0) {
            v18 = (struct s_145f3bb50_0 *)a1->f0x58_64;
            v19 = sub_144d36b90(v18, a1->f0x10_64);
            a1->f0x10_64 = v19;
            a1->f0x8_64 = sub_144d36be0(v18, 0, v19);
        }
    }
    v20 = *(uint32_u *)local_60;
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(local_60);
        } else {
            sub_145282af0(local_60);
        }
    }
    v21 = *(uint32_u *)local_80;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(local_80);
        } else {
            sub_145282af0(local_80);
        }
    }
    return;
}

void sub_1417f4090(struct s_1417f4090_0 *a1)
{
    uint64_t v1, v3, v4, v6;
    int64_t v2, v5, v7;

    v1 = a1->f0x8_64;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = (v1 << 5) - 32;
        v4 = 0;
        v5 = 1;
        for (;;) {
            v6 = a1->f0x0_64;
            sub_140596110(v6 + v4, v6 + v3);
            v2 = v2 - 1;
            v7 = v5 + 1;
            v3 = v3 - 32;
            v4 = v4 + 32;
            if (v5 >= v2) break;
            v5 = v7;
        }
    }
    return;
}
