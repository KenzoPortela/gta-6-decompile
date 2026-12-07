#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455841e0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t sub_1455841e0(uint32_t a1)
{
    struct s_1455841e0_32 *v1;

    if ((uint8_t)sub_144e72530(a1) != 0) {
        v1 = (struct s_1455841e0_32 *)sub_1406b8d70(sub_144fab120(a1));
        if (v1->f0x6c_8 != 0) {
            return 1;
        }
    }
    return 0;
}
