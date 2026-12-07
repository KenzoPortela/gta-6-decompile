#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444f48c0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_1404c2ba0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e620.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1444f48c0(struct s_1444f48c0_0 *a1, struct s_1444f48c0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2;
    struct s_1444f48c0_1 *v3;
    void *v4, *v5;

    v1 = a5;
    v2 = a6;
    if (a1 == NULL) {
        v3 = a2;
        v4 = NULL;
    } else {
        v4 = (void *)sub_14100b8b0(a1->f0x18_64, a2);
        v3 = (struct s_1444f48c0_1 *)__clobbered_rdx;
    }
    if (a2 == NULL) {
        v5 = NULL;
    } else {
        v5 = (void *)sub_14100b8b0(a2->f0x18_64, v3);
    }
    sub_144ec8b40();
    sub_14225e7a0(sub_1404c2ba0(), v4, v5, a3, a4, v1, v2);
    return;
}
