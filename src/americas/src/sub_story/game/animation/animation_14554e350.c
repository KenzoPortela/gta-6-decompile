#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554e350.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"

void sub_14554e350(struct s_14554e350_0 *a1, struct s_14554e350_1 *a2, struct s_14554e350_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a3->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (a1->f0x10_32 >> 7) & 0x3f;
        if (v2 > 45) {
            v3 = (uint32_t)sub_144d9f3c0((uint8_t)v1) >> 3;
        } else if (lshr64(0x308000080000, (uint64_t)v2) & 1) {
            v3 = v1;
        } else {
            v3 = (uint32_t)sub_144d9f3c0((uint8_t)v1) >> 3;
        }
    } else {
        v3 = (uint32_t)a1->f0xc_16 & 0xfff;
    }
    v4 = a3->f0x0_32;
    v5 = a1->f0x8_32;
    v6 = ((uint32_t)a1->f0xc_16 & 0xfff) * v5;
    if (__builtin_expect(!!(v4 * v3 >= v6), 0)) {
        v7 = v6 / v3 - 1;
        a3->f0x0_32 = v7;
        v8 = v7;
        v9 = v5 * ((uint32_t)a1->f0xc_16 & 0xfff);
    } else {
        v8 = v4;
        v9 = v6;
    }
    if ((a3->f0x4_32 + v8) * v3 > v9) {
        a3->f0x4_32 = v9 / v3 - v8;
    }
    a2->f0x0_32 = 0xffffffff;
    a2->f0x4_16 = 0xffff;
    return;
}
