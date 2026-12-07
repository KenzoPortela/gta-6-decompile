#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f2160.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd7070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ca950 *sub_1442f2160(void)
{
    struct class_1465ca950 *v1;

    v1 = (struct class_1465ca950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465ca950 *)(v1))->ctor();
    }
    return v1;
}
