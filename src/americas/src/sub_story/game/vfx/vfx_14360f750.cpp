#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14360f750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bc50.h"

struct class_146477860 *sub_14360f750(void)
{
    struct class_146477860 *v1;

    v1 = (struct class_146477860 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146477860 *)(v1))->ctor();
    }
    return v1;
}
