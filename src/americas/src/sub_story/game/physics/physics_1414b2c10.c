#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414b2c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140557080.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1414b2c10(struct s_1414b2c10_0 *a1)
{
    uint32_t v1, v3, v6, v8, v14;
    struct s_1414b2c10_33 *v2;
    uint64_t v4, v5, v7, v9;
    struct s_1414b2c10_36 *v10;
    void *v11;
    struct s_1414b2c10_37 *v12;
    struct s_1444390d0_0 *v13;
    uint8_t local_31;

    v1 = atomic_add32((uint64_t)&a1->f0x110_32, 1);
    v2 = (struct s_1414b2c10_33 *)a1->f0x108_64;
    if (v1 >= v2->f0x4_32) {
        return (uint64_t)v2;
    }
    v3 = v1;
    do {
        v4 = (uint64_t)v3 << 3;
        v5 = v2->f0x8_64 + v4;
        v6 = *(uint32_u *)v5;
        if (v6 >= *(uint32_u *)(v5 + 4)) goto continue_b11;
        v7 = v6;
        do {
            v8 = *(uint32_u *)(*(uint64_u *)(a1->f0x100_64 + 8) + (v7 << 2));
            v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) goto continue_b10;
            v10 = *(ptr_u *)v9;
            if (v10 == NULL) goto continue_b10;
            v11 = (void *)*(uint64_t __seg_gs *)0x58;
            v12 = *(ptr_u *)v11;
            if (*(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12->f0x13a4_16 = v12->f0x13a4_16 + 1;
            if (v10->f0x156_8 == 1) {
                local_31 = 1;
                sub_1414b2d80(v10, &local_31, 1);
                v13 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20);
                if (v13 != NULL) {
                    sub_144439250(v13, v10);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12->f0x13a4_16 = v12->f0x13a4_16 - 1;
            v2 = (struct s_1414b2c10_33 *)a1->f0x108_64;
        continue_b10:
            v7 = v7 + 1;
        } while (v7 < *(uint32_u *)(v2->f0x8_64 + v4 + 4));
    continue_b11:
        v14 = atomic_add32((uint64_t)&a1->f0x110_32, 1);
        v3 = v14;
    } while (v3 < v2->f0x4_32);
    return (uint64_t)v2;
}
