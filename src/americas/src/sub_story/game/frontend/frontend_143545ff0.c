#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143545ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/scene/scene_1416fe050.h"
#include "americas/src/sub_story/game/renderer/renderer_1416fe0a0.h"

void sub_143545ff0(struct s_143545ff0_0 *a1)
{
    struct s_143545ff0_32 *v1;

    v1 = (struct s_143545ff0_32 *)sub_1408a1820(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || (uint8_t)(v1->f0x1e0_8 - 8) > 4), 0)) {
        return;
    }
    sub_1416fe0a0(v1, (a1->f0xe8_32 >> 18) & 0xf, 7, (a1->f0xb4_32 >> 1) & 0x1f); return;
}
