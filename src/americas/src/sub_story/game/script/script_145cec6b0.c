#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cec6b0.h"
#include "americas/src/sub_story/game/script/script_1416a9e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cd7b0 *sub_145cec6b0(void)
{
    struct class_1463cd7b0 *v1;

    v1 = (struct class_1463cd7b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463cd7b0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
