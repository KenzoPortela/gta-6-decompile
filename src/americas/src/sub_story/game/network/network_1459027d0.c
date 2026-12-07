#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459027d0.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8ffb0.h"
#include "americas/src/sub_story/game/camera/camera_142002850.h"
#include "americas/src/sub_story/game/peds/peds_1420028c0.h"
#include "americas/src/sub_story/game/animation/animation_142bb0f10.h"
#include "americas/src/sub_story/game/animation/animation_1431b70e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1459027d0(void)
{
    sub_145902820(sub_142002850);
    sub_145902820(sub_1420028c0);
    sub_145902820(sub_141d8ffb0);
    sub_145902820(sub_1431b75c0);
    *(ptr_u *)&g_14983c0c0 = (void *)sub_1431b7420;
    return;
}

void sub_145902820(uint64_t a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = *(uint32_u *)&g_14983c0b4;
    if (v1 != *(uint32_u *)&g_14983c0b0) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145902870)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_14983c0b4;
    }
    v4 = *(ptr_u *)&g_14983c0b8;
    *(uint32_u *)&g_14983c0b4 = v2 + 1;
    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    return;
}

void sub_145902870(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_14983c0b4;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_14983c0b8, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_14983c0b8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14983c0b8 = v1;
    *(uint32_u *)&g_14983c0b0 = a1;
    return;
}
