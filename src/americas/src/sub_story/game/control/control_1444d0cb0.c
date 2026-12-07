#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1444d0cb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/control/control_1406affb0.h"
#include "americas/src/sub_story/game/physics/physics_141883db0.h"

void sub_1444d0cb0(uint32_t a1, void *a2)
{
    struct s_1444d0cb0_32 *v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = (struct s_1444d0cb0_32 *)sub_141883db0();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1406affb0(v1->f0x20_64, v1->f0x28_16, &local_1c, a1);
        v2 = local_1c;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void *sub_1444d0cf0(struct s_1444d0cf0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_1444d0cf0_32 *v2;
    void *v5;
    uint64_t local_20;
    uint32_t local_14;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_20 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_1444d0cf0_32 *)local_20;
        }
    }
    sub_1444d0cb0(v2->f0x10_32, &local_14);
    v5 = (void *)a1->f0x8_64;
    *(uint32_u *)v5 = local_14;
    return v5;
}
