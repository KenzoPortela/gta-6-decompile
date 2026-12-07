#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c06ac0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140c06c60.h"
#include "americas/src/sub_story/game/physics/physics_140c06cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140c06ac0_0 *sub_140c06ac0(struct s_140c06ac0_0 *a1, uint32_t a2, struct s_140c06ac0_2 *a3, struct s_140c06ac0_3 *a4, uint64_t a5)
{
    uint128_t xmm1;
    uint32_t v1, v7;
    void *v2, *v6, *v8;
    uint64_t v3, v4, v5, v9, v10, v11;
    uint128_t local_48;

    sub_140c06c60(a1, xmm1);
    if ((void *)&a1->f0x90_32 != a3) {
        a1->f0x94_32 = 0;
        v1 = a3->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a3->f0x8_64;
            v3 = (uint64_t)v1 << 2;
            if (a1->f0x90_32 < v1) {
                v4 = a1->f0x98_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
                a1->f0x98_64 = 0;
                a1->f0x90_32 = 0;
                v5 = sub_144d9c140(4, v3);
                a1->f0x98_64 = v5;
                if (v5 == 0) {
                    __trap("bp");
                }
                a1->f0x90_32 = v1;
            }
            memcpy(a1->f0x98_64, v2, v3);
            a1->f0x94_32 = v1;
        }
    }
    v6 = (void *)a5;
    if ((void *)&a1->f0x80_32 != a4) {
        a1->f0x84_32 = 0;
        v7 = a4->f0x4_32;
        if (v7 != 0) {
            v8 = (void *)a4->f0x8_64;
            v9 = (uint64_t)v7 << 2;
            if (a1->f0x80_32 < v7) {
                v10 = a1->f0x88_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                a1->f0x88_64 = 0;
                a1->f0x80_32 = 0;
                v11 = sub_144d9c140(4, v9);
                a1->f0x88_64 = v11;
                if (v11 == 0) {
                    __trap("bp");
                }
                a1->f0x80_32 = v7;
            }
            memcpy(a1->f0x88_64, v8, v9);
            a1->f0x84_32 = v7;
        }
    }
    local_48 = *(uint128_t *)v6;
    sub_140c06cd0(a1, a2, &local_48);
    return a1;
}
