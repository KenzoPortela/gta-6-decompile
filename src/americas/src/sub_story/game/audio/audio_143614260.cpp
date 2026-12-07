#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143614260.h"
#include "americas/src/sub_story/game/network/network_1414985c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145822160.h"

struct class_146476180 *sub_143614260(void)
{
    struct class_146476180 *v1;

    v1 = (struct class_146476180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_146476180 *)(v1))->ctor();
    }
    return v1;
}
