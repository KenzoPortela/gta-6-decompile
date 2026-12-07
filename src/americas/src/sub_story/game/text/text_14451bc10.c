#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451bc10.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145542460.h"
#include "americas/src/sub_story/game/task/ai_145a6d770.h"

void sub_14451bc10(uint32_t a1)
{
    struct s_145a6dd20_0 *v1;

    v1 = (struct s_145a6dd20_0 *)sub_145542460();
    if (v1 == NULL) {
        return;
    }
    if (a1 == 1) {
        sub_145a6dee0(v1); return;
    }
    if (a1 == 0) {
        sub_145a6dd20(v1, 1); return;
    }
    return;
}
