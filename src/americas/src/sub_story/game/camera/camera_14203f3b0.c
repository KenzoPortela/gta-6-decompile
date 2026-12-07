#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203f3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146488370 *sub_14203f3b0(void)
{
    struct class_146488370 *v1;

    v1 = (struct class_146488370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146488370;
        v1->f0x8_32 = 0;
    }
    return v1;
}
