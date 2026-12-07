#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d02850.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"
#include "americas/src/sub_story/game/scene/scene_145487a70.h"

int32_t sub_142d02850(void *a1, struct s_142d02850_1 *a2)
{
    struct s_142d02850_32 *v1;
    uint64_t v2;

    v1 = (struct s_142d02850_32 *)sub_1451f5350(a2->f0xc0_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v1->f0x90_32 = 2;
        v2 = sub_145487a70(a1 + 8, a2, 0);
        v1->f0x90_32 = 0;
    }
    return v2;
}

void sub_142d028b0(struct s_142d028b0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 9) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

struct s_142d02920_16 *sub_142d02920(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_142d02920_16 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x4_32;
    if (v2 != v1->f0x0_32) {
        v1->f0x4_32 = v2 + 1;
        *(uint64_u *)((void *)v1 + ((uint64_t)v2 << 3) + 8) = a2 | (a3 << 32);
    }
    return v1;
}

void sub_142d02950(struct s_142d02950_0 *a1, struct s_142d02950_1 *a2)
{
    struct s_142d02950_32 *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20;
    void *v9;
    struct s_142d02950_33 *v11;
    struct s_142d02950_34 *v12;

    v1 = (struct s_142d02950_32 *)a1->f0x100_64;
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 1)(v1, 0xc8724875);
    v3 = (struct s_142d02950_32 *)a1->f0x100_64;
    if ((uint8_t)v2 == 0) {
        v4 = VCALL(v3, 1)(v3, 0x6762324b);
        v5 = (struct s_142d02950_32 *)a1->f0x100_64;
        if ((uint8_t)v4 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xc261b563)   == 0) {
                return;
            }
            v6 = (struct s_142d02950_32 *)a1->f0x100_64;
            if (v6->f0x18_16 == 0) {
                return;
            }
            v7 = 0;
            for (;;) {
                v8 = v7 << 3;
                v9 = *(ptr_u *)(v6->f0x10_64 + v8);
                v10 = VCALL(v9, 1)(v9, 0xc8724875);
                v11 = *(ptr_u *)(v6->f0x10_64 + v8);
                if ((uint8_t)v10 == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11, 0x6762324b)   == 0) goto continue_b18;
                    v12 = *(ptr_u *)(v6->f0x10_64 + v8);
                    v13 = v12->f0x28_32;
                    v14 = v12->f0x2c_32;
                } else {
                    v13 = v11->f0x10_32;
                    v14 = v11->f0x14_32;
                }
                v15 = a2->f0x0_64;
                v16 = a2->f0x8_64;
                if (v15 == 0) {
                    ((fn_t)v16)((uint32_t)v13, (uint32_t)v14, v14);
                } else {
                    ((fn_t)v16)(v15, v13, v14);
                }
            continue_b18:
                v7 = v7 + 1;
                if (v7 >= v6->f0x18_16) {
                    return;
                }
            }
        }
        v17 = v5->f0x28_32;
        v18 = v5->f0x2c_32;
    } else {
        v17 = v3->f0x10_32;
        v18 = v3->f0x14_32;
    }
    v19 = a2->f0x0_64;
    v20 = a2->f0x8_64;
    if (v19 == 0) {
        ((fn_t)v20)((uint32_t)v17, (uint32_t)v18, v18); return;
    }
    ((fn_t)v20)(v19, v17, v18); return;
}

uint64_t sub_142d02a60(struct s_142d02a60_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (*(uint32_u *)v1 == a2) {
        v1 = (void *)a1->f0x8_64;
        *(uint8_t *)v1 = 1;
    }
    return (uint64_t)v1;
}

uint64_t sub_142d02a70(struct s_142d02a70_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        v1 = a1->f0x20_64;
        *(uint8_t *)v1 = 0;
    } else {
        v1 = sub_141229210(a2, a1->f0x0_64, a1->f0x8_64, a1->f0x10_64, a1->f0x18_64);
        *(uint8_t *)a1->f0x20_64 = v1;
    }
    return v1;
}

