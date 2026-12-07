#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c1d570.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/stats/stats_1404ecfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/task/ai_141736bd0.h"
#include "americas/src/sub_story/game/animation/animation_141db2630.h"
#include "americas/src/sub_story/game/audio/audio_141e77260.h"
#include "americas/src/sub_story/game/scene/scene_142c19620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c1d570(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149aa1b84 = 0;
    v1 = *(uint64_u *)&g_149aa1b88;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149aa1b80 = 0;
    *(uint64_u *)&g_149aa1b88 = 0;
    return;
}

void sub_142c1d5b0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e40640))->dtor(); return;
}

void sub_142c1d5c0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149dc61d0))->dtor(); return;
}

void sub_142c1d5d0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147c23508))->dtor(); return;
}

void sub_142c1d5e0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1485680f8 = (void *)&g_146342f60;
    *(uint32_u *)&g_14856810c = 0;
    v1 = *(uint64_u *)&g_148568110;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148568108 = 0;
    *(uint64_u *)&g_148568110 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_1485680f8))->dtor(); return;
}

void sub_142c1d640(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_149fefb00;
    v2 = *(uint32_u *)&g_149fefafc;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_149fefafc = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149fefaf8 = 0;
    *(uint64_u *)&g_149fefb00 = 0;
    return;
}

void sub_142c1d6a0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147c23a30 != 0) {
        v1 = *(uint64_u *)&g_147c23a20;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142c1d6c0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147c23bf8))->dtor(); return;
}

void sub_142c1d6d0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147c23c60))->dtor(); return;
}

void sub_142c1d6e0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149aa29d0))->dtor(); return;
}

void sub_142c1d6f0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149aa2798))->dtor(); return;
}
