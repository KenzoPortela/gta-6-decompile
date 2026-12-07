#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c47220.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

void sub_143c47220(struct s_143c47220_0 *a1)
{
    uint32_t v1;

    sub_1400fd6e0(a1);
    v1 = a1->f0x30_32;
    a1->f0x30_32 = v1 + 1;
    if (v1 == 0) {
        if ((int32_t)a1->f0x3c_32 <= 3) {
            a1->f0x3c_32 = 4;
        }
    }
    sub_140522430(a1); return;
}
