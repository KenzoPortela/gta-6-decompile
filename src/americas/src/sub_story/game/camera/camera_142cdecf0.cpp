#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cdecf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459b5e20.h"

struct class_14634e620 *sub_142cdecf0(void)
{
    struct class_14634e620 *v1;

    v1 = (struct class_14634e620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14634e620 *)(v1))->ctor();
    }
    return v1;
}
