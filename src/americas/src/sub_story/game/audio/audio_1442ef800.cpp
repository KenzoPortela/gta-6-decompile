#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ef800.h"
#include "americas/src/sub_story/game/audio/audio_141cbe260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ca9c0 *sub_1442ef800(void)
{
    struct class_1465ca9c0 *v1;

    v1 = (struct class_1465ca9c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465ca9c0 *)(v1))->ctor();
    }
    return v1;
}
