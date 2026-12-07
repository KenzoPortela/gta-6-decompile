#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e8aa90.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

void sub_145e8aa90(uint32_t a1)
{
    struct s_145e8aa90_33 *v1;

    v1 = (struct s_145e8aa90_33 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(a1) + 1616), 406);
    if (v1 != NULL) {
        v1->f0x198_8 = 1;
    }
    return;
}
