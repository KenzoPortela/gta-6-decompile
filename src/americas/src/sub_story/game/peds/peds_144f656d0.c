#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f656d0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/system/system_144853fc0.h"

uint64_t sub_144f656d0(struct s_144f656d0_0 *a1)
{
    struct s_144f656d0_32 *v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4;

    v1 = (struct s_144f656d0_32 *)a1->f0x328_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144f656d0_32 *)sub_144f65750(v1->f0x3a4_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)((void *)v1 + 4);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)v1 + 20;
    v4 = 0;
    v5 = v2;
    do {
        if (*(uint32_u *)v3 == a1->f0x300_32) {
            sub_144853fc0(a1, v3 - 12);
            v5 = *(uint32_u *)((void *)v1 + 4);
        }
        v4 = v4 + 1;
        v3 = v3 + 60;
    } while (v4 < v5);
    return (uint64_t)v1;
}

void *sub_144f65750(uint32_t a1)
{
    uint32_t v1;
    struct s_144f65750_32 *v2;

    v1 = *(uint32_u *)&g_14ab7f520;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14ab7f518 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_144f65750_32 *)v2->f0x3d0_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 4;
}
