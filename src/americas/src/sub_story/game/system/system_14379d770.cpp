#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14379d770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145ba9560.h"

struct class_14650ade0 *sub_14379d770(void)
{
    struct class_14650ade0 *v1;

    v1 = (struct class_14650ade0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14650ade0 *)(v1))->ctor();
    }
    return v1;
}
