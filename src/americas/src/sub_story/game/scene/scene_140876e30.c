#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140876e30.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"

int32_t sub_140876e30(uint64_t a1, struct s_140876e50_1 *a2)
{
    void *v1;

    if (a2 != NULL) {
        v1 = (void *)(a1 & 0xfffffffffffffff0);
        if (v1 != NULL) {
            return sub_140876e50(v1, a2);
        }
    }
    return 0;
}
