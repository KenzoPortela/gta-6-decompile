#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145726a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/system/system_1454dce70.h"
#include "americas/src/sub_story/game/audio/audio_1458f9940.h"

void *sub_145726a50(struct s_145726a50_0 *a1)
{
    struct s_145726a50_32 *v1;
    void *v2, *v6, *v7;
    struct s_145726a50_33 *v3;
    uint32_t v4, v5;

    v1 = (struct s_145726a50_32 *)sub_144f3a220(a1->f0xa8_32);
    if (v1 != NULL) {
        sub_1458f9940(v1->f0x9c_32, (void *)a1 + 48);
    }
    if (a1->f0x48_32 != 0) {
        a1->f0x48_32 = 0;
    }
    a1->f0x50_32 = 0;
    v2 = (void *)a1 + 88;
    v3 = (struct s_145726a50_33 *)a1->f0x60_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    v6 = (void *)a1 + 152;
    *(uint128_u *)v2 = 0;
    if (a1->f0x78_32 != 0) {
        a1->f0x78_32 = 0;
    }
    a1->f0x80_32 = 0;
    memset((void *)a1 + 140, 0, (uint64_t)a1->f0x88_32 << 2);
    sub_1419bac20(v6, 0);
    a1->f0xb0_64 = 3;
    VCALL(&a1->f0xc8_64, 2)((void *)a1 + 200);
    a1->f0x160_64 = 16;
    VCALL(&a1->f0x1a8_64, 2)((void *)a1 + 424);
    a1->f0x378_64 = 3;
    VCALL(&a1->f0x3b0_64, 2)((void *)a1 + 944);
    sub_145118560((void *)a1 + 1136);
    *(uint128_t *)((void *)a1 + 1200) = 0;
    if (a1->f0x4d0_32 != 0) {
        a1->f0x4d0_32 = 0;
    }
    if (a1->f0x4e8_16 != 0xffff) {
        a1->f0x4e8_16 = 0xffff;
    }
    a1->f0x4f0_64 = 0x3d80000000000000;
    a1->f0x4f8_32 = 0xbf800000;
    v7 = (void *)sub_1454dce70((void *)a1 + 1280, 0);
    a1->f0x508_8 = a1->f0x508_8 & 0xfe;
    a1->f0x50c_64 = 0xffffffffffffffff;
    return v7;
}
