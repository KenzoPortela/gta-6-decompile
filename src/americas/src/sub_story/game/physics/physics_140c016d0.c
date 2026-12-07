#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/physics/physics_1416de480.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144f8ddb0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

int32_t sub_140c016d0(struct s_140c016d0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;

    v1 = (void *)a1 + 56;
    sub_140004b40(v1);
    if (a2 == 0) {
        v2 = ((uint64_t)a4 & 0xffffffffffffff00) | (uint8_t)(a2 != 0);
        sub_144d9dab0(v1);
        return v2;
    }
    v3 = a1->f0x2c_32;
    if (sub_140c01760(a1->f0x10_64, v3) == 0 || v3 == 0) {
        v4 = 0;
    } else {
        v5 = sub_140c01780((void *)a1 + 16);
        v4 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f6888 + 80))(&g_1478f6888, v5, a2, a3);
    }
    *(uint32_u *)a4 = v4;
    v2 = ((uint64_t)a4 & 0xffffffffffffff00) | (uint8_t)(a2 != 0);
    sub_144d9dab0(v1);
    return v2;
}

void *sub_140c01760(uint64_t a1, uint32_t a2)
{
    return (void *)(a2 != 0 ? a1 : 0);
}

int32_t sub_140c01770(uint64_t a1, struct s_140c018d0_0 *a2, void *a3, uint32_t a4)
{
    return sub_140c018d0(a2, a3, a4);
}

uint64_t sub_140c01780(struct s_140c01780_0 *a1)
{
    uint64_t v1;
    uint8_t local_58[72];

    v1 = a1->f0x8_64;
    if (v1 == -1) {
        sub_140c017e0(local_58, 64, a1);
        v1 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f6888 + 72))(&g_1478f6888, local_58);
        a1->f0x8_64 = v1;
    }
    return v1;
}

uint64_t sub_140c017d0(uint64_t a1, struct s_140c01800_0 *a2)
{
    return sub_140c01800(a2);
}

void sub_140c017e0(void *a1, uint32_t a2, void *a3)
{
    sub_144fcb2d0(a1, a2, "growbuffer:%p", a3);
    return;
}

uint64_t sub_140c01800(struct s_140c01800_0 *a1)
{
    if (__builtin_expect(!!((uint32_t)strncmp(a1, "growbuffer:", 11) != 0), 0)) {
        return 0xffffffffffffffff;
    }
    return sub_140c01850((void *)a1 + ((uint64_t)(a1->f0xc_8 == 120) << 1) + 11);
}

void *sub_140c01850(void *a1)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_140c018a0((uint32_t)*(int8_t *)a1);
    if (__builtin_expect(!!((uint32_t)v1 != -1), 1)) {
        v2 = 0;
        v3 = a1 + 1;
        for (;;) {
            v2 = (uint32_t)v1 + (v2 << 4);
            v1 = sub_140c018a0((uint32_t)*(int8_t *)v3);
            if ((uint32_t)v1 == -1) {
                return (void *)v2;
            }
            v3 = v3 + 1;
        }
    }
    return NULL;
}

int32_t sub_140c018a0(uint64_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 48;
    if (__builtin_expect(!!(v1 > 9), 0)) {
        if (__builtin_expect(!!((uint32_t)(a1 - 97) < 6), 0)) {
            return (uint32_t)a1 - 87;
        }
        v2 = (uint32_t)(a1 - 65) < 6 ? (uint32_t)a1 - 55 : 0xffffffff;
    } else {
        v2 = v1;
    }
    return v2;
}

int32_t sub_140c018d0(struct s_140c018d0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4;
    void *v2;

    if ((uint8_t)sub_144f8ddb0(a1->f0x25_8) == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x0_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = a1->f0x1c_32;
            v4 = v3 < a3 ? v3 : a3;
            memcpy(a2, v2, v4);
            sub_1416de480(a1, v4);
            v1 = v4;
        }
    }
    return v1;
}
