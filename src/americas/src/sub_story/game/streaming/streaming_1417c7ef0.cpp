#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c84e0.h"
#include "americas/src/sub_story/game/animation/animation_1420baa40.h"
#include "americas/src/sub_story/game/weapons/weapons_144253860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/network/network_145df4260.h"
#include "americas/src/sub_story/game/network/network_145df4290.h"

struct class_1465ba3d0 *class_1466474a0::vf1()
{
    struct s_1417c7ef0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465ba3d0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465ba3d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465ba3d0 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465ba3d0 *class_1465ba3d0::ctor(struct class_1466474a0 *a2)
{
    struct s_1417c7f90_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t v6;

    ((struct class_1465bf060 *)((struct class_1465bf060 *)this))->ctor(a2);
    this->vt = ((struct class_1465ba3d0_vtbl *)((void *)&g_1465ba3d0));
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    sub_1417c8070(this);
    v1 = (struct s_1417c7f90_32 *)this->f0x48_64;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return this;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(*(uint64_u *)(((char *)(v3)) + v5) + 8);
        if (v6 <= 46 && ((uint64_t)0x7101c000000f >> ((uint64_t)v6 & 0x3f)) & 1) break;
        v5 = v5 + 8;
        if (v4 == v5) {
            return this;
        }
    }
    this->f0x46_8 = 1;
    return this;
}

struct class_1465bf060 *class_1465bf060::ctor(struct class_1466474a0 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bf060_vtbl *)((void *)&g_1465bf060));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}

void sub_1417c8070(struct class_1465ba3d0 *a1)
{
    struct s_1417c8070_32 *v1;
    uint16_t v2;
    void *v3, *v10;
    uint64_t v4, v5, v7, v9, v13;
    struct s_1417c8070_33 *v6;
    uint32_t v8, v11, v12;

    v1 = (struct s_1417c8070_32 *)a1->f0x48_64;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 == NULL) goto continue_b12;
        if ((uint8_t)sub_1417c8170(((struct s_140006c10_32 *)(v6))) == 0) goto continue_b12;
        v7 = VCALL(v6, 1)(v6, a1);
        if (v7 == 0) goto continue_b12;
        v8 = a1->f0x64_32;
        if (__builtin_expect(!!(v8 != a1->f0x60_32), 0)) {
            v9 = v8;
            v10 = (void *)a1->f0x68_64;
        } else {
            v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
            v10 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
            v12 = a1->f0x64_32;
            if (v12 != 0) {
                memcpy(v10, ((void *)(a1->f0x68_64)), (uint64_t)v12 << 3);
            }
            v13 = a1->f0x68_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0x68_64 = (uint64_t)v10;
            a1->f0x60_32 = v11;
            v9 = a1->f0x64_32;
        }
        a1->f0x64_32 = v9 + 1;
        *(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v7;
    continue_b12:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

int8_t sub_1417c8170(struct s_1417c8170_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1417c81a0(a1->f0xc_32);
    v2 = (uint8_t)sub_1417c8360(((struct s_1417c8360_0 *)(a1))) & (uint8_t)v1;
    return v2;
}

int8_t sub_1417c81a0(uint64_t a1)
{
    uint32_t v1;

    v1 = a1 - 59;
    if (__builtin_expect(!!(v1 > 70), 0)) {
        if ((uint32_t)a1 > 27 || !(((uint32_t)0xe002800 >> ((uint32_t)a1 & 0x1f)) & 1)) {
            return 0;
        }
    } else {
        switch ((uint64_t)v1) {
        case 0: case 2: case 9: case 10: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 23: case 24: case 25: case 26: case 27: case 33: case 35: case 36: case 38: case 40: case 42: case 46: case 47: case 48: case 55: case 56: case 59: case 60: case 61: case 65: case 66: case 67: case 68: case 69: case 70:
            break;
        case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 11: case 19: case 20: case 21: case 22: case 28: case 29: case 30: case 31: case 32: case 34: case 37: case 39: case 41: case 43: case 44: case 45: case 49: case 50: case 51: case 52: case 53: case 54: case 57: case 58: case 62: case 63: case 64:
            return 0;
        default:
            __unreachable();
        }
    }
    return 1;
}

struct class_1465c0790 *class_1466500b0::vf1(uint64_t a2)
{
    struct class_1465c0790 *v1;

    v1 = (struct class_1465c0790 *)sub_144f97130(160);
    if (v1 != NULL) {
        ((struct class_1465c0790 *)(v1))->ctor(this, a2);
    }
    return v1;
}

struct class_1465c0790 *class_1465c0790::ctor(struct class_1466500b0 *a2, uint64_t a3)
{
    struct class_1466500b0 *v1;
    struct class_1466482b0 *v2;
    uint64_t v3;

    this->vt = ((struct class_1465c0790_vtbl *)((void *)&g_1465c0790));
    this->f0x8_64 = (uint64_t)a2;
    sub_1417c8300(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 16)), a2);
    this->f0x20_64 = a3;
    this->f0x28_64 = (uint64_t)a2 + 24;
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 48)));
    this->f0x50_64 = (uint64_t)a2 + 48;
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 88)));
    this->f0x78_64 = 0;
    this->f0x88_32 = 2;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0x9c_8 = this->f0x9c_8 & 0xf8;
    this->sub_1417c8420();
    v1 = (struct class_1466500b0 *)this->f0x8_64;
    v2 = (struct class_1466482b0 *)this->f0x78_64;
    v2->f0x8_32 = v1->f0x10_32;
    v2->f0x10_64 = v1->f0x58_64;
    v3 = v1->f0x60_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_1417c84e0(((struct s_1417c84e0_0 *)(this->f0x20_64)), v3, v1->f0x68_32);
    }
    return this;
}

