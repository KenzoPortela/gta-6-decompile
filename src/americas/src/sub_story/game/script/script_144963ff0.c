#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144963ff0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"

int32_t sub_144963ff0(struct s_144963ff0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = -(uint32_t)a2;
    a1->f0x28_32 = v1;
    a1->f0x2c_32 = 0xffffffff;
    return v1;
}

int32_t sub_144964000(void *a1)
{
    struct s_144964000_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144964000_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144964000_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144964000_33 *)local_8;
        }
    }
    return sub_144963ff0(v3->f0x10_64, v1->f0x8_32 != 0);
}
