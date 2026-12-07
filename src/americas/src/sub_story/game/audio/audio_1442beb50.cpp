#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442beb50.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"
#include "americas/src/sub_story/game/network/network_1414dc500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ce788 *sub_1442beb50(void)
{
    struct class_1465ce788 *v1;

    v1 = (struct class_1465ce788 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465ce788 *)(v1))->ctor();
    }
    return v1;
}
