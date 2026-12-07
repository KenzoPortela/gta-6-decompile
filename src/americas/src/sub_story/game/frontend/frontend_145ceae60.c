#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ceae60.h"
#include "americas/src/sub_story/game/script/script_142ac3130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632f300 *sub_145ceae60(void)
{
    struct class_14632f300 *v1;

    v1 = (struct class_14632f300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632f300;
        v1->f0x8_32 = 0;
    }
    return v1;
}