int32_t sub_142d02ab0(void *a1, struct s_142d02ab0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_142d02ab0_32 *v1;
    uint64_t v2, v3, v5, v8, v10, v11;
    uint32_t v4;
    void *v6, *v7, *v9;

    v1 = (struct s_142d02ab0_32 *)sub_1451f5350(a2->f0xc0_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x60_64;
        v4 = v1->f0x90_32;
        v1->f0x60_64 = (uint64_t)a1;
        if (a3 == 0) {
            v5 = 432;
        } else {
            if (a3 != 1) {
                v2 = 0;
                goto L_b19;
            }
            v5 = 448;
        }
        v6 = a1 + v5;
        v7 = v6 + 8;
        if (*(uint16_u *)v7 == 0) {
            v2 = 0;
        } else if (a4 != 1) {
            v8 = 0;
            for (;;) {
                v9 = *(ptr_u *)(*(uint64_u *)v6 + (v8 << 3));
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 2))(v9)   != a4) goto continue_b15;
                v10 = sub_142d02850(v9, a2);
                if (__builtin_expect(!!((uint8_t)v10 != 0), 1)) {
                    v2 = (v10 & 0xffffffffffffff00) | 1;
                    break;
                }
            continue_b15:
                v8 = v8 + 1;
                if (v8 >= *(uint16_u *)v7) {
                    v2 = 0;
                    break;
                }
            }
        } else {
            v11 = 0;
            for (;;) {
                v2 = sub_142d02850(*(uint64_u *)(*(uint64_u *)v6 + (v11 << 3)), a2);
                if ((uint8_t)v2 != 0) break;
                v11 = v11 + 1;
                if (v11 >= *(uint16_u *)v7) break;
            }
        }
    L_b19:
        v1->f0x60_64 = v3;
        v1->f0x90_32 = v4;
    }
    return v2;
}

uint64_t sub_142d02bb0(void *a1, uint32_t a2, struct s_142d02bd0_1 *a3)
{
    return sub_142d02bd0(a1 + ((uint32_t)(a2 != 0) << 4) + 432, a3);
}

void *sub_142d02bd0(struct s_142d02bd0_0 *a1, struct s_142d02bd0_1 *a2)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_1d8[56];
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[128];
    uint8_t local_118[256];

    if (sub_1451f5350(a2->f0xc0_64) == 0 || a1->f0x8_16 == 0) {
        return NULL;
    }
    local_1a0 = 0;
    local_19c = 0;
    sub_142d02c80(a1, a2, &local_19c, local_118, &local_1a0, local_198);
    v1 = local_19c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = sub_14503ff50(0.0, local_1a0);
    if (v1 < 1) {
        return NULL;
    }
    v3 = 0;
    while (!(*(float_u *)(local_1d8 + (v3 << 2) + 64) >= as_f32((uint32_t)v2))) {
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return NULL;
        }
    }
    return *(ptr_u *)(local_1d8 + (v3 << 3) + 192);
}

void sub_142d02c80(struct s_142d02c80_0 *a1, struct s_142d02850_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_142d02c80_32 *v4;
    int32_t v5;
    float v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a1->f0x8_16 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 2))(v4)   != 0) goto continue_b6;
        if ((uint8_t)sub_142d02850(v4, a2) == 0) goto continue_b6;
        v5 = *(uint32_u *)a3;
        if (__builtin_expect(!!(v5 <= 31), 1)) {
            *(ptr_u *)(a4 + ((int64_t)v5 << 3)) = v4;
            v6 = *(float_u *)v1 + v4->f0x1c_f32;
            *(float_u *)v1 = v6;
            *(float_u *)(v2 + ((int64_t)v5 << 2)) = v6;
            *(uint32_u *)a3 = v5 + 1;
        }
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < a1->f0x8_16);
    return;
}
