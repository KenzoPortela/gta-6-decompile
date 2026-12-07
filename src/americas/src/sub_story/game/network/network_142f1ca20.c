#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f1ca20.h"
#include "americas/src/sub_story/game/script/script_1417941c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aa1d0 *sub_142f1ca20(void)
{
    struct class_1463aa1d0 *v1;

    v1 = (struct class_1463aa1d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463aa1d0;
        sub_1417941c0((void *)v1 + 8);
    }
    return v1;
}
