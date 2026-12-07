#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142298ba0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_142298ba0(uint32_t a1)
{
    uint64_t v1, v2, v3, v7, v8, v9, v10, v11;
    struct s_142298ba0_32 *v4;
    struct s_142298ba0_33 *v5;
    uint16_t v6;
    uint8_t v12, v13;

    v1 = a1;
    sub_140004b40(&g_14ab44300);
    v2 = sub_14227d010(a1);
    if (v2 == ((uint64_t)*(uint32_u *)&g_14ab442cc << 3) + (uint64_t)&g_14ab442d0) {
        v3 = 0;
        sub_144d9dab0(&g_14ab44300);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = *(ptr_u *)v2;
    v5 = (struct s_142298ba0_33 *)v4->f0x20_64;
    if (v5 == NULL) {
        v3 = 0;
        sub_144d9dab0(&g_14ab44300);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = v5->f0x18_16;
    if (v6 == 0) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_14ab44300);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v7 = v4->f0x44_32;
    v8 = 0;
    v3 = (v1 & 0xffffffffffffff00) | 1;
    do {
        if (v8 >= v7) goto continue_b10;
        v9 = v4->f0x38_64;
        v10 = *(uint32_u *)(v4->f0x48_64 + (v8 << 2));
        v11 = v9 + ((v10 << 7) + (v10 << 2));
        if (*(uint8_t *)(v11 + 12) == 0) {
            v12 = *(uint8_t *)(v11 + 125);
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v12);
        } else {
            if (*(uint8_t *)(v11 + 127) != 0) {
                v13 = *(uint8_t *)(v11 + 125);
            } else {
                v13 = 1;
                if ((*(uint8_t *)(v11 + 128) & 1) != 0) {
                    v13 = *(uint8_t *)(v11 + 125);
                }
            }
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v13);
        }
    continue_b10:
        v8 = v8 + 1;
    } while (v6 != v8);
    sub_144d9dab0(&g_14ab44300);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_142298c60(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v7, v9;
    struct s_142298c60_32 *v3;
    struct s_142298c60_33 *v4;
    uint16_t v5;
    void *v6;
    struct s_142298c60_34 *v8;
    uint8_t v10;
    uint32_t v11;

    sub_140004b40(&g_14ab44300);
    v1 = sub_14227d010(a1);
    if (v1 == ((uint64_t)*(uint32_u *)&g_14ab442cc << 3) + (uint64_t)&g_14ab442d0) {
        v2 = 0;
        sub_144d9dab0(&g_14ab44300);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)v1;
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((v3->f0x1_8 & 0x40) != 0 || v3->f0x28_8 > 1) {
        sub_144d9dab0(&g_14ab44300);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_142298c60_33 *)v3->f0x20_64;
    if (v4 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_14ab44300);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = v4->f0x18_16;
    if (v5 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14ab44300);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = (void *)v4->f0x10_64;
    v7 = (uint32_t)v5 << 5;
    v8 = (struct s_142298c60_34 *)v3->f0x38_64;
    v2 = 0;
    v9 = 0;
    do {
        if (v8->f0x4_32 != a2) goto continue_b10;
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if ((v8->f0x70_8 & 2) != 0 || *(uint8_t *)(v6 + v9 + 24) != 1) goto continue_b10;
        v10 = v8->f0xc_8;
        if (v10 == 3) goto continue_b10;
        if (v10 == 1) {
            v11 = v3->f0xc_32;
            if (v11 != 0 && v8->f0x7e_8 == 1) {
                v2 = (uint32_t)sub_142298ba0(v11);
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v8->f0x7d_8);
        sub_144d9dab0(&g_14ab44300);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    continue_b10:
        v9 = v9 + 32;
        v8 = (void *)v8 + 132;
    } while (v7 != v9);
    sub_144d9dab0(&g_14ab44300);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
