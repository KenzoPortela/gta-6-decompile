#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142cebbb0.h"
#include "americas/src/sub_story/game/task/ai_141905670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463571c0 *sub_142cebbb0(void)
{
    struct class_1463571c0 *v1;

    v1 = (struct class_1463571c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1463571c0;
    }
    return v1;
}
