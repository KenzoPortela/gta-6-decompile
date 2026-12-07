#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444d2460.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_1404c2ba0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225eab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1444d2460(struct s_1444d2460_0 *a1, uint64_t a2)
{
    void *v1;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_14100b8b0(a1->f0x18_64, a2);
    }
    sub_144ec8b40();
    sub_14225eab0(sub_1404c2ba0(), v1, (uint32_t)a2); return;
}
