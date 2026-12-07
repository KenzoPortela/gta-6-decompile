#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140433210.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"

uint64_t sub_140433210(void *a1)
{
    struct s_140433210_32 *v1;
    uint64_t v2, v4, v5;
    struct s_140433210_33 *v3;
    struct s_140433210_34 *v6;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_140433210_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_140433210_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = (struct s_140433210_34 *)v1->f0x8_64;
    return sub_1404332a0(v3->f0x50_64, v6->f0x0_64, v6->f0x10_64);
}

uint64_t sub_1404332a0(struct s_144da54f0_0 *a1, uint64_t a2, struct s_144da54f0_1 *a3)
{
    return sub_144da54f0(a1, a3, 0, &g_14abbebc8);
}
