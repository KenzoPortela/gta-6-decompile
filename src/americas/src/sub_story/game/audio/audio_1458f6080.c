#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f6080.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

uint64_t sub_1458f6080(struct s_1458f60b0_0 *a1, struct s_1458f6080_1 *a2)
{
    sub_1458f60b0(a1, a2->f0x8_64);
    return sub_145402560((void *)a1 + 1488);
}

void sub_1458f60b0(struct s_1458f60b0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t local_20;
    uint32_t local_1c;

    sub_1403c60d0(&local_1c, a2, 0x70f5e0fb);
    a1->f0x970_32 = local_1c;
    sub_1403c60d0(&local_20, a2, 0x94e197af);
    a1->f0x974_32 = local_20;
    return;
}
