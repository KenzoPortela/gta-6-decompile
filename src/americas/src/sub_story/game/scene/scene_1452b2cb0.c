#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b2cb0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_1452b2cb0(uint32_t a1)
{
    struct s_1452b2cb0_32 *v1;

    v1 = (struct s_1452b2cb0_32 *)sub_144ef6280(a1);
    if (v1 == NULL || v1->f0x180_8 == 0) {
        return sub_1404a60b0(a1, 0, 0);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
