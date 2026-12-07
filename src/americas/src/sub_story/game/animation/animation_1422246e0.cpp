#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422246e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140188ad0.h"

void class_14618d9a0::vf6(uint64_t a2, uint32_t a3)
{
    struct s_1422246e0_33 *v1;
    uint32_t v2, v7;
    void *v3, *v4, *v8, *v9;
    uint64_t v5, v10, v11, v12;
    int32_t v6;

    if (a3 == 0) {
        return;
    }
    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v3;
    v5 = (uint64_t)v2 << 2;
    while (*(uint32_u *)v4 != a3) {
        if (v5 == 4) {
            return;
        }
        v4 = ((char *)(v4)) + 4;
        v5 = v5 - 4;
    }
    v6 = (uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 2);
    if (v6 < 0) {
        return;
    }
    v7 = this->f0x24_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)this->f0x28_64;
    v9 = v8;
    v10 = (uint64_t)v7 << 2;
    while (*(uint32_u *)v9 != (uint32_t)v6) {
        if (v10 == 4) {
            return;
        }
        v9 = ((char *)(v9)) + 4;
        v10 = v10 - 4;
    }
    v11 = (uint64_t)v9 - (uint64_t)v8;
    v12 = v11 >> 2;
    if ((uint32_t)(v11 >> 2) != -1) {
        sub_140188ad0(((struct s_140188ad0_0 *)(this)), v12);
        this->f0x34_8 = 1;
    }
    return;
}
