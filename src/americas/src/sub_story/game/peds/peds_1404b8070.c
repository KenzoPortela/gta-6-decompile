#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b8070.h"
#include "americas/src/sub_story/game/audio/audio_140323470.h"

void sub_1404b8070(struct s_1404b8070_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x61c_32, 0xffffffff);
    if (v1 == 1) {
        sub_1404b8080(a1); return;
    }
    return;
}

void sub_1404b8080(struct s_1404b8080_0 *a1)
{
    ((fn_t)a1->f0x5f0_64)(((uint64_t)a1 + 1455) & 0xfffffffffffffff0); return;
}
