#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb6980.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ab70.h"
#include "americas/src/sub_story/game/weapons/weapons_14150de40.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142babd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/physics/physics_145318400.h"

void sub_142bb6980(uint32_t a1)
{
    uint64_t v1, v2, v6, v7, v8, v12;
    uint16_t v3, v9;
    struct s_140b2ab70_0 *v4, *v5;
    struct s_14150de40_0 *v10, *v11;

    if (__builtin_expect(!!(a1 == 8), 1)) {
        sub_142bb6ad0(); return;
    }
    if (a1 != 4) {
        return;
    }
    sub_142bb6ad0();
    sub_142bb6ae0();
    sub_142bb6af0();
    sub_144fefc30(&g_147bdd580);
    if (*(uint16_u *)&g_147bdd590 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140b2ab70(*(uint64_u *)&g_147bdd588 + v1);
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < *(uint16_u *)&g_147bdd590);
    }
    v3 = *(uint16_u *)&g_147bdd598;
    v4 = *(ptr_u *)&g_147bdd588;
    if (v3 != 0) {
        v5 = v4;
        v6 = (uint32_t)v3 << 3;
        do {
            sub_140b2ab70(v5);
            v5 = (void *)v5 + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147bdd588 = 0;
    *(uint16_u *)&g_147bdd590 = 0;
    *(uint16_u *)&g_147bdd598 = 0;
    if (*(uint16_u *)&g_147bdd5a8 != 0) {
        v7 = 0;
        v8 = 0;
        do {
            sub_14150de40(*(uint64_u *)&g_147bdd5a0 + v7);
            v8 = v8 + 1;
            v7 = v7 + 8;
        } while (v8 < *(uint16_u *)&g_147bdd5a8);
    }
    v9 = *(uint16_u *)&g_147bdd5b0;
    v10 = *(ptr_u *)&g_147bdd5a0;
    if (v9 != 0) {
        v11 = v10;
        v12 = (uint32_t)v9 << 3;
        do {
            sub_14150de40(v11);
            v11 = (void *)v11 + 8;
            v12 = v12 - 8;
        } while (v12 != 0);
    }
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)&g_147bdd5a0 = 0;
    *(uint16_u *)&g_147bdd5a8 = 0;
    *(uint16_u *)&g_147bdd5b0 = 0;
    return;
}

void sub_142bb6ad0(void)
{
    sub_145318400(); return;
}

void sub_142bb6ae0(void)
{
    sub_142babd00(); return;
}

void sub_142bb6af0(void)
{
    struct s_142bb6af0_32 *v1;
    uint32_t v2, v4;
    struct s_142bb6af0_33 *v3;

    v1 = *(ptr_u *)&g_14800a028;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        *(uint64_u *)&g_14800a028 = 0;
    }
    v3 = *(ptr_u *)&g_14800a030;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
        *(uint64_u *)&g_14800a030 = 0;
    }
    return;
}
