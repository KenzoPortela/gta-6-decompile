#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422a2020.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"

int32_t sub_1422a2020(void *a1)
{
    struct s_1422a2020_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4, v6, v7;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0xa9c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0xaa0_64;
        v4 = (uint64_t)v2 * 104;
        v5 = v3 + 15;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(v3 + v6 + 96);
            if (v7 != 0) {
                ((fn_t)v7)(((uint64_t)v5 + v6) & 0xfffffffffffffff0);
            }
            v6 = v6 + 104;
        } while (v4 != v6);
    }
    v1->f0xa9c_32 = 0;
    sub_1409da470((void *)v1 + 2704);
    return sub_144e6a4b0((void *)v1 + 2728, 0xffffffff);
}
