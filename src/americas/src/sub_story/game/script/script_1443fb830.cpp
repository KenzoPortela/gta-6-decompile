#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1443fb830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459c31c0.h"

struct class_1465fd000 *sub_1443fb830(void)
{
    struct class_1465fd000 *v1;

    v1 = (struct class_1465fd000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465fd000 *)(v1))->ctor();
    }
    return v1;
}
