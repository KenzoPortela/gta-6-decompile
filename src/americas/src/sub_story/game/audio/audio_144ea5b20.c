#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

uint64_t sub_144ea5b20(struct class_14641ce20 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1 + 1184;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328) = 0;
    sub_140004b40(v1);
    sub_144ea5b80((void *)a1 + 1120, a2);
    return sub_144d9dab0(v1);
}