struct s_1408e4d10_0 *sub_1417c82d0(struct s_1408e4d10_0 *a1)
{
    sub_1408e4d10(a1, 0.0f, 0.0f, 0.0f);
    sub_1453e9e70(a1, 0.0f);
    return a1;
}

struct s_1417c8300_0 *sub_1417c8300(struct s_1417c8300_0 *a1, struct class_1466500b0 *a2)
{
    struct s_1417c8300_32 *v1;
    uint32_t v2, v3;
    uint128_t local_28;

    *(uint128_u *)a1 = 0;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(a2->f0x78_64)));
    v1 = (struct s_1417c8300_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)a1 = local_28;
    return a1;
}

int8_t sub_1417c8360(struct s_1417c8360_0 *a1)
{
    struct s_1417c8360_33 *v1;
    struct s_1417c8360_32 *v2, *v3, *v4, *v5;

    if ((uint8_t)sub_1420baa40(a1) == 0) {
        if ((uint8_t)sub_145df4260(a1) == 0) {
            if ((uint8_t)sub_145df4290(a1) == 0) {
                if ((uint8_t)sub_144253860(a1) == 0) {
                    return 0;
                }
                v1 = (struct s_1417c8360_33 *)a1->f0x80_64;
                if (__builtin_expect(!!(v1 == NULL || v1->f0x28_16 == 0), 1)) {
                    return 0;
                }
                v2 = (struct s_1417c8360_32 *)a1->f0x90_64;
            } else {
                v3 = (struct s_1417c8360_32 *)a1->f0x78_64;
                if (__builtin_expect(!!(v3 == NULL || v3->f0x28_16 == 0), 1)) {
                    return 0;
                }
                v2 = (struct s_1417c8360_32 *)a1->f0x88_64;
            }
        } else {
            v4 = (struct s_1417c8360_32 *)a1->f0x78_64;
            if (v4 == NULL) {
                return 0;
            }
            if (v4->f0x28_16 == 0) {
                return 0;
            }
            v5 = (struct s_1417c8360_32 *)a1->f0x88_64;
            if (v5 == NULL || v5->f0x28_16 == 0) {
                return 0;
            }
            v2 = (struct s_1417c8360_32 *)a1->f0x98_64;
        }
    } else {
        v2 = (struct s_1417c8360_32 *)a1->f0x78_64;
    }
    if (v2 == NULL) {
        return 0;
    }
    return v2->f0x28_16 != 0;
}

void class_1465c0790::sub_1417c8420()
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    struct class_1466482b0 *v4;

    v1 = *(uint32_u *)(this->f0x8_64 + 12);
    v2 = v1 - 59;
    if (v2 <= 48) {
        v3 = (uint64_t)v2 & 0x3f;
        if (lshr64(0x102d001, v3) & 1) {
            v4 = (struct class_1466482b0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(48, 1);
            if (v4 == NULL) {
                this->f0x78_64 = (uint64_t)v4;
                return;
            }
            ((struct class_1466413e0 *)((struct class_1466413e0 *)v4))->ctor();
            this->f0x78_64 = (uint64_t)v4;
            return;
        }
        if (lshr64(0x140000e850000, v3) & 1) goto L_b10;
    }
    v5 = v1 - 126;
    if (v5 > 9 || !(((uint32_t)773 >> (v5 & 0x1f)) & 1)) {
        v4 = (struct class_1466482b0 *)sub_144f97130(32);
        if (v4 == NULL) {
            this->f0x78_64 = (uint64_t)v4;
            return;
        }
        ((struct class_146641410 *)((struct class_146641410 *)v4))->ctor();
        this->f0x78_64 = (uint64_t)v4;
        return;
    }
L_b10:
    v4 = (struct class_1466482b0 *)sub_144f97130(32);
    if (v4 == NULL) {
        this->f0x78_64 = (uint64_t)v4;
        return;
    }
    ((struct class_1466412a0 *)((struct class_1466412a0 *)v4))->ctor();
    v4->vt = ((struct class_1466482b0_vtbl *)((void *)&g_1466482b0));
    v4->f0x18_32 = 0;
    this->f0x78_64 = (uint64_t)v4;
    return;
}
