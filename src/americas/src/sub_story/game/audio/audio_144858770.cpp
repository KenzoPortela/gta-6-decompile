#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144858770.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcae60.h"
#include "americas/src/sub_story/game/audio/audio_142457b10.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144858770(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14aa46bb0 = (void *)&g_146682ca0;
    if (*(uint16_u *)&g_14aa4bb9a != 0) {
        v1 = *(uint64_u *)&g_14aa4bb90;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    *(ptr_u *)&g_14aa46cc0 = (void *)&g_146682e00;
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14aa48940)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14aa48930)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14aa48920)));
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_14aa46bb0))->dtor(); return;
}
