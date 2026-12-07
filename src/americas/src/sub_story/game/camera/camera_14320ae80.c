#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14320ae80.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_14320ae80(uint32_t a1)
{
    struct s_1406b8d70_0 *v1;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1);
    if (v1 != NULL) {
        if (*(uint8_t *)(sub_1406b8d70(v1) + 114) != 0) {
            return;
        }
    }
    return;
}
