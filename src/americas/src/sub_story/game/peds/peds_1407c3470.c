#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c3470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/peds/peds_1407c3610.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/camera/camera_1452a2760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407c3470(struct s_1407c3470_0 *a1)
{
    sub_1407c3490(a1, 0);
    a1->f0x23d_8 = 0;
    return;
}

void sub_1407c3490(struct s_1407c3490_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_1407c3490_33 *v2, *v3;
    uint8_t v4, v6;
    bool v5;

    v1 = (void *)a1 + 536;
    v2 = (struct s_1407c3490_33 *)a1->f0x178_64;
    if (a2 == 0) {
        if (v2 != NULL) {
            sub_1407c3610(v2, v1);
            v3 = (struct s_1407c3490_33 *)a1->f0x178_64;
            v4 = a1->f0x241_8;
            if (v3 != NULL) {
                v5 = v4 == 0;
                sub_1452a29d0(v3, !v5); return;
            }
        }
        return;
    }
    if (v2 == NULL) {
        v2 = (struct s_1407c3490_33 *)sub_141551060();
        if (v2 != NULL) {
            v2->f0x0_64 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v2->f0x8_32 = 0;
            }
            v2->f0xc_64 = 0x1ffff0001ffff;
            v2->f0x14_32 = 0x1ffff;
            v2->f0x18_8 = v2->f0x18_8 & 0xfc;
        }
        a1->f0x178_64 = (uint64_t)v2;
    }
    sub_1407c3610(v2, v1);
    v6 = a1->f0x241_8;
    v3 = (struct s_1407c3490_33 *)a1->f0x178_64;
    if (v3 != NULL) {
        v5 = v6 == 0;
        sub_1452a29d0(v3, !v5); return;
    }
    v3 = (struct s_1407c3490_33 *)sub_141551060();
    if (v3 == NULL) {
        a1->f0x178_64 = (uint64_t)v3;
        v5 = v6 == 0;
        sub_1452a29d0(v3, !v5); return;
    }
    v3->f0x0_64 = 0xffffffffffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v3->f0x8_32 = 0;
    }
    v3->f0xc_64 = 0x1ffff0001ffff;
    v3->f0x14_32 = 0x1ffff;
    v3->f0x18_8 = v3->f0x18_8 & 0xfc;
    a1->f0x178_64 = (uint64_t)v3;
    v5 = v6 == 0;
    sub_1452a29d0(v3, !v5); return;
}
