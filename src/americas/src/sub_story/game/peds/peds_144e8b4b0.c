#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_145efec80.h"

int8_t sub_144e8b4b0(void *a1)
{
    uint64_t v1;
    struct s_144e8b4b0_32 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)class_14655c5e0__vf1), 0)) {
        v2 = (struct s_144e8b4b0_32 *)((fn_t)v1)(a1, class_14655c5e0__vf1);
    } else {
        v2 = *(ptr_u *)&g_146c62498;
    }
    return v2->f0x68_32 == 0x10506455;
}
