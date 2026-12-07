#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140de8440.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

uint64_t sub_140de8440(struct s_140de8440_0 *a1)
{
    uint64_t v1;

    v1 = sub_140de8460(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}

uint64_t sub_140de8460(struct s_140de8460_0 *a1)
{
    struct s_14088a560_0 *v1;
    uint64_t v2, v3;
    uint32_t local_18;
    uint32_t local_14;

    if (*(uint32_u *)(a1->f0x0_64 + 28) == 0x80000014) {
        sub_144f61f00(&local_14);
        v1 = *(ptr_u *)(sub_144f61f30(local_14) + 680);
        v2 = a1->f0x20_64;
        v3 = 1;
    } else {
        sub_144f61f00(&local_18);
        v1 = *(ptr_u *)(sub_144f61f30(local_18) + 680);
        v2 = a1->f0x0_64;
        v3 = 0;
    }
    return sub_14088a550(v1, v2, v3);
}
