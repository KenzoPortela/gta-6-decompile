#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void *sub_1401c0190(uint32_t a1, uint32_t a2)
{
    struct s_1401c0190_32 *v1;
    struct s_1401c0190_33 *v2;

    v1 = (struct s_1401c0190_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if ((v1->f0x121_8 & 0x10) == 0) {
        return NULL;
    }
    v2 = (struct s_1401c0190_33 *)v1->f0xb0_64;
    if (v2 == NULL) {
        return NULL;
    }
    if (v2->f0xd00_32 > a2 && v2->f0x34_32 > a2) {
        return *(ptr_u *)((void *)v2 + (uint64_t)a2 * 144 + 136);
    }
    return NULL;
}
