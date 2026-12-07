#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f76e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void sub_1444f76e0(struct s_1444f76e0_0 *a1)
{
    struct s_140a69640_0 *v1;
    struct s_1444f76e0_32 *v2;

    if (a1 != NULL) {
        v1 = (struct s_140a69640_0 *)sub_144dd79f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1444f76e0_32 *)sub_140a69640(v1);
            if (v2 != NULL) {
                v2->f0x2741_16 = 0;
            }
        }
    }
    return;
}
