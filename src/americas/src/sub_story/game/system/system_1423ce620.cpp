#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423ce620.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145b84940.h"

struct class_14659d760 *sub_1423ce620(void)
{
    struct class_14659d760 *v1;

    v1 = (struct class_14659d760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 16);
    if (v1 != NULL) {
        ((struct class_14659d760 *)(v1))->ctor();
    }
    return v1;
}
