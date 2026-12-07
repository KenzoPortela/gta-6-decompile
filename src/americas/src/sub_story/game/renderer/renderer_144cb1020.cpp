#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1020.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ec28 *sub_144cb1020(void)
{
    struct class_14671ec28 *v1;

    v1 = (struct class_14671ec28 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14671ec28 *)(v1))->ctor();
    }
    return v1;
}
