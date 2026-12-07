#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a827b0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"

void sub_140a827b0(struct s_140a827b0_0 *a1, struct class_14667b360 *a2, struct s_140a827b0_2 *a3, void *a4)
{
    void *v1;
    struct s_140a827b0_34 *v2;
    uint8_t v3;
    uint64_t v4, v6;
    struct s_140a827b0_37 *v5, *v8;
    uint16_t v7;

    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v1 = a4 + 264;
    } else {
        v1 = (void *)(*(uint64_u *)(a3->f0x0_64 + 16) + 32);
    }
    v2 = *(ptr_u *)v1;
    a3->f0x68_64 = (uint64_t)v2;
    if ((int16_t)a3->f0x4c_16 < 1) {
        return;
    }
    v3 = a3->f0x41_8;
    v4 = v2->f0x88_64;
    if (__builtin_expect(!!(v3 != 1 || v4 != *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x0_64 + 16) + 32) + 136) || (*(uint8_t *)(a1->f0x1a8_64 + 184) & 0x10) != 0), 0)) {
        if (v4 != 0 && (a2 == NULL || a2->f0x88_64 == 0 || (a2->f0x9c_8 & 1) == 0)) {
            a3->f0x44_8 = 1;
        }
        if (v3 == 0) {
            if (__builtin_expect(!!(a2 != NULL), 0)) {
                if ((a2->f0x9c_8 & 2) == 0) {
                    a3->f0x45_8 = 1;
                }
                v5 = (struct s_140a827b0_37 *)v2->f0xa0_64;
                if (v5 == NULL) {
                    return;
                }
                if (a2->f0xa0_64 != 0) {
                    v6 = v5->f0x5c_32;
                    a3->f0x60_32 = v6;
                    return;
                }
            } else {
                a3->f0x45_8 = 1;
                v5 = (struct s_140a827b0_37 *)v2->f0xa0_64;
                if (v5 == NULL) {
                    return;
                }
            }
            v7 = a3->f0x4e_16;
            if ((uint8_t)sub_140a828e0(v7) == 0) {
                v6 = v5->f0x5c_32;
                a3->f0x60_32 = v6;
                return;
            }
            a3->f0x46_8 = 1;
            v6 = sub_140a828f0(v7, v7, 1);
            a3->f0x60_32 = v6;
            return;
        }
    } else {
        a3->f0x43_8 = 1;
    }
    v8 = (struct s_140a827b0_37 *)v2->f0xa0_64;
    if (v8 != NULL) {
        a3->f0x46_8 = 1;
        v6 = v8->f0x5c_32;
        a3->f0x60_32 = v6;
    }
    return;
}

int8_t sub_140a828e0(uint64_t a1)
{
    return (uint16_t)((uint32_t)a1 - 6) < 0xfff9;
}

int32_t sub_140a828f0(uint32_t a1, uint32_t a2, int32_t a3)
{
    if (a1 == 0) {
        return 0;
    }
    return (int32_t)(a2 << 1) / a3 + 1;
}
