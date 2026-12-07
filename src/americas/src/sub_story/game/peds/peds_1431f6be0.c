#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f6be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b22a0.h"
#include "americas/src/sub_story/game/peds/peds_142005970.h"

int32_t sub_1431f6be0(struct s_1431f6be0_0 *a1, int32_t a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t v8;

    v1 = sub_142005970(*(uint32_u *)(a1->f0x8_64 + 156), 0x4f1a0f96);
    if (a2 > -85929601) {
        if (a2 == -85929600) {
            if ((uint8_t)v1 != 0) {
                v2 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            } else {
                v2 = (uint32_t)sub_142005970(*(uint32_u *)(a1->f0x8_64 + 156), 0xfae0d180);
            }
            v3 = 3;
            return sub_1415b22a0(a1, v3, v2);
        }
        if (a2 == 254278158) {
            if ((uint8_t)v1 != 0) {
                v2 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            } else {
                v2 = (uint32_t)sub_142005970(*(uint32_u *)(a1->f0x8_64 + 156), 0xf27fa0e);
            }
            v3 = 4;
            return sub_1415b22a0(a1, v3, v2);
        }
        if (a2 != 1327107990) {
            return v1;
        }
        if ((uint8_t)v1 == 0) {
            v4 = sub_142005970(*(uint32_u *)(a1->f0x8_64 + 156), 0x9d9b16f6);
            sub_1415b22a0(a1, 1, (uint8_t)v4);
            v5 = sub_142005970(*(uint32_u *)(a1->f0x8_64 + 156), 0xac02b3c5);
            sub_1415b22a0(a1, 2, (uint8_t)v5);
            v6 = sub_142005970(*(uint32_u *)(a1->f0x8_64 + 156), 0xfae0d180);
            sub_1415b22a0(a1, 3, (uint8_t)v6);
            v7 = sub_142005970(*(uint32_u *)(a1->f0x8_64 + 156), 0xf27fa0e);
            sub_1415b22a0(a1, 4, (uint8_t)v7);
            v8 = (uint32_t)sub_142005970(*(uint32_u *)(a1->f0x8_64 + 156), 0xde9e18fb);
        } else {
            v8 = (rbx & 0xffffffffffffff00) | 1;
            sub_1415b22a0(a1, 1, 1);
            sub_1415b22a0(a1, 2, 1);
            sub_1415b22a0(a1, 3, 1);
            sub_1415b22a0(a1, 4, 1);
        }
        v3 = 5;
        v2 = v8;
        return sub_1415b22a0(a1, v3, v2);
    }
    if (a2 == -1650780426) {
        if ((uint8_t)v1 != 0) {
            v2 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            v2 = (uint32_t)sub_142005970(*(uint32_u *)(a1->f0x8_64 + 156), 0x9d9b16f6);
        }
        v3 = 1;
        return sub_1415b22a0(a1, v3, v2);
    }
    if (a2 == -1409109051) {
        if ((uint8_t)v1 != 0) {
            v2 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            v2 = (uint32_t)sub_142005970(*(uint32_u *)(a1->f0x8_64 + 156), 0xac02b3c5);
        }
        v3 = 2;
        return sub_1415b22a0(a1, v3, v2);
    }
    if (a2 == -560064261) {
        if ((uint8_t)v1 != 0) {
            v2 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            v2 = (uint32_t)sub_142005970(*(uint32_u *)(a1->f0x8_64 + 156), 0xde9e18fb);
        }
        v3 = 5;
        return sub_1415b22a0(a1, v3, v2);
    }
    return v1;
}
