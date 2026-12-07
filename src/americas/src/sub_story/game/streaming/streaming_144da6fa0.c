#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144da6fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/physics/physics_144e48ed0.h"
#include "americas/src/sub_story/game/physics/physics_144e499c0.h"

uint64_t sub_144da6fa0(struct s_144e499c0_1 *a1, struct s_144da6fa0_1 *a2, uint8_t a3)
{
    struct s_144e49820_0 *v1;
    uint128_t v2;
    struct s_144da6fa0_32 *v3, *v4;
    uint8_t local_29;
    uint8_t local_28[12];

    if (a3 != 0) {
        v1 = (void *)a1 + 32;
        sub_144e49820(v1);
        v2 = 0x3f800000;
    } else {
        if (a2->f0x13_8 <= 1) {
            local_29 = 0;
            *(ptr_u *)local_28 = &local_29;
            *(uint32_u *)&local_28[8] = 0x1000f;
            if ((int16_t)a2->f0x16_16 >= 0) {
                return (uint64_t)&local_29;
            }
            v3 = (struct s_144da6fa0_32 *)a2->f0x30_64;
            if (v3 == NULL) {
                return (uint64_t)v3;
            }
            do {
                v4 = (struct s_144da6fa0_32 *)v3->f0x10_64;
                VCALL(v3, 2)(v3, local_28);
                v3 = v4;
            } while (v3 != NULL);
            if ((local_29 & 1) == 0) {
                v3 = v4;
            } else {
                v3 = (struct s_144da6fa0_32 *)sub_144e499c0((void *)a1 + 32, a1, 1.0f, 0);
            }
            return (uint64_t)v3;
        }
        v1 = (void *)a1 + 32;
        v2 = 0x3f800000;
    }
    return sub_144e499c0(v1, a1, v2, 0);
}
