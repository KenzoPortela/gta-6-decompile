#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444f4860.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_1404c2ba0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e620.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1444f4860(struct s_1444f4860_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    if (a1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_14100b8b0(a1->f0x18_64, a2);
    }
    sub_144ec8b40();
    sub_14225e620(sub_1404c2ba0(), v2, (uint8_t)a2, a3, a4, v1);
    return;
}
