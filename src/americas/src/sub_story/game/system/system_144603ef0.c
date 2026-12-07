#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144603ef0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b2ec00.h"

struct class_146645be0 *sub_144603ef0(void)
{
    struct class_146645be0 *v1;

    v1 = (struct class_146645be0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->vt = (void *)&g_146645be0;
        sub_145b2ec00((void *)v1 + 24);
        *(v256_u *)((void *)v1 + 104) = v256(0, 0, 0, 0);
    }
    return v1;
}
