#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9e2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/physics/physics_140308f50.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/game/physics/physics_1403e3270.h"
#include "americas/src/sub_story/game/physics/physics_140876ab0.h"
#include "americas/src/sub_story/game/control/control_140bd97c0.h"
#include "americas/src/sub_story/game/network/network_140d63690.h"
#include "americas/src/sub_story/game/streaming/streaming_14211a100.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140f9e2c0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_140f9e400_0 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(ptr_u *)v2;
    if ((uint8_t)sub_144db8d90(v3, a1) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)*(uint64_u *)v1;
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct s_140f9e400_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)a1;
    }
    sub_140f9e3f0(v6, *(uint64_u *)v1); return;
}

void sub_140f9e3f0(struct s_140f9e400_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140f9e400(a1, a2); return;
    }
    return;
}

struct s_140f9e400_0 *sub_140f9e400(struct s_140f9e400_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    sub_140038160(*(uint64_u *)a2, (void *)a1 + 32);
    sub_140038160(*(uint64_u *)a2, (void *)a1 + 48);
    sub_140038160(*(uint64_u *)a2, (void *)a1 + 64);
    sub_140038160(*(uint64_u *)a2, (void *)a1 + 80);
    sub_140038160(*(uint64_u *)a2, (void *)a1 + 96);
    sub_140038160(*(uint64_u *)a2, (void *)a1 + 112);
    sub_140038160(*(uint64_u *)a2, (void *)a1 + 128);
    sub_140038160(*(uint64_u *)a2, (void *)a1 + 144);
    sub_140038160(*(uint64_u *)a2, (void *)a1 + 160);
    sub_140038160(*(uint64_u *)a2, (void *)a1 + 176);
    sub_144ec5700(*(uint64_u *)a2, (void *)a1 + 192);
    sub_144da62a0(*(uint64_u *)a2, (void *)a1 + 208);
    sub_140324ef0(*(uint64_u *)a2, (void *)a1 + 224);
    if (a1->f0xe8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140308f50(a1->f0xe0_64 + v1, *(uint64_u *)a2);
            v2 = v2 + 1;
            v1 = v1 + 112;
        } while (v2 < a1->f0xe8_16);
    }
    sub_140324ef0(*(uint64_u *)a2, (void *)a1 + 240);
    if (a1->f0xf8_16 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            sub_140876ab0(a1->f0xf0_64 + v3, a2);
            v4 = v4 + 1;
            v3 = v3 + 360;
        } while (v4 < a1->f0xf8_16);
    }
    sub_140bd97c0((void *)a1 + 256);
    sub_14211a100((void *)a1 + 264);
    sub_140038160(*(uint64_u *)a2, (void *)a1 + 296);
    if (a1->f0x130_16 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            sub_1403e3270(a1->f0x128_64 + v5, a2);
            v6 = v6 + 1;
            v5 = v5 + 120;
        } while (v6 < a1->f0x130_16);
    }
    sub_140d63690((void *)a1 + 312);
    a1->f0x148_64 = 0;
    a1->f0x2_8 = a1->f0x2_8 | 1;
    return a1;
}
