#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1431c54a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3e200.h"

struct class_1463d5380 *sub_1431c54a0(void)
{
    struct class_1463d5380 *v1;

    v1 = (struct class_1463d5380 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463d5380 *)(v1))->ctor();
    }
    return v1;
}
