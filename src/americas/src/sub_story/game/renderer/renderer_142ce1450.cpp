#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce1450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b29860.h"

struct class_14635c010 *sub_142ce1450(void)
{
    struct class_14635c010 *v1;

    v1 = (struct class_14635c010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14635c010 *)(v1))->ctor();
    }
    return v1;
}
