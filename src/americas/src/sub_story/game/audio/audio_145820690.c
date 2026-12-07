#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145820690.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/network/network_141a95b20.h"
#include "americas/src/sub_story/game/camera/camera_142651cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145820690(struct s_145820690_0 *a1)
{
    uint64_t v1, v3, v4;
    uint16_t v2;

    if (a1->f0x52_16 != 0) {
        v1 = a1->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145820700(a1->f0x30_64, a1->f0x3a_16);
    v2 = a1->f0x2a_16;
    if (v2 != 0) {
        sub_141a95b20(a1->f0x20_64, v2);
    }
    if (a1->f0x1a_16 != 0) {
        v3 = a1->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0xa_16 != 0) {
        v4 = a1->f0x0_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void sub_145820700(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 4) * 3;
    v2 = 0;
    do {
        sub_145820750(a1 + v2);
        v2 = v2 + 48;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_145820750(struct s_145820750_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0x2a_16;
    if (v1 != 0) {
        sub_140155dd0(a1->f0x20_64, v1);
    }
    if (__builtin_expect(!!(a1->f0x12_16 != 0), 0)) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
