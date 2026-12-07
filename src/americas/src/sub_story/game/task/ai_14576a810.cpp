#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576a810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/task/ai_14154dc60.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

uint64_t sub_14576a810(struct s_14154dc60_0 *a1)
{
    struct s_1450caf90_0 *v1;
    struct class_14652e0f0 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1450caf90_0 *)sub_14154dc60(a1);
        v2 = (struct class_14652e0f0 *)sub_14130ca10();
        if (v2 != NULL) {
            ((struct class_14652e0f0 *)(v2))->ctor(v1);
            return (uint64_t)v2;
        }
    }
    return 0;
}
