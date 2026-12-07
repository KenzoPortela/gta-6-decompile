#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142385190.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"

void sub_142385190(uint64_t a1, struct class_1461cca80 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 57) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        a2->vt = (void *)&g_1461cca80;
        a2->f0x8_64 = (uint64_t)&g_1461ccac0;
        a2->f0x60_64 = (uint64_t)&g_1461ccaf0;
        a2->f0x78_16 = 0;
        *(uint128_u *)((void *)a2 + 104) = 0;
    }
    return;
}
