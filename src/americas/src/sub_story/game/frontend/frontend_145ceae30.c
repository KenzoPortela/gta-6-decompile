#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ceae30.h"
#include "americas/src/sub_story/game/script/script_142ac3010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632f380 *sub_145ceae30(void)
{
    struct class_14632f380 *v1;

    v1 = (struct class_14632f380 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632f380;
        v1->f0x8_32 = 0;
    }
    return v1;
}
