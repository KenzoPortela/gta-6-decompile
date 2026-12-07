#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1400c68a0.h"
#include "americas/src/sub_story/game/physics/physics_1400c6830.h"

int8_t sub_1400c68a0(float a1, float a2, struct s_1400c68a0_2 *a3)
{
    uint64_t rax;
    float v1, v2, v4, v5;
    bool v3;

    if (__builtin_expect(!!(a3->f0x14_8 == 1), 0)) {
        v1 = a3->f0x4_f32;
        v2 = a3->f0xc_f32;
        if (__builtin_expect(!!(a3->f0x1a_8 == 1), 0)) {
            if (__builtin_expect(!!(v2 >= a1 && a1 >= v1), 0)) {
                rax = (rax & 0xffffffffffffff00) | 1;
                return rax;
            }
            if (!(a3->f0x0_f32 >= a2)) {
                rax = 0;
                return rax;
            }
            v3 = !(a2 >= a3->f0x10_f32);
        } else {
            if (a1 >= v2) {
                rax = (rax & 0xffffffffffffff00) | 1;
                if (v1 >= a1) {
                    return rax;
                }
            }
            if (!(a2 >= a3->f0x0_f32)) {
                rax = 0;
                return rax;
            }
            v3 = !(a3->f0x10_f32 >= a2);
        }
        rax = (rax & 0xffffffffffffff00) | (uint8_t)!v3;
    } else {
        v4 = a3->f0x0_f32;
        v5 = a3->f0x4_f32;
        if (a1 != a2) {
            if (v4 >= a2 && v5 >= a2) {
                rax = 0;
                return rax;
            }
        } else if (v4 > a2 && v5 > a2) {
            rax = 0;
            return rax;
        }
        if (a1 > v4) {
            rax = (rax & 0xffffffffffffff00) | (uint8_t)!(a1 > v5);
        } else {
            rax = (rax & 0xffffffffffffff00) | 1;
        }
    }
    return rax;
}
