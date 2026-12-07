#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143794610.h"
#include "americas/src/sub_story/game/renderer/renderer_141c179a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b96190.h"

struct class_14650d210 *sub_143794610(void)
{
    struct class_14650d210 *v1;

    v1 = (struct class_14650d210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14650d210 *)(v1))->ctor();
    }
    return v1;
}
