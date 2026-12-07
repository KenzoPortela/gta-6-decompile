#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140646e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"

int32_t class_146687200::vf61()
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    int64_t v4, v5;

    v1 = this->f0x101_8;
    if ((v1 & 0x20) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    this->f0x101_8 = v1 | 0x20;
    v2 = sub_145228e90(*(uint8_t *)(this->f0x48_64 + 1175));
    v3 = (uint32_t)v2 + (*(uint32_u *)&g_14ab5cde0 == 0);
    this->f0x104_32 = v3;
    if (__builtin_expect(!!((int32_t)this->f0xbc_32 > 0), 0)) {
        v4 = 0;
        for (;;) {
            sub_140647000(((struct s_140647000_0 *)(*(uint64_u *)(this->f0xc0_64 + (v4 << 3)))));
            v5 = (int32_t)this->f0xbc_32;
            v4 = v4 + 1;
            if (v4 >= v5) break;
        }
    } else {
        v5 = v3;
    }
    return v5;
}

void sub_140646ed0(struct s_140646ed0_0 *a1)
{
    uint64_t v1, v2, v4, v6;
    struct s_140646ed0_32 *v3;
    uint128_t v5;

    v1 = a1->f0x68_64;
    if ((uint8_t)sub_1450fdf70(v1) == 0) {
        v2 = v1 & 0xfffffffffffffffe;
        a1->f0x68_64 = v2;
        v3 = (struct s_140646ed0_32 *)a1->f0x18_64;
        v4 = sub_145228e90(v3->f0x497_8);
        a1->f0x318_32 = (uint32_t)v4 + (*(uint32_u *)&g_14ab5cde0 == 0);
        a1->f0x68_64 = v2 | 0x40000;
        ((void (*)(FD_ANYARGS))sub_140646f60)(v3,   &v5);
        a1->f0x70_32 = v5;
        a1->f0x74_32 = v3->f0x468_32;
        if (a1->f0x2c_32 != 0) {
            v6 = 0;
            do {
                sub_140646f90(((struct s_140646f90_0 *)(*(uint64_u *)(a1->f0x30_64 + (v6 << 3)))));
                v6 = v6 + 1;
            } while (v6 < a1->f0x2c_32);
        }
    }
    return;
}

void sub_140646f60(struct s_140646f60_0 *a1)
{
    return;
}

void sub_140646f90(struct s_140646f90_0 *a1)
{
    uint64_t v1;
    int64_t v2;
    uint64_t local_18;

    if (a1->f0x1c1_8 == 0) {
        sub_1450fe130(((struct class_1463cdad0 *)(a1->f0x18_64)), &local_18);
        v1 = sub_145228e90(*(uint8_t *)(local_18 + 1175));
        a1->f0x1c4_32 = (uint32_t)v1 + (*(uint32_u *)&g_14ab5cde0 == 0);
        a1->f0x1c1_8 = 1;
        if ((int32_t)a1->f0x6c_32 >= 1) {
            v2 = 0;
            do {
                sub_140647000(((struct s_140647000_0 *)(*(uint64_u *)(a1->f0x70_64 + (v2 << 3)))));
                v2 = v2 + 1;
            } while (v2 < (int32_t)a1->f0x6c_32);
        }
    }
    return;
}

void sub_140647000(struct s_140647000_0 *a1)
{
    uint32_t v1, v3;
    struct s_140647000_32 *v2;
    int64_t v4;
    uint64_t v5, v6;
    uint64_t local_18;

    v1 = a1->f0x80_32;
    if ((uint8_t)sub_145100700(v1) != 0) {
        return;
    }
    v2 = (struct s_140647000_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((int32_t)v2->f0x1c_32 < 1) {
            v3 = v1;
        } else {
            v4 = 0;
            do {
                v5 = *(uint64_u *)(v2->f0x20_64 + (v4 << 3));
                if (v5 != 0) {
                    sub_140647000(((struct s_140647000_0 *)(v5)));
                    v2 = (struct s_140647000_32 *)a1->f0x38_64;
                }
                v4 = v4 + 1;
            } while (v4 < (int32_t)v2->f0x1c_32);
            v3 = a1->f0x80_32;
        }
    } else {
        v3 = v1;
    }
    a1->f0x80_32 = v3 | 0x1000;
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_18);
    v6 = sub_145228e90(*(uint8_t *)(local_18 + 1175));
    a1->f0x94_32 = (uint32_t)v6 + (*(uint32_u *)&g_14ab5cde0 == 0);
    return;
}

struct s_1401947f0_32 *class_1466851e0::vf61()
{
    struct s_1406470a0_16 *v1;
    struct s_145359720_1 *v2;

    ((struct class_146687200 *)((struct class_146687200 *)this))->vf61();
    v1 = (struct s_1406470a0_16 *)sub_144dd0bd0(this->f0x110_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v2 = (struct s_145359720_1 *)this->f0x48_64;
    if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(this->f0x8_64)), v2, 3) != 0) {
        v1->f0xee_8 = v1->f0xee_8 & 0xdf;
        v2 = (struct s_145359720_1 *)this->f0x48_64;
    }
    return ((struct s_1401947f0_32 *)(((uint64_t (*)(FD_ANYARGS))sub_140665880)(v2, this->f0x84_32, 3)));
}
