#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_14017dc90.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145034960(struct s_145034960_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x98_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_1450349c0(a1, (uint16_t)v2, 0, 1, 0);
            v3 = v2 + 1;
            v2 = v3;
        } while (v1 != (uint16_t)v2);
    }
    a1->f0x9c_8 = a1->f0x9c_8 & 0xef;
    sub_145034a50(a1); return;
}

void sub_1450349c0(struct s_1450349c0_0 *a1, uint64_t a2, struct s_1450349c0_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v6;
    void *v3;
    uint64_t v4, v7;
    struct s_1450349c0_32 *v5;

    v1 = a5;
    if (a3 != NULL) {
        v2 = atomic_add32((uint64_t)&a3->f0x3c_32, 1);
    }
    v3 = (void *)a1->f0x70_64;
    v4 = (uint64_t)(uint16_t)a2 << 3;
    v5 = *(ptr_u *)(v3 + v4);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
    } else {
        if (__builtin_expect(!!(a4 == 0), 0)) {
            v7 = 0;
        } else {
            v7 = (a2 & 0xffffffffffffff00) | (uint8_t)((a1->f0x9c_8 & 0x10) == 0);
        }
        v6 = v5->f0x18_32;
        sub_14017dc60(v5, v7);
        v3 = (void *)a1->f0x70_64;
    }
    *(ptr_u *)(v3 + v4) = a3;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_14017dc90(a1, (uint16_t)a2, v6); return;
    }
    return;
}

void sub_145034a50(struct s_145034a50_0 *a1)
{
    uint8_t v1, v2;
    struct s_145034a50_32 *v3;
    uint64_t v4;

    v1 = a1->f0x9c_8;
    v2 = v1;
    if ((v1 & 2) == 0) {
        a1->f0x90_64 = 0;
        return;
    }
    if ((v1 & 0x40) == 0) {
        v3 = (struct s_145034a50_32 *)a1->f0x90_64;
        if (v3 != NULL) {
            sub_14087d240(v3);
            v4 = v3->f0x8_64;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                sub_144d9c130(v4);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
            v2 = a1->f0x9c_8;
        }
    }
    a1->f0x9c_8 = v2 & 0xbd;
    a1->f0x90_64 = 0;
    return;
}
