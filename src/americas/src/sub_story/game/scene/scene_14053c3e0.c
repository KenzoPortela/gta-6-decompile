#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053c3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071dc0.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_145042910.h"
#include "americas/src/sub_story/game/audio/audio_1452e9080.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f5570.h"

void sub_14053c3e0(struct s_14053c3e0_0 *a1, struct class_14652b870 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5, v7;

    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        if (v4 == 8) {
            return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = v1 - 1;
    v6 = v2 + (v5 << 3);
    if (v6 != v3) {
        *(uint64_u *)v3 = *(uint64_u *)v6;
        v5 = a1->f0x5c_32 - 1;
    }
    a1->f0x5c_32 = v5;
    sub_14053c480(a2);
    sub_14053c460(a1, a2->f0x70_32);
    v7 = sub_1452e9cd0(a2->f0x18_64);
    sub_14053c470(a1, (uint32_t)v7); return;
}

void sub_14053c460(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 <= 6) {
        v1 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 120;
        *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    }
    return;
}

void sub_14053c470(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 <= 4) {
        v1 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 156;
        *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    }
    return;
}

void sub_14053c480(struct s_14053c480_0 *a1)
{
    struct s_14053c480_32 *v1;

    sub_145042910(a1);
    a1->f0x8_64 = 0;
    a1->f0x20_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_14053c480_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_1452f5570(v1->f0x0_64, v1); return;
}
