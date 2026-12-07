#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408c6090.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1412dc950.h"
#include "americas/src/sub_story/game/physics/physics_141c71b90.h"
#include "americas/src/sub_story/game/peds/peds_142badac0.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/peds/peds_14526aca0.h"

int32_t sub_1408c6090(struct s_1408c6090_0 *a1)
{
    if ((uint8_t)sub_1408c6110(a1->f0xc_32, a1->f0x10_64) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1408c6160(a1->f0x1c_32, a1->f0x20_64) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1408c61b0(a1->f0x2c_32, a1->f0x30_64) != 0) {
        if ((uint8_t)sub_1408c6200(a1->f0x3c_32, a1->f0x40_64) != 0) {
            if ((uint8_t)sub_1408c6250(a1->f0x4c_32, a1->f0x50_64) != 0) {
                return sub_1408c62a0(a1->f0x5c_32, a1->f0x60_64);
            }
        }
    }
    return 0;
}

int32_t sub_1408c6110(uint32_t a1, struct s_1451a42b0_0 *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = ((uint64_t)a1 << 3) - 8;
    for (;;) {
        v2 = sub_1451a42b0(a2);
        if ((uint8_t)v2 == 0) break;
        v3 = v1 - 8;
        a2 = (void *)a2 + 8;
        if (v1 == 0) break;
        v1 = v3;
    }
    return v2;
}

int32_t sub_1408c6160(uint32_t a1, struct s_14526ac60_0 *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = ((uint64_t)a1 << 4) - 16;
    for (;;) {
        v2 = sub_14526ac60(a2);
        if ((uint8_t)v2 == 0) break;
        v3 = v1 - 16;
        a2 = (void *)a2 + 16;
        if (v1 == 0) break;
        v1 = v3;
    }
    return v2;
}

int32_t sub_1408c61b0(uint32_t a1, struct s_1412dc950_0 *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = ((uint64_t)a1 << 3) - 8;
    for (;;) {
        v2 = sub_1412dc950(a2);
        if ((uint8_t)v2 == 0) break;
        v3 = v1 - 8;
        a2 = (void *)a2 + 8;
        if (v1 == 0) break;
        v1 = v3;
    }
    return v2;
}

int32_t sub_1408c6200(uint32_t a1, struct s_142badd80_0 *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = ((uint64_t)a1 << 3) - 8;
    for (;;) {
        v2 = sub_142badd80(a2);
        if ((uint8_t)v2 == 0) break;
        v3 = v1 - 8;
        a2 = (void *)a2 + 8;
        if (v1 == 0) break;
        v1 = v3;
    }
    return v2;
}

int32_t sub_1408c6250(uint32_t a1, struct s_14526aca0_0 *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = ((uint64_t)a1 << 4) - 16;
    for (;;) {
        v2 = sub_14526aca0(a2);
        if ((uint8_t)v2 == 0) break;
        v3 = v1 - 16;
        a2 = (void *)a2 + 16;
        if (v1 == 0) break;
        v1 = v3;
    }
    return v2;
}

int32_t sub_1408c62a0(uint32_t a1, struct s_141c71b90_0 *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = ((uint64_t)a1 << 3) - 8;
    for (;;) {
        v2 = sub_141c71b90(a2);
        if ((uint8_t)v2 == 0) break;
        v3 = v1 - 8;
        a2 = (void *)a2 + 8;
        if (v1 == 0) break;
        v1 = v3;
    }
    return v2;
}
