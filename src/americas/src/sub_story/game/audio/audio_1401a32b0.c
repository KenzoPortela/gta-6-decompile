#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_1401a33c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

int8_t sub_1401a32b0(struct s_1401a32c0_0 *a1)
{
    return sub_1401a32c0(a1);
}

int8_t sub_1401a32c0(struct s_1401a32c0_0 *a1)
{
    uint8_t v1;
    struct s_1401a32c0_32 *v2;
    struct s_1401a32c0_33 *v3;
    struct s_1401a32c0_34 *v4;
    struct s_1401a32c0_35 *v5;

    v1 = a1->f0x30_8;
    if (v1 != 3) {
        if (v1 != 2) {
            v2 = (struct s_1401a32c0_32 *)(uint64_t)v1;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v2 = (struct s_1401a32c0_32 *)sub_1401a3360(a1->f0x20_64, a1->f0x9c_32);
        if (v2 == NULL || v2->f0x98_32 == 0) {
            v2 = (struct s_1401a32c0_32 *)a1->f0x20_64;
            if (v2 == NULL || (v2->f0x413_8 & 0x88) == 0) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
        return ((uint64_t)v2 & 0xffffffffffffff00) | 3;
    }
    v3 = (struct s_1401a32c0_33 *)sub_144e59150(a1->f0x9c_32);
    v4 = (struct s_1401a32c0_34 *)sub_144ef6450(v3->f0x15c_16);
    v2 = (struct s_1401a32c0_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | 3);
    if (v4->f0x40_32 != 0) {
        return (uint64_t)v2;
    }
    v5 = (struct s_1401a32c0_35 *)v3->f0x88_64;
    if (v5 != NULL && v5->f0x90_32 != 0) {
        return (uint64_t)v2;
    }
    if ((v3->f0x3d_8 & 0xc) != 0) {
        return (uint64_t)v2;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

uint64_t sub_1401a3360(struct s_1401a3360_0 *a1, uint32_t a2)
{
    struct s_1401a3360_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1401a3360_32 *)sub_1401a33a0(a2);
    v2 = v1->f0x8_32;
    if (v2 != -1) {
        v3 = v1->f0xc_32;
        if (v3 != -1) {
            return sub_1401a33c0(v2, a1->f0x5c_32, v3);
        }
    }
    return 0;
}

void *sub_1401a33a0(uint32_t a1)
{
    return (void *)(sub_144db6340(a1) + 1488);
}
