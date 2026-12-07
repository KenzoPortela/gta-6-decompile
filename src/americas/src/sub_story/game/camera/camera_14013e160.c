#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14013e160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_14013e160(struct s_14013e160_0 *a1)
{
    return sub_14013e170(a1->f0x9c_32);
}

int8_t sub_14013e170(uint32_t a1)
{
    struct s_14013e170_32 *v1;

    v1 = (struct s_14013e170_32 *)sub_144dc1e60(a1);
    return ((v1->f0x0_32 | v1->f0x4_32) == 0) + 1;
}
