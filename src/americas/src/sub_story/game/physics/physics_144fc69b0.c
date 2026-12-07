#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/network/network_140119df0.h"

void sub_144fc69b0(struct s_144fc69b0_0 *a1, struct s_144fc69b0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x12680_64 != (uint64_t)a2 || a1->f0x12688_8 != a4), 0)) {
        a1->f0x12680_64 = (uint64_t)a2;
        a1->f0x12688_8 = a4;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
        sub_140119df0(a1, a3);
    }
    if (__builtin_expect(!!(a1->f0x1237b_8 == 0), 0)) {
        a1->f0x1237b_8 = 1;
        a1->f0x12524_8 = a1->f0x12524_8 | 1;
    }
    if (a2 != NULL) {
        a1->f0x12418_8 = a2->f0x13_8;
        v1 = *(uint8_t *)(a2->f0x8_64 + 65);
        if (a1->f0x1237a_8 != v1) {
            a1->f0x1237a_8 = v1;
            a1->f0x12523_8 = a1->f0x12523_8 | 0x80;
        }
    } else {
        a1->f0x12418_8 = 0;
    }
    return;
}
