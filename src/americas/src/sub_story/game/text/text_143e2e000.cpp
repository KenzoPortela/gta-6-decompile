#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143e2e000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_145a82460.h"

struct class_146559760 *sub_143e2e000(void)
{
    struct class_146559760 *v1;

    v1 = (struct class_146559760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_146559760 *)(v1))->ctor();
    }
    return v1;
}
