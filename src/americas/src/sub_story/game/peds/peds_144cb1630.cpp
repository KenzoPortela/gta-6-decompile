#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cb1630.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b30980.h"

struct class_14671ebd0 *sub_144cb1630(void)
{
    struct class_14671ebd0 *v1;

    v1 = (struct class_14671ebd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_14671ebd0 *)(v1))->ctor();
    }
    return v1;
}
