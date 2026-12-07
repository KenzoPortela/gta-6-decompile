#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a59ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/system/system_141cf44e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

int8_t sub_145a59ab0(void)
{
    sub_145a59ac0();
    return 1;
}

void sub_145a59ac0(void)
{
    struct s_141cf44e0_0 *v1;

    sub_145a59b40();
    v1 = (struct s_141cf44e0_0 *)sub_144f97130(0x78280);
    if (v1 != NULL) {
        memset(v1, 0, 0x78280);
        sub_141cf44e0(v1);
        sub_145a59b20((void *)v1 + 0x78260);
    }
    *(ptr_u *)(*(uint64_u *)&g_149975a58 + 8) = v1;
    return;
}

struct s_145a59b20_0 *sub_145a59b20(struct s_145a59b20_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0x100000000;
    return a1;
}

void sub_145a59b40(void)
{
    void *v1;

    if (*(uint64_u *)&g_149975a58 == 0) {
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
        if (v1 != NULL) {
            sub_145741480(v1);
        }
        *(ptr_u *)&g_149975a58 = v1;
    }
    return;
}
