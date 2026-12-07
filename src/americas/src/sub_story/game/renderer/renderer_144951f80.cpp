#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144951f80.h"
#include "americas/src/sub_story/game/system/system_14011f500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145c4d2d0.h"

struct class_14669e6d0 *sub_144951f80(void)
{
    struct class_14669e6d0 *v1;

    v1 = (struct class_14669e6d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14669e6d0 *)(v1))->ctor_2();
    }
    return v1;
}
