#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9b010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_142559610.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t class_1465349f0__vf7(uint64_t a1, struct s_143b9b010_1 *a2)
{
    uint64_t r8;
    uint64_t v1, v4, v10;
    struct s_143b9b010_33 *v2;
    struct s_143b9b010_34 *v3;
    uint8_t v5, v8;
    void *v6;
    struct s_143b9b010_32 *v7;
    uint32_t v9;

    v1 = a2->f0x18_64 + 13;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    v2 = (struct s_143b9b010_33 *)a2->f0x8_64;
    v3 = (struct s_143b9b010_34 *)sub_144ef6280(v2->f0x9c_32);
    v4 = (r8 & 0xffffffffffffff00) | 1;
    if ((v3->f0x4b_8 & 2) != 0) {
        v5 = 1;
    } else {
        v5 = (v3->f0xd7_8 & 2) >> 1;
    }
    v6 = (void *)a2->f0x10_64;
    v7 = (struct s_143b9b010_32 *)a2->f0x18_64;
    if ((*(uint8_t *)(v6 + 11) & 0x10) == 0) {
        v4 = (r8 & 0xffffffffffffff00) | ((*(uint8_t *)(v6 + 13) & 0x10) >> 4);
    }
    sub_142b809d0(v2, a2->f0x0_64, v4, v7);
    if (v5 == 0) {
        if ((v3->f0x4b_8 & 2) != 0) {
            v8 = 4;
        } else {
            v9 = v3->f0xd4_32;
            v8 = (uint8_t)(v9 >> 23) & 4;
        }
    } else {
        v8 = 0;
    }
    v10 = a2->f0x18_64 + 13;
    *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xfb) | v8;
    return v8;
}
