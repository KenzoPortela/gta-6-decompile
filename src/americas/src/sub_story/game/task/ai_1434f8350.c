#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f8350.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"

void sub_1434f8350(struct s_1434f8360_0 *a1, struct s_1434f8350_1 *a2)
{
    sub_1434f8360(a1, a2->f0x8_64); return;
}

void sub_1434f8360(struct s_1434f8360_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t local_18;

    if (a1->f0x10_64 != 0) {
        sub_144debac0(&local_18, sub_144d9e2f0(a2, 0x88f29488));
        a1->f0x1fc_8 = (uint8_t)sub_144f21480(local_18, 0);
        a1->f0x1fd_8 = 1;
    }
    return;
}
