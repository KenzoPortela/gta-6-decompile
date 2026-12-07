#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ed700.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/control/control_140b1e6d0.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/control/control_141ac58b0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"

struct s_1456ed780_0 *sub_1456ed700(struct s_1456ed700_0 *a1, struct s_1456ed780_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct s_1456ed780_0 *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_145846dc0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 760;
    if (v3 != NULL) {
        sub_1456ed780(v4, a2, *(uint64_u *)a3);
    }
    return v4;
}

struct s_1456ed780_0 *sub_1456ed780(struct s_1456ed780_0 *a1, struct s_1456ed780_1 *a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t v4;
    uint64_t local_38;

    v1 = a2->f0x38_64;
    local_38 = (int8_t)a2->f0x47_8 < 0 ? (uint64_t)&a2->f0x38_64 : (v1 == 0 ? (uint64_t)&g_14678d1bb : v1);
    sub_144dac8f0(a1, &local_38, 512);
    sub_1454f9210(a1);
    a1->f0x200_8 = 0;
    v2 = (void *)a1 + 576;
    v3 = a2->f0x48_64;
    local_38 = (int8_t)a2->f0x57_8 < 0 ? (uint64_t)&a2->f0x48_64 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3);
    sub_144dac8f0(v2, &local_38, 128);
    sub_1454f9210(v2);
    a1->f0x2e0_64 = 0;
    *(v256_u *)((void *)a1 + 704) = v256(0, 0, 0, 0);
    a1->f0x2e8_32 = a2->f0x88_32;
    a1->f0x2ec_32 = a2->f0x8_32;
    a1->f0x2f0_8 = (a2->f0x30_8 >> 1) & 1;
    v4 = a2->f0xc_8;
    a1->f0x2f1_8 = v4;
    a1->f0x2f2_32 = 1;
    sub_140b1ea80(a1, a2, v4 != 0);
    if (a3 == 0) {
        a3 = (uint32_t)sub_141ac58b0((void *)a1 + 512, (uint32_t)sub_14100beb0((void *)a1 + 512));
        a2->f0x0_64 = a3;
    }
    a1->f0x2e0_64 = a3;
    a1->f0x2f5_8 = 255;
    return a1;
}
