#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e8450.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"

struct s_1429e8450_16 *sub_1429e8450(struct s_1429e8450_0 *a1)
{
    struct s_1429e8450_16 *v1;

    v1 = (struct s_1429e8450_16 *)a1->f0x60_64;
    if (v1 != NULL) {
        v1->f0x70_32 = v1->f0x70_32 + 1;
    }
    return v1;
}
