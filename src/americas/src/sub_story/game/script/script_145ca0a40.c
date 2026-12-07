#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ca0a40.h"
#include "americas/src/sub_story/game/system/system_1408cd720.h"
#include "americas/src/sub_story/game/control/control_1422f2c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b0f00 *sub_145ca0a40(void)
{
    struct class_1461b0f00 *v1;

    v1 = (struct class_1461b0f00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461b0f00;
        v1->f0x8_32 = 0;
    }
    return v1;
}
