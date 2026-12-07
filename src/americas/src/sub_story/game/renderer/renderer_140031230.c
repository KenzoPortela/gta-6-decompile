#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/peds/peds_144da1360.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/peds/peds_14557de80.h"
#include "americas/src/sub_story/game/peds/peds_14557f9d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140031230(struct s_140031230_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint16_t v1, v5;
    uint64_t v2, v4, v7;
    struct s_140006b10_0 *v3, *v6;
    uint32_t v8, v9;
    uint8_t local_78[48];

    sub_14557f9d0(a2);
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    sub_144da1360(a1->f0x10_64, a2, a4, local_78);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1487703b8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = *(ptr_u *)v2;
        v4 = (uint32_t)v1 >> 2;
        sub_144da8e20(v3, v1, sub_144e3d460(v3, v1, local_78, 48));
        *(uint16_u *)((void *)v3 + (v4 << 1) + 0x70c0) = 0;
    }
    if ((uint32_t)(int8_t)a1->f0x2bc_8 == a2) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint16_u *)&g_1487703ba;
        if (v5 != 0) {
            v6 = *(ptr_u *)v2;
            v7 = (uint32_t)v5 >> 2;
            sub_144da8e20(v6, v5, sub_144e3d460(v6, v5, (void *)a1 + 680, 8));
            *(uint16_u *)((void *)v6 + (v7 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760) != 0) {
        return;
    }
    v8 = *(uint32_u *)a3;
    if (v8 - 21 >= 8) {
        v9 = v8 - 48;
        if (v9 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v9 & 0x3f)) & 1)) {
            sub_14557de80(*(uint8_t *)(a1->f0x10_64 + ((uint64_t)a2 << 7) + 80));
        }
    }
    return;
}
