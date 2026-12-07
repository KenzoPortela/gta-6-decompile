#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd9b0.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd970.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"

uint64_t sub_1451cd9b0(struct s_1451cd9b0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v4, v5, v6;
    void *v2;

    if (a1->f0x45_8 != 0) {
        a1->f0x45_8 = 0;
    } else {
        v1 = *(uint64_u *)(a1->f0x0_64 + 16);
        if (v1 != (uint64_t)sub_1451cd970) {
            rax = ((fn_t)v1)(a1);
        } else {
            rax = sub_1451cd970(a1);
        }
        if ((uint32_t)rax == 0) {
            rax = sub_1451cd980();
            if ((uint8_t)rax != 0) {
                VCALL(a1, 9)(a1);
                VCALL(a1, 5)(a1,   &rax);
            }
        }
    }
    v2 = (void *)a1->f0x0_64;
    v3 = *(uint64_u *)(v2 + 96);
    if (v3 != (uint64_t)sub_1456e7ce0) {
        v4 = ((fn_t)v3)(a1, v3, sub_1456e7ce0);
        v2 = (void *)a1->f0x0_64;
    } else {
        v4 = (rax & 0xffffffffffffff00) | 1;
    }
    v5 = *(uint64_u *)(v2 + 16);
    if ((uint8_t)v4 == 0 || a1->f0x58_64 != 0) {
        v6 = ((fn_t)v5)(a1);
        if ((uint32_t)v6 != 2) {
            sub_140309be0(a1);
            v6 = VCALL(a1, 2)(a1);
            if ((uint32_t)v6 == 2) {
                return sub_141484dd0(a1);
            }
        }
    } else {
        if (v5 != (uint64_t)sub_1451cd970) {
            v6 = ((fn_t)v5)(a1);
        } else {
            v6 = sub_1451cd970(a1);
        }
        if ((uint32_t)v6 != 2) {
            return VCALL(a1, 9)(a1);
        }
    }
    return v6;
}
