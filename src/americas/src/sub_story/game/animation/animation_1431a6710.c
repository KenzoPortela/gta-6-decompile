#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a6710.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vfx/vfx_140333b70.h"
#include "americas/src/sub_story/game/physics/physics_140333b80.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431701b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

void sub_1431a6710(void *a1, struct s_1431a6710_1 *a2)
{
    void *v1, *v4;
    struct s_144d9f880_0 *v2;
    uint64_t v3;
    struct s_1431a6710_32 *v5;
    struct s_1431a6710_34 *v6;
    struct s_1431a6710_1 *v7;
    struct s_144d9f880_0 *v8;
    struct s_141c99e00_0 *v9;

    if (a2 == NULL) {
        return;
    }
    v1 = a1 + 16;
    do {
        v2 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2);
        v3 = sub_144d9f880(v2, *(uint64_u *)&g_146abb0a8);
        v4 = (void *)a2->f0x0_64;
        if ((uint8_t)v3 == 0) {
            v5 = (struct s_1431a6710_32 *)VTCALL(v4, 1)(a2);
            if (v5->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146abafc8 + 104)) {
                return;
            }
            v6 = (struct s_1431a6710_34 *)VCALL(a2, 1)(a2);
            if (v6->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146abb170 + 104)) {
                if (a2->f0xc_32 == 0) {
                    return;
                }
                v7 = (struct s_1431a6710_1 *)a2->f0x10_64;
                for (;;) {
                    sub_1431a6710(a1, v7->f0x0_64);
                    if ((uint64_t)&v7->f0x8_64 == ((uint64_t)a2->f0xc_32 << 3) + a2->f0x10_64) {
                        return;
                    }
                    v7 = (void *)v7 + 8;
                }
            }
            v8 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2);
            if ((uint8_t)sub_144d9f880(v8, *(uint64_u *)&g_146abb1e8) == 0) {
                return;
            }
            a2 = (struct s_1431a6710_1 *)VCALL(a2, 2)(a2, v1);
            if (a2 == NULL) {
                return;
            }
        } else {
            v9 = (struct s_141c99e00_0 *)VTCALL(v4, 2)(a2);
            if (v9 == NULL) {
                return;
            }
            sub_141c99e00(v9);
            sub_1431a6710(a1, a2->f0x8_64);
            a2 = (struct s_1431a6710_1 *)a2->f0x10_64;
        }
    } while (a2 != NULL);
    return;
}
