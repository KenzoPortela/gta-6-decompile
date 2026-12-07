#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae9590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599c590.h"

struct class_146323380 *sub_142ae9590(void)
{
    struct class_146323380 *v1;

    v1 = (struct class_146323380 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146323380 *)(v1))->ctor();
    }
    return v1;
}
