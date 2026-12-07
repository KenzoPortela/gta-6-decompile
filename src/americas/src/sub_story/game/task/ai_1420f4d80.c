#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420f4d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/frontend/frontend_141029fa0.h"

int32_t sub_1420f4d80(uint8_t a1)
{
    struct s_1420f4d80_32 *v1;
    uint32_t v2;
    struct s_1420f4d80_33 *v3;

    v1 = (struct s_1420f4d80_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1420f4d80_33 *)sub_141029fa0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)v3->f0x50_64;
        }
    }
    return v2;
}
