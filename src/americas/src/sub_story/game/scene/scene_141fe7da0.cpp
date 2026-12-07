#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe7da0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

void class_1463a2510::vf18(uint64_t a2, struct s_140051d40_34 *a3)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v3;
    void *v5;

    if (a3->f0x30_8 != 4) {
        return;
    }
    v1 = ((uint64_t)(sub_144dd11e0(a3->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        v4 = (uint64_t)(v2 >> 5) << 2;
        v5 = ((char *)((void *)this)) + v4;
        if ((*(uint32_u *)(((char *)(v5)) + 40) >> (v2 & 0x1f)) & 1) {
            v6 = v1 + v4 + 772;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v3;
        } else if ((*(uint32_u *)(((char *)(v5)) + 48) & v3) != 0) {
            v7 = v1 + v4 + 772;
            *(uint32_u *)v7 = *(uint32_u *)v7 & ~v3;
        }
        v2 = v2 + 1;
    } while (v2 != 38);
    return;
}
