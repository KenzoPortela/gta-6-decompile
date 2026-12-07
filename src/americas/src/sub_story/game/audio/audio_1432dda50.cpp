#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432dda50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a521d0.h"

struct class_1463e1e00 *sub_1432dda50(void)
{
    struct class_1463e1e00 *v1;

    v1 = (struct class_1463e1e00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1463e1e00 *)(v1))->ctor();
    }
    return v1;
}
