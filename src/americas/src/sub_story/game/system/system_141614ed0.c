#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141614ed0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ab70.h"
#include "americas/src/sub_story/game/weapons/weapons_14150de40.h"
#include "americas/src/sub_story/game/peds/peds_142badac0.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

void sub_141614ed0(struct s_141614ed0_0 *a1)
{
    sub_141614f30(a1->f0xc_32, a1->f0x10_64);
    sub_141614f70(a1->f0x1c_32, a1->f0x20_64);
    sub_141614fb0(a1->f0x2c_32, a1->f0x30_64);
    sub_141614ff0(a1->f0x3c_32, a1->f0x40_64);
    sub_141615030(a1->f0x4c_32, a1->f0x50_64);
    sub_141615070(a1->f0x5c_32, a1->f0x60_64); return;
}

void sub_141614f30(uint32_t a1, struct s_145376d50_0 *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        for (;;) {
            sub_145376d50(a2);
            a2 = (void *)a2 + 8;
            v2 = v1 - 8;
            if (v1 == 8) break;
            v1 = v2;
        }
    }
    return;
}

void sub_141614f70(uint32_t a1, struct s_144de8220_0 *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 4;
        for (;;) {
            sub_144de8220(a2);
            a2 = (void *)a2 + 16;
            v2 = v1 - 16;
            if (v1 == 16) break;
            v1 = v2;
        }
    }
    return;
}

void sub_141614fb0(uint32_t a1, struct s_140b2ab70_0 *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        for (;;) {
            sub_140b2ab70(a2);
            a2 = (void *)a2 + 8;
            v2 = v1 - 8;
            if (v1 == 8) break;
            v1 = v2;
        }
    }
    return;
}

void sub_141614ff0(uint32_t a1, struct s_142badb70_0 *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        for (;;) {
            sub_142badb70(a2);
            a2 = (void *)a2 + 8;
            v2 = v1 - 8;
            if (v1 == 8) break;
            v1 = v2;
        }
    }
    return;
}

void sub_141615030(uint32_t a1, struct s_140018d40_0 *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 4;
        for (;;) {
            sub_140018d40(a2);
            a2 = (void *)a2 + 16;
            v2 = v1 - 16;
            if (v1 == 16) break;
            v1 = v2;
        }
    }
    return;
}

void sub_141615070(uint32_t a1, struct s_14150de40_0 *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        for (;;) {
            sub_14150de40(a2);
            a2 = (void *)a2 + 8;
            v2 = v1 - 8;
            if (v1 == 8) break;
            v1 = v2;
        }
    }
    return;
}
