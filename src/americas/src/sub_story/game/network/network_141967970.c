#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141967970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_140d65b60.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/system/system_141967ab0.h"
#include "americas/src/sub_story/game/network/network_1457e4c30.h"

void sub_141967970(struct s_141967970_0 *a1, struct s_1418d0150_1 *a2)
{
    uint32_t v1;
    struct s_141967970_32 *v2;
    struct s_141967ab0_0 *v3;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_140d65f10(v1) == 0) {
        return;
    }
    v2 = (struct s_141967970_32 *)sub_1400f7490(v1);
    if (v2 != NULL) {
        v2->f0x15_8 = v2->f0x15_8 | 0x80;
    }
    v3 = (struct s_141967ab0_0 *)sub_1419679d0(*(uint64_u *)&g_14ab56e30, a1);
    if (v3 != NULL) {
        sub_1457e4c30(v3, a2); return;
    }
    return;
}

void *sub_1419679d0(struct class_1465a8b10 *a1, struct s_1419679d0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_141967a40(a2->f0x9c_32);
    if (v1 != NULL) {
        return v1;
    }
    sub_14052a0c0(a1, a2, a2->f0xc0_16, 30, 1, 1, 1, 1, 5);
    return sub_141967a40(a2->f0x9c_32);
}
