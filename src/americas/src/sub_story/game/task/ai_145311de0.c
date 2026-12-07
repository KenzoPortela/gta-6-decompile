#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_145311e50.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"

void *sub_145311de0(struct s_145311de0_0 *a1)
{
    struct s_145311de0_32 *v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = (struct s_145311de0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_145311e50(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (void *)sub_145311e70(v2);
            if ((uint8_t)sub_145311e60(v3) != 0) {
                return v3;
            }
        }
    }
    v4 = (void *)a1 + 592;
    v3 = (void *)((uint8_t)sub_145311e60(v4) != 0 ? (uint64_t)v4 : (uint64_t)a1 + 480);
    return v3;
}
