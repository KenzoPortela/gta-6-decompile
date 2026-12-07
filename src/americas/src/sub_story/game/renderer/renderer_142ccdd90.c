#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccdd90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void sub_142ccdd90(struct s_14532e230_0 *a1, struct s_1413fc020_1 *a2)
{
    struct s_1413fc020_0 *v1;
    uint8_t local_12[2];

    sub_145302b30(local_12, 1);
    v1 = (struct s_1413fc020_0 *)sub_14532e230(a1);
    if (v1 != NULL) {
        sub_1413fc020(v1, a2, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 13);
    }
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return;
}
