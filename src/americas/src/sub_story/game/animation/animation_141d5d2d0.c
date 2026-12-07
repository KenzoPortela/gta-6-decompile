#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5d2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_141d5d2d0(struct s_141d5d2d0_0 *a1, void *a2, uint8_t a3)
{
    struct s_141d5d2d0_32 *v1;
    int32_t v2;
    uint64_t v3, v7;
    struct s_141d5d2d0_33 *v4;
    struct s_141d5d2d0_34 *v5;
    struct s_144f3ea40_0 *v6;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_141d5d2d0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        a2 = NULL;
        return (uint64_t)a2;
    }
    if (__builtin_expect(!!((v1->f0x3c2_8 & 0x10) != 0), 0)) {
        v2 = v1->f0x3b8_32;
        if (v2 >= 1) {
            v3 = 0;
            while ((uint32_t)*(uint16_u *)((void *)v1 + (v3 << 2) + 850) << 16 != 0x1540000) {
                v3 = v3 + 1;
                if ((uint64_t)v2 == v3) goto L_b2;
            }
            if (sub_144f3ea40(v1->f0x650_64, 340) != 0) {
                *(uint8_t *)a2 = 1;
                a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
                return (uint64_t)a2;
            }
        }
    }
L_b2:
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v4 = (struct s_141d5d2d0_33 *)sub_144f3ea40(v1->f0x650_64, 1);
        if (v4 != NULL) {
            v5 = (struct s_141d5d2d0_34 *)v4->f0x18_64;
            a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
            if (v5 == NULL) {
                return (uint64_t)a2;
            }
            if ((v5->f0xd0_32 & 0x7ff) != 114) {
                return (uint64_t)a2;
            }
        }
    }
    v6 = (struct s_144f3ea40_0 *)v1->f0x658_64;
    v7 = sub_144f3ea40(v6, 340);
    a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(v7 != 0), 0)) {
        return (uint64_t)a2;
    }
    if (sub_144f3ea40(v6, 374) == 0) {
        if (__builtin_expect(!!(sub_144f3ea40(v6, 1) != 0), 0)) {
            return (uint64_t)a2;
        }
    }
    a2 = NULL;
    return (uint64_t)a2;
}
