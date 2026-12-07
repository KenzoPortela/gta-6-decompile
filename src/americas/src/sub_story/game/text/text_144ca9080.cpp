#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca9080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b35fc0.h"

struct class_14671c190 *sub_144ca9080(void)
{
    struct class_14671c190 *v1;

    v1 = (struct class_14671c190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14671c190 *)(v1))->ctor();
    }
    return v1;
}
