#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14432d260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459c3100.h"

struct class_1465c4e20 *sub_14432d260(void)
{
    struct class_1465c4e20 *v1;

    v1 = (struct class_1465c4e20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c4e20 *)(v1))->ctor();
    }
    return v1;
}
