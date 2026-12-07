#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d9060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14048df90.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140ca80e0.h"
#include "americas/src/sub_story/game/peds/peds_140ca8140.h"
#include "americas/src/sub_story/game/camera/camera_140f60f10.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_1459d9060(struct s_1459d9060_0 *a1)
{
    uint32_t v1;
    struct s_140f611c0_0 *v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14048dfa0(v1) == 2) {
        sub_140ca80e0(v1); return;
    }
    sub_1459d90f0(*(uint64_u *)&g_14ab56e30, a1);
    v2 = (struct s_140f611c0_0 *)sub_145056860(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_1459d90c0(v2); return;
}

void sub_1459d90c0(struct s_140f611c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 16;
    sub_141a576e0(v1);
    sub_140ca8350(v1);
    class_146544220__vf1_off1(a1); return;
}

void sub_1459d90f0(struct class_1465a8b10 *a1, struct s_1459d90f0_1 *a2)
{
    sub_14052a0c0(a1, a2, a2->f0xc2_16, 0x30010, 1, 0, 0, 1, 5);
    return;
}
