#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142041160.h"
#include "americas/src/sub_story/game/control/control_14006e640.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"

int32_t class_1464b7a20__vf50(void)
{
    struct s_142041160_32 *v1;
    uint32_t v2;

    sub_144ec8b40();
    v1 = (struct s_142041160_32 *)sub_144ec8b50();
    v2 = (uint8_t)sub_14006e640(v1->f0x20_64, v1->f0x28_16, 0x232632eb) != 0 ? (uint32_t)979 : 1;
    return v2;
}
