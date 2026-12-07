#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145794200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/renderer/renderer_14164f6c0.h"
#include "americas/src/sub_story/game/text/text_1417b3b00.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/renderer/renderer_145794540.h"

int32_t sub_145794200(struct s_145794290_0 *a1, struct s_145794290_1 *a2, void *a3)
{
    return sub_145794290(a1, a2, a3);
}

int8_t sub_145794210(struct s_145794210_0 *a1, uint16_t a2, struct s_145794210_2 *a3, uint16_t a4, uint8_t a5)
{
    bool v1;

    if (__builtin_expect(!!(a5 != 0), 0)) {
        v1 = a1->f0xa6_16 <= a3->f0xa6_16;
    } else {
        v1 = a2 <= a4;
    }
    return !v1;
}

int32_t sub_145794230(struct s_145794230_0 *a1, struct s_145794230_1 *a2, struct s_140bc95a0_1 *a3)
{
    uint64_t rax;

    if (__builtin_expect(!!((void *)a1 == a2), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0xe1_8 & 0x20) == 0 || (a2->f0xe1_8 & 0x20) != 0), 1)) {
        return sub_145794540(a1, a2);
    }
    if (a3 != NULL) {
        rax = sub_140bc95a0(sub_144f3a220(a1->f0x100_32), a3);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int32_t sub_145794290(struct s_145794290_0 *a1, struct s_145794290_1 *a2, void *a3)
{
    uint64_t v1, v3;
    uint16_t v2;
    struct s_145524260_1 *v4;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = sub_145794440(a1, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    a1->f0x178_32 = a2->f0x16c_32;
    a1->f0xe0_64 = a1->f0xe0_64 | a2->f0xe0_64;
    v2 = a2->f0x158_16;
    if (__builtin_expect(!!(a1->f0x158_16 < v2), 0)) {
        a1->f0x158_16 = v2;
        VCALL(a2, 4)(a2, local_38);
        *(uint128_t *)((void *)a1 + 320) = *(uint128_t *)local_38;
        a1->f0x170_64 = a2->f0x164_64;
        a1->f0xcc_32 = a2->f0xcc_32;
        a1->f0xc4_32 = a2->f0xc4_32;
        VCALL(a2, 2)(a2, local_38);
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_38, *(uint16_u *)&local_38[2]) != 0) {
            VCALL(a2, 2)(a2, &local_3c);
            sub_14164cb80(a1, local_3c);
        }
    }
    v3 = sub_144f3a220(a2->f0x100_32);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v3 = sub_144f3a220(a1->f0x100_32);
    }
    sub_1419bac20((void *)a1 + 240, v3);
    v4 = (struct s_145524260_1 *)sub_144de7c70(a2->f0x118_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v4 = (struct s_145524260_1 *)sub_144de7c70(a1->f0x118_32);
    }
    sub_145524260((void *)a1 + 264, v4);
    a1->f0xe0_64 = ((uint32_t)(v4 == a3) << 29) | (a1->f0xe0_64 & 0xffffffffdfffffff);
    if ((uint8_t)sub_1417b3b40(a2->f0x130_32) != 0) {
        sub_144fdafd0((void *)a1 + 288, (void *)a2 + 288);
    }
    return v1;
}

int8_t sub_145794440(struct s_145794440_0 *a1, struct s_145794440_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7;
    uint8_t v5;

    v1 = a1->f0xc0_32;
    v2 = a2->f0xc0_32;
    if (__builtin_expect(!!((v1 | v2) == 0), 0)) {
        v3 = sub_144f3a220(a1->f0x100_32);
        if (v3 == 0) {
            return 0;
        }
        if (v3 != sub_144f3a220(a2->f0x100_32)) {
            return 0;
        }
        if ((uint8_t)sub_14164f6c0(a1->f0x118_32, a2->f0x118_32) != 0) {
            v4 = a1->f0x170_32;
            if (v4 == a2->f0x164_32) {
                v5 = 1;
                if (((a1->f0xe1_8 ^ a2->f0xe1_8) & 0x20) == 0) {
                    return v5;
                }
            }
        }
    } else {
        if (v1 != v2 || a1->f0x170_32 != a2->f0x164_32 || a1->f0x158_16 != a2->f0x158_16) {
            return 0;
        }
        if (((a1->f0xe1_8 ^ a2->f0xe1_8) & 0x20) == 0) {
            v6 = sub_144f3a220(a1->f0x100_32);
            if (v6 != 0) {
                if (v6 == sub_144f3a220(a2->f0x100_32)) {
                    v7 = sub_14164f6c0(a1->f0x118_32, a2->f0x118_32);
                    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
