#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b2ebc0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/system/system_144603ef0.h"
#include "americas/src/sub_story/game/system/system_145b2ec00.h"

void sub_145b2ebc0(uint64_t a1, struct class_146645be0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->vt = (void *)&g_146645be0;
        sub_145b2ec00((void *)a2 + 24);
        *(v256_u *)((void *)a2 + 104) = v256(0, 0, 0, 0);
    }
    return;
}
