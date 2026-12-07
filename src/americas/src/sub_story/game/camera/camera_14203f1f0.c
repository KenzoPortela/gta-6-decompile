#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203f1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146488730 *sub_14203f1f0(void)
{
    struct class_146488730 *v1;

    v1 = (struct class_146488730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146488730;
        sub_140438820((void *)v1 + 8);
    }
    return v1;
}
