#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fdc20.h"
#include "americas/src/sub_story/game/script/script_1419fdc60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631caf0 *sub_1419fdc20(void)
{
    struct class_14631caf0 *v1;

    v1 = (struct class_14631caf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631caf0;
        sub_1419fdc60((void *)v1 + 8);
    }
    return v1;
}
