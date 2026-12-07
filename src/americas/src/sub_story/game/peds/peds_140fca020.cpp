#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

int8_t sub_140fca020(struct class_1465065a0 *a1, struct s_140fca020_1 *a2)
{
    uint32_t v1;
    struct s_140fca020_32 *v2, *v4;
    uint64_t v3, v5;
    uint8_t local_19[1];

    v1 = a2->f0x110_32;
    v2 = (struct s_140fca020_32 *)sub_140fca0b0(v1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140fca0c0(v1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_140fca020_32 *)a2->f0xf0_64;
    if (v2 != NULL) {
        v3 = *(uint64_u *)(a2->f0x0_64 + 2192);
        v4 = (struct s_140fca020_32 *)(v2->f0x160_64 == v3 ? (uint64_t)v2 : (v2->f0x2d8_64 == v3 ? (uint64_t)v2 + 376 : 0));
        v5 = sub_140a226f0(v4->f0x20_16, ((void *)(v4->f0x28_64)), a1->f0x10_32, local_19);
        return (uint8_t)v5 ^ 1;
    }
    return 1;
}

int8_t sub_140fca0b0(uint32_t a1)
{
    return (a1 & 3) == 2;
}

int8_t sub_140fca0c0(uint32_t a1)
{
    return (a1 & 3) == 1;
}

int32_t sub_140fca0d0(struct s_140fca0d0_0 *a1, struct s_140fca0d0_1 *a2, uint32_t a3)
{
    struct s_140fca0d0_32 *rbx;
    void *v1, *v2, *v5, *v6;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 != 1) {
            return 0;
        }
        v1 = (void *)a1->f0x20_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_140a21bd0(v1) == 0) {
                return 0;
            }
            rbx = NULL;
        }
        if (sub_144de7c70(*(uint32_u *)(a2->f0x0_64 + 1760)) != 0) {
            v2 = (void *)a1->f0x28_64;
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                if ((uint8_t)sub_140a21bd0(v2) == 0) {
                    return 0;
                }
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 19))(a1)   != 0) {
            rbx = (struct s_140fca0d0_32 *)a2->f0x0_64;
            v3 = sub_144de7c70(rbx->f0x6e0_32);
            VCALL(a1, 15)(a1, a2->f0xf0_64, ((char *)((void *)a2)) + 16, rbx->f0x890_64, v3);
            v4 = VCALL(a1, 20)(a1, a2);
            a2->f0x180_8 = a2->f0x180_8 | 1;
            if ((uint8_t)v4 == 0) {
                return 0;
            }
        }
    } else {
        if ((uint8_t)sub_140fca210(a1, ((void *)(*(uint64_u *)(a2->f0x0_64 + 2200)))) != 0) {
            return 0;
        }
        v5 = (void *)a1->f0x20_64;
        if (v5 != NULL) {
            if ((uint8_t)sub_140a21bd0(v5) == 0) {
                return 0;
            }
            rbx = NULL;
        }
        if (sub_144de7c70(*(uint32_u *)(a2->f0x0_64 + 1760)) != 0) {
            v6 = (void *)a1->f0x28_64;
            if (v6 != NULL) {
                if ((uint8_t)sub_140a21bd0(v6) == 0) {
                    return 0;
                }
                rbx = NULL;
            }
        }
    }
    return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
}

int8_t sub_140fca210(void *a1, void *a2)
{
    int64_t v1;

    if (a2 != NULL) {
        v1 = sub_140fca250(((struct s_1400095e0_32 *)(((char *)(a2)) + 0xf870)), ((char *)(a1)) + 16);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140fca250(struct s_14378ae90_0 *a1, void *a2)
{
    struct s_140fca250_32 *v1;
    uint32_t v2;

    v1 = (struct s_140fca250_32 *)sub_14378ae90(a1, a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_8 & 1;
    }
    return v2;
}

int8_t sub_140fca280(struct s_140fca280_0 *a1)
{
    struct s_140fca280_32 *v1;
    struct s_140fca280_33 *v2;
    uint8_t v3;

    v1 = (struct s_140fca280_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x60_32 == 0), 1)) {
        v2 = (struct s_140fca280_33 *)a1->f0x28_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = v2->f0x60_32 != 0;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 1;
    }
    return v3;
}

int8_t class_146505a00::vf11()
{
    return this->f0x6f_8 & 1;
}

int8_t class_146505a00::vf10()
{
    return this->f0x6e_8 >> 7;
}

int32_t class_146505a00::vf16(struct s_140fca020_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    if ((uint8_t)sub_140fca020(((struct class_1465065a0 *)(this)), a2) == 0) {
        return 0;
    }
    v1 = a2->f0x110_32;
    v2 = sub_140fca0b0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_140fca0c0(v1) == 0) {
        if ((this->f0x6e_8 & 0x20) != 0) {
            return v3;
        }
        v4 = (void *)this->f0x30_64;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, a2)   >= 0) {
            return v3;
        }
    }
    return 0;
}

int32_t class_1465096e0::vf8(struct s_1402720a0_2 *a2)
{
    uint64_t v1;

    v1 = this->vt->vf7(this);
    return (uint32_t)v1 - a2->f0x118_32;
}

int32_t class_146509520::vf16(struct s_140fca020_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    if (__builtin_expect(!!((uint8_t)sub_140fca020(((struct class_1465065a0 *)(this)), a2) != 0), 1)) {
        v1 = a2->f0x110_32;
        v2 = sub_140fca0b0(v1);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if (__builtin_expect(!!((uint8_t)sub_140fca0c0(v1) == 0), 1)) {
            v4 = (void *)this->f0x30_64;
            if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, a2)   >= 0), 1)) {
                return v3;
            }
        }
    }
    return 0;
}
