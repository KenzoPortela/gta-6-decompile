#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140323250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14444eca0.h"
#include "americas/src/sub_story/game/peds/peds_144ed97f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140323250(void *a1, void *a2)
{
    struct s_140323250_34 *v1;
    uint32_t v2, v3;
    void *v4, *v8, *v11, *v15;
    struct s_140323250_39 *v5;
    uint64_t v6, v7, v10, v12, v17, v18;
    struct s_140323250_40 *v9;
    uint8_t v13;
    struct s_140323250_38 *v14;
    struct s_140323250_41 *v16;

    if ((*(uint8_t *)a1 & 1) == 0) {
        return;
    }
    if (*(uint16_u *)a2 != 0) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 0x141a8);
    if (v1->f0x7c_32 >= v1->f0x80_32) {
        return;
    }
    v2 = v1->f0x48_32;
    if ((v2 & 0x10000ff) != 0) {
        return;
    }
    v3 = atomic_cas32((uint64_t)&v1->f0x48_32, v2, v2 | 0x1000000);
    if (v2 != v3) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(ptr_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v6 = *(uint64_u *)v4 + 4976;
        *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
        if (v5->f0x8_8 != 0) {
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
        } else {
            sub_1455db994();
            v8 = (void *)*(uint64_t __seg_gs *)0x58;
            v9 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = *(uint64_u *)v8 + 4840;
            *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
            if (v9->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
    }
    v11 = (void *)*(uint64_t __seg_gs *)0x58;
    v12 = *(uint64_u *)v11 + 5028;
    *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
    v13 = *(uint8_t *)a1;
    while ((v13 & 1) != 0 && *(uint16_u *)a2 == 0 && v1->f0x7c_32 < v1->f0x80_32) {
        sub_144ed97f0(v1);
        v13 = *(uint8_t *)a1;
    }
    sub_14444eca0(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint16_u *)v12 = *(uint16_u *)v12 - 1;
        if (v14->f0x8_8 == 0) {
            sub_1455db994();
            v15 = (void *)*(uint64_t __seg_gs *)0x58;
            v16 = *(ptr_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v17 = *(uint64_u *)v15 + 4976;
            *(uint16_u *)v17 = *(uint16_u *)v17 - 1;
            if (v16->f0x8_8 != 0) {
                *(uint16_u *)v7 = *(uint16_u *)v7 - 1;
                return;
            }
            sub_1455db994();
            *(uint16_u *)v7 = *(uint16_u *)v7 - 1;
            return;
        }
    } else {
        *(uint16_u *)v12 = *(uint16_u *)v12 - 1;
    }
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    *(uint16_u *)v18 = *(uint16_u *)v18 - 1;
    *(uint16_u *)v7 = *(uint16_u *)v7 - 1;
    return;
}
