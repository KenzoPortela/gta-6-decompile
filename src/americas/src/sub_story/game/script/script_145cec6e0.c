#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cec6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c270 *sub_145cec6e0(void)
{
    struct class_14632c270 *v1;

    v1 = (struct class_14632c270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c270;
    }
    return v1;
}
