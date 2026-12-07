#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14178f660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_14178f6b0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

void sub_14178f660(struct s_14178f660_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_14178f660_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14178f660_32 *)sub_14534c940(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_14178f6b0(v1->f0x10_8, a2, 0x45835226, a3, 4);
        }
    }
    return;
}
