#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141734050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_1417340b0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"

void sub_141734050(struct class_14653d5e0 *a1, struct s_1405bd7b0_1 *a2)
{
    void *v1;

    v1 = (void *)a1 + 48;
    if ((uint8_t)sub_1451ab600(sub_1403744e0(v1), a2, 1.1920929e-7f) != 0) {
        return;
    }
    sub_1405bd7b0(v1, a2);
    sub_1417340b0(a1); return;
}
