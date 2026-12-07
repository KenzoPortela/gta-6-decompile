#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142649c20.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3dca0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

void sub_142649c20(struct class_146205310 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)sub_140b8fe70(v1, 3);
    if (v2 == 2) {
        v3 = 0;
    } else {
        if (v2 != 1) {
            return;
        }
        v4 = (uint32_t)sub_143a8f310(a1->f0x34_32, (void *)a1 + 64);
        a1->f0x34_32 = 0;
        v3 = (uint32_t)(v4 == 0) << 1;
    }
    sub_145309ff0(a1, v3); return;
}
