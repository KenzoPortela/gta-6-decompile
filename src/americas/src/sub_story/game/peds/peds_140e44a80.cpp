#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e44a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/animation/animation_14314db20.h"
#include "americas/src/sub_story/game/task/ai_143c3e240.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t class_1466891a0::vf45()
{
    struct s_140e44a80_32 *v1;
    void *v2, *v7, *v9, *v11;
    uint32_t v3;
    uint64_t v4, v5, v6, v8, v10;

    this->sub_140e44b40(((struct class_1463cd830 *)(this->f0x48_64)), 0);
    v1 = (struct s_140e44a80_32 *)this->f0x48_64;
    v2 = (void *)v1->f0xb98_64;
    v3 = v1->f0xb94_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = v4 - 8;
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v2)) + v6;
            if (*(uint64_u *)v7 == (uint64_t)this) break;
            v6 = v6 + 8;
            if (v4 == v6) {
                return (uint64_t)v2;
            }
        }
        if (v5 != v6) {
            v8 = v6 + 8;
            do {
                v9 = *(ptr_u *)(((char *)(v2)) + v8);
                if (v9 != this) {
                    *(ptr_u *)v7 = v9;
                    v7 = ((char *)(v7)) + 8;
                }
                v8 = v8 + 8;
            } while (v4 != v8);
        }
    } else {
        v7 = v2;
    }
    v10 = (uint64_t)v3 << 3;
    v11 = ((char *)(v2)) + v10;
    if (v7 != v11) {
        v2 = (void *)memmove(v7, v11, v10 + v1->f0xb98_64 - (uint64_t)v11);
        v1->f0xb94_32 = v1->f0xb94_32 - (uint32_t)(((uint64_t)v11 - (uint64_t)v7) >> 3);
    }
    return (uint64_t)v2;
}

void class_1466891a0::sub_140e44b40(struct class_1463cd830 *a2, uint8_t a3)
{
    struct s_140e44b40_33 *v1;
    struct s_144d9f880_0 *v2;
    uint32_t v3;
    struct s_140e44b40_34 *v4;
    uint64_t local_20;

    if (this->f0x10f_8 != 1) {
        if (this->f0x110_8 == 1) {
            sub_14487b9f0(((struct s_140e44b40_0 *)(this)), this->f0x114_32, a2);
        }
    } else {
        this->sub_140e44c20(a2);
    }
    if (a3 != 0 || this->f0x110_8 != 1) {
        this->f0x10f_16 = 0;
        return;
    }
    v1 = ((struct s_140247360_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    if (v1 == NULL) {
        this->f0x10f_16 = 0;
        return;
    }
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
    if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dea7d0))) == 0) {
        this->f0x10f_16 = 0;
        return;
    }
    v3 = *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 64) + 16);
    if (v3 != 0) {
        sub_140240750(a2, &local_20, v3, 1, 0);
        v4 = (struct s_140e44b40_34 *)local_20;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4)   != 0) {
                sub_141191450(((struct s_141191450_0 *)(v4)), this);
            }
        }
    }
    this->f0x10f_16 = 0;
    return;
}

void class_1466891a0::sub_140e44c20(struct class_1463cd830 *a2)
{
    struct s_140e44c20_33 *v1, *v3, *v6;
    uint64_t v2, v5, v10;
    uint32_t v4, v7;
    struct s_140e44c20_34 *v8;
    struct s_140e44c20_35 *v9;
    struct s_1404b8950_0 *v11;
    uint64_t local_20;

    v1 = ((struct s_140247360_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 1)(v1);
    v3 = ((struct s_140247360_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    if (v2 == *(uint64_u *)&g_146dea750) {
        v4 = v3->f0x8_32;
        if (v4 != 0) {
            sub_14314db20(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v4); return;
        }
    } else {
        v5 = VCALL(v3, 1)(v3);
        if (v5 != *(uint64_u *)&g_146dea858) {
            return;
        }
        v6 = ((struct s_140247360_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
        if (v6->f0x18_32 == 0) {
            return;
        }
        v7 = v6->f0x10_32;
        if (v7 == 0) {
            return;
        }
        sub_140240750(a2, &local_20, v7, 1, 0);
        v8 = (struct s_140e44c20_34 *)local_20;
        if (v8 == NULL) {
            return;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   == 2) {
            v9 = (struct s_140e44c20_35 *)sub_1450fb340(v8->f0x110_32);
            if (v9 != NULL) {
                v10 = sub_144e6ea40(v9->f0x9c_32);
                if (v10 != 0) {
                    v11 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v10)));
                    sub_143c3e240(v11, v6->f0x1c_32, v6->f0x18_32, this->f0x114_32, 0);
                }
            }
        }
    }
    return;
}
