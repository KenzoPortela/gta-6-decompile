#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403249f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_1403249f0(struct s_140324a00_0 *a1)
{
    return sub_140324a00(a1);
}

int8_t sub_140324a00(struct s_140324a00_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    struct s_140324a00_33 *v2;
    struct s_140324a00_34 *v3;

    v1 = a1->f0x30_8;
    v2 = (struct s_140324a00_33 *)((rax & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (v1 != 3) {
            return (uint64_t)v2;
        }
        v2 = (struct s_140324a00_33 *)sub_144e59150(a1->f0x9c_32);
        v3 = (struct s_140324a00_34 *)v2->f0x58_64;
        if (v3 != NULL) {
            v2 = (struct s_140324a00_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 3);
            if (v3->f0xcb_8 != 0) {
                return (uint64_t)v2;
            }
        }
    } else {
        v2 = (struct s_140324a00_33 *)sub_140233a50(*(uint64_u *)(a1->f0x20_64 + 96));
        if (__builtin_expect(!!(v2 != NULL && v2->f0x13a_8 != 0), 0)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 3;
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}
