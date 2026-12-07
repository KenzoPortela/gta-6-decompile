#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14410ed30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int32_t sub_14410ed30(struct s_14410ed30_0 *a1)
{
    struct s_14410ed30_32 *v1;

    v1 = (struct s_14410ed30_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1439a6a50(v1->f0x680_32);
}
