#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143c8bd00.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2b60.h"

int8_t sub_143c8bd00(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1437a2b60_0 *v2;
    uint32_t local_14;

    sub_140c29de0(&local_14, a1);
    v1 = sub_140c29e20(local_14);
    if (v1 != 0) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            return sub_1437a2b60(v2, a2);
        }
    }
    return 1;
}
