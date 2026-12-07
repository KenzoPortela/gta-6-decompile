#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae6c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c630 *sub_142ae6c50(void)
{
    struct class_14632c630 *v1;

    v1 = (struct class_14632c630 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c630;
    }
    return v1;
}
