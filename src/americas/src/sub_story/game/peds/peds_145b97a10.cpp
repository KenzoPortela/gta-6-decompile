#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b97a10.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"
#include "americas/src/sub_story/game/peds/peds_145b97a60.h"

void sub_145b97a10(struct class_14666a240 *a1)
{
    uint64_t v1;

    if (sub_145b97a60(((struct class_1463fa7c0 *)(a1))) != 0) {
        sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 304)), ((void *)(((uint64_t (*)(FD_ANYARGS))sub_145b97a60)(a1, 1))));
        v1 = 2;
    } else {
        v1 = 1;
    }
    ((struct class_14666a240 *)(a1))->vf132(v1); return;
}
