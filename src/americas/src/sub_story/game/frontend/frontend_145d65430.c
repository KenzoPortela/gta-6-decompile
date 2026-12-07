#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65430.h"
#include "americas/src/sub_story/game/audio/audio_1436056b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a240 *sub_145d65430(void)
{
    struct class_14647a240 *v1;

    v1 = (struct class_14647a240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14647a240;
    }
    return v1;
}
