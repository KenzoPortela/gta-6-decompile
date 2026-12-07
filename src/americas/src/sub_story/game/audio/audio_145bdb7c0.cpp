#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145bdb7c0.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/audio/audio_141dd6380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465f51a0 *sub_145bdb7c0(void *a1, void *a2, void *a3, void *a4)
{
    struct class_1465f51a0 *v1, *v2;

    v1 = (struct class_1465f51a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(2368, 8);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1465f51a0 *)(v1))->ctor(*(uint64_u *)a1, *(uint8_t *)a2, ((void *)(*(uint64_u *)a3)), *(uint64_u *)a4);
        v2 = v1;
    }
    sub_141cff250(((struct class_146187d60 *)(v2)));
    return v1;
}
