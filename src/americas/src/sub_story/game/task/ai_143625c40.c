#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143625c40.h"
#include "americas/src/sub_story/game/peds/peds_140542890.h"
#include "americas/src/sub_story/game/task/ai_14309f320.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f7480.h"

uint64_t sub_143625c40(uint32_t a1)
{
    struct s_143625c40_32 *v1;
    struct s_1452f7480_0 *v2;

    v1 = (struct s_143625c40_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1452f7480_0 *)v1->f0x1640_64;
        if (v2 != NULL) {
            return sub_1452f7480(v2, 2.0f);
        }
    }
    return 0;
}
