#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054fc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_14054fc30(struct s_14054fc30_0 *a1)
{
    struct s_14054fc60_0 *v1;

    v1 = (struct s_14054fc60_0 *)sub_144ef6280(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14054fc60(v1);
}

int32_t sub_14054fc60(struct s_14054fc60_0 *a1)
{
    uint32_t v1;

    if (a1->f0x218_8 != 0) {
        v1 = 0;
    } else if (a1->f0x128_32 != 1 || a1->f0x228_64 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x138_32 == 0;
    }
    return v1;
}
