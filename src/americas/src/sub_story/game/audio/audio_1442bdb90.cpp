#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bdb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

struct class_1465ce898 *sub_1442bdb90(void)
{
    struct class_1465ce898 *v1;

    v1 = (struct class_1465ce898 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_1465ce898 *)(v1))->ctor();
    }
    return v1;
}
