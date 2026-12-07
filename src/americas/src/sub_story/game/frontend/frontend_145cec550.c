#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145cec550.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/script/script_1416a6640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463236b0 *sub_145cec550(void)
{
    struct class_1463236b0 *v1;

    v1 = (struct class_1463236b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463236b0;
        sub_141680630((void *)v1 + 16);
        v1->f0xf0_64 = 0;
        v1->f0xf8_32 = 0;
        v1->f0x100_64 = 0;
        v1->f0x108_32 = 0;
    }
    return v1;
}
