#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420783c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652b680 *sub_1420783c0(void)
{
    struct class_14652b680 *v1;

    v1 = (struct class_14652b680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652b680;
        v1->f0x8_32 = 0;
    }
    return v1;
}
