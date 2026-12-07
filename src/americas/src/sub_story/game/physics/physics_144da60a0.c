#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/peds/peds_144cd6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"

struct s_144da60a0_0 *sub_144da60a0(struct s_144da60a0_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    a1->f0x0_64 = (uint64_t)a2;
    sub_144da60c0(a1, a3, a4);
    return a1;
}

void sub_144da60c0(struct s_144da60c0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    uint8_t v3, v6, v8;
    struct s_144da60c0_32 *v5, *v9;
    struct s_144da60c0_33 *v7;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)(a1->f0x0_64 + 24);
        v1 = (v2 & 0xffffffffffffff00) | (uint8_t)!((v2 >> ((uint64_t)a2 & 0x3f)) & 1);
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = (struct s_144da60c0_32 *)a1->f0x0_64;
        v6 = !((v5->f0x20_32 >> (a3 & 0x1f)) & 1) | (uint8_t)v1;
        v3 = v6;
        a1->f0x21_8 = v6;
        v7 = (struct s_144da60c0_33 *)v5->f0x0_64;
        if (v7 != NULL) {
            v4 = sub_144e4e5c0(v7->f0x1c0_64, v7->f0x1c8_32, a3, a2) == 0;
        } else {
            v4 = 0;
        }
    }
    v8 = v3 | v4;
    a1->f0x21_8 = v8;
    if (v8 == 0) {
        a1->f0x1c_32 = a3;
        a1->f0x20_8 = a2;
        v9 = (struct s_144da60c0_32 *)a1->f0x0_64;
        a1->f0x18_32 = v9->f0x24_16;
        a1->f0x10_64 = v9->f0x28_16 + v9->f0x8_64 - v9->f0x26_16;
        sub_144db7670(a1); return;
    }
    return;
}
