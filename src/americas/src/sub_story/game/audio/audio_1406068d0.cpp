#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406068d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335a30.h"

void class_14659e830::vf1(uint32_t a2)
{
    sub_1406068e0(((struct s_1406eca30_0 *)(((char *)((void *)this)) + 40)), a2); return;
}

void sub_1406068e0(struct s_145335a30_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = sub_140606910(a2);
    sub_145335a30(a1, (uint32_t)v1); return;
}

uint64_t sub_140606910(int32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = (uint64_t)((int64_t)a1 * 100) / 75 - 1;
    v2 = (v1 >> 1) | v1;
    v3 = (v2 >> 2) | v2;
    v4 = (v3 >> 4) | v3;
    v5 = (v4 >> 8) | v4;
    v6 = (v5 >> 16) | v5;
    v7 = ((v6 >> 32) | v6) + 1;
    return v7 > 32 ? v7 : 32;
}
