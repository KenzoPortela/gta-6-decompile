#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649ac0.h"
#include "americas/src/sub_story/game/camera/camera_14203c9f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483870 *sub_143649ac0(void)
{
    struct class_146483870 *v1;

    v1 = (struct class_146483870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146483870;
        v1->f0x8_32 = 0;
    }
    return v1;
}
