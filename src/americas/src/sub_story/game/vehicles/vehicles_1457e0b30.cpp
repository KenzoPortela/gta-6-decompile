#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e0b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1412668b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/renderer/renderer_14164f6c0.h"
#include "americas/src/sub_story/game/text/text_1417b3b00.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fee9e0.h"
#include "americas/src/sub_story/game/audio/audio_1426f1950.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/renderer/renderer_145794200.h"
#include "americas/src/sub_story/game/task/ai_145ca39a0.h"

int32_t sub_1457e0b30(struct s_1457e0de0_0 *a1, struct s_1457e0de0_1 *a2, void *a3)
{
    if ((void *)a1 != a2) {
        return sub_1457e0de0(a1, a2, a3);
    }
    return 0;
}

struct s_1457e0b40_0 *sub_1457e0b40(struct s_1457e0b40_0 *a1, struct s_1457e0b40_1 *a2)
{
    sub_14164d6f0(a1, a2);
    *(uint128_t *)(((char *)((void *)a1)) + 352) = *(uint128_t *)(((char *)((void *)a2)) + 352);
    a1->f0x170_64 = a2->f0x170_64;
    a1->f0x178_32 = a2->f0x178_32;
    a1->f0x17c_8 = a2->f0x17c_8;
    return a1;
}

int32_t sub_1457e0ba0(struct s_1457e0ba0_0 *a1, struct s_1457e0ba0_1 *a2, struct s_140bc95a0_1 *a3)
{
    uint64_t rax;

    if ((a1->f0xe2_8 & 4) != 0) {
        return sub_145794230(a1, a2, a3);
    }
    if ((a2->f0xe2_8 & 4) == 0) {
        return sub_145794230(a1, a2, a3);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

void sub_1457e0bc0(struct s_1457e0bc0_0 *a1, struct s_1457e0bc0_1 *a2)
{
    struct s_1457e0bc0_32 *v1;
    struct s_1457e0bc0_33 *v2;
    uint8_t v3, v8;
    uint32_t v4, v5, v7, v10, v14, v17, v18;
    struct s_1457e0bc0_34 *v6;
    struct s_1457e0bc0_35 *v9;
    uint64_t v11, v13, v15;
    struct s_1457e0bc0_36 *v12;
    void *v16;
    uint8_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct s_1457e0bc0_32 *)sub_141169b70(a1->f0x9c_32);
    if (v1 != NULL) {
        if (v1->f0x13c_32 == -1) {
            v1->f0x13c_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    if (__builtin_expect(!!((a2->f0xe1_8 & 8) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_145ca39a0(a1, 0, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_1457e0bc0_33 *)sub_140871a00();
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x15c_8;
    v4 = a2->f0xe0_64;
    v5 = a2->f0x174_32;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 320);
    v6 = (struct s_1457e0bc0_34 *)sub_144de7c70(a2->f0x118_32);
    if (v6 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v6->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    v11 = ((uint64_t)(sub_144f3a220(a2->f0x100_32)));
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v13 = v12->f0x0_64;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v14 = 0x1ffff;
        v15 = v12->f0x8_32;
        v16 = (void *)v12->f0x28_64;
    } else {
        v15 = v12->f0x8_32;
        v16 = (void *)v12->f0x28_64;
        v17 = (uint32_t)((v11 - v13) / v15) & 0x1ffff;
        v14 = (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    }
    local_4c = v14;
    v18 = (uint32_t)(((uint64_t)a1 - v13) / v15) & 0x1ffff;
    local_50 = (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    ((struct class_14621e7e0 *)((struct class_14621e7e0 *)v2))->ctor(a2->f0xc0_32, a2->f0x170_32, &local_50, ((uint64_t)(&local_4c)), v7, ((uint64_t)(&local_48)), v5, (uint8_t)((v4 >> 27) & 1), v3 == 2);
    sub_1412668b0(a2->f0x150_64, &local_54);
    if ((local_54 & 1) != 0) {
        v2->f0xe6_8 = 1;
    }
    if ((uint8_t)sub_141fee9e0(((void *)(a2->f0x150_64)), 1) != 0) {
        v2->f0xe7_8 = 1;
    }
    sub_140871790(a1->f0x9c_32, v2); return;
}

int32_t sub_1457e0de0(struct s_1457e0de0_0 *a1, struct s_1457e0de0_1 *a2, void *a3)
{
    uint64_t v1, v3, v5;
    uint16_t v2;
    struct s_145524260_1 *v4;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = sub_1457e0f80(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    a1->f0x178_32 = a2->f0x178_32;
    a1->f0xe0_64 = a1->f0xe0_64 | a2->f0xe0_64;
    v2 = a2->f0x158_16;
    if (a1->f0x158_16 < v2) {
        a1->f0x158_16 = v2;
        VCALL(a2, 4)(a2, local_38);
        *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)local_38;
        a1->f0x170_64 = a2->f0x170_64;
        a1->f0xcc_32 = a2->f0xcc_32;
        a1->f0xc4_32 = a2->f0xc4_32;
        VCALL(a2, 2)(a2, local_38);
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_38, *(uint16_u *)&local_38[2]) != 0) {
            VCALL(a2, 2)(a2, &local_3c);
            sub_14164cb80(a1, local_3c);
        }
    }
    v3 = ((uint64_t)(sub_144f3a220(a2->f0x100_32)));
    if (v3 == 0) {
        v3 = ((uint64_t)(sub_144f3a220(a1->f0x100_32)));
    }
    sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 240)), ((void *)(v3)));
    v4 = (struct s_145524260_1 *)sub_144de7c70(a2->f0x118_32);
    if (v4 == NULL) {
        v4 = (struct s_145524260_1 *)sub_144de7c70(a1->f0x118_32);
    }
    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 264)), v4);
    a1->f0xe0_64 = ((uint32_t)(v4 == a3) << 29) | (a1->f0xe0_64 & 0xffffffffdfffffff);
    v5 = sub_1417b3b40(a2->f0x130_32);
    v1 = (uint32_t)v1;
    if ((uint8_t)v5 != 0) {
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 288)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)));
    }
    return v1;
}

int8_t sub_1457e0f80(struct s_1457e0f80_0 *a1, struct s_1457e0f80_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7;
    uint8_t v5;

    v1 = a1->f0xc0_32;
    v2 = a2->f0xc0_32;
    if (__builtin_expect(!!((v1 | v2) == 0), 0)) {
        v3 = ((uint64_t)(sub_144f3a220(a1->f0x100_32)));
        if (v3 == 0) {
            return 0;
        }
        if (v3 != ((uint64_t)(sub_144f3a220(a2->f0x100_32)))) {
            return 0;
        }
        if ((uint8_t)sub_14164f6c0(a1->f0x118_32, a2->f0x118_32) != 0) {
            v4 = a1->f0x170_32;
            if (v4 == a2->f0x170_32) {
                v5 = 1;
                if (((a1->f0xe1_8 ^ a2->f0xe1_8) & 0x20) == 0) {
                    return v5;
                }
            }
        }
    } else {
        if (v1 != v2 || a1->f0x170_32 != a2->f0x170_32 || a1->f0x158_16 != a2->f0x158_16) {
            return 0;
        }
        if (((a1->f0xe1_8 ^ a2->f0xe1_8) & 0x20) != 0) {
            return 0;
        }
        v6 = ((uint64_t)(sub_144f3a220(a1->f0x100_32)));
        if (v6 != 0) {
            if (v6 == ((uint64_t)(sub_144f3a220(a2->f0x100_32)))) {
                v7 = sub_14164f6c0(a1->f0x118_32, a2->f0x118_32);
                if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
