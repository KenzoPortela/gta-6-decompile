#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421146a0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/task/ai_140638440.h"
#include "americas/src/sub_story/game/task/ai_140691000.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131de70.h"
#include "americas/src/sub_story/game/system/system_141fc7e90.h"
#include "americas/src/sub_story/game/physics/physics_1421129a0.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146336e40::vf11(struct s_1421129a0_3 *a2, uint64_t a3)
{
    void *v1, *v5, *v19, *v35;
    uint32_t v2;
    uint64_t v3, v4, v6, v7, v9, v10, v11, v12, v13, v16, v20, v21, v22, v23, v24, v26, v27, v28, v29,
        v32, v36, v37;
    struct s_1400f0100_0 *v8, *v14, *v25, *v30;
    uint8_t v15, v31;
    float v17, v33;
    struct s_1421146a0_33 *v18;
    struct s_1421146a0_35 *v34;
    uint64_t local_1ac0;
    uint8_t local_1ab8[12];
    uint8_t local_1aa8[16];
    uint8_t local_1a98[512];
    uint8_t local_1898[48];
    uint8_t local_298[16];

    __chkstk();
    *(ptr_u *)&local_1aa8[8] = local_1a98;
    *(uint64_u *)local_1aa8 = 64;
    sub_1400f0100(((struct s_140013e80_0 *)(a2->f0x20_64)), 0x1a5b72cc, ((struct s_140003fc0_0 *)(local_1aa8)));
    v1 = *(ptr_u *)&local_1aa8[8];
    v2 = *(uint32_u *)&local_1aa8[4];
    if (v2 != 0) {
        local_1ac0 = a3;
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = *(uint64_u *)v5;
            a2->f0x28_64 = v6;
            v7 = a2->f0x0_64;
            v8 = (struct s_1400f0100_0 *)a2->f0x20_64;
            v9 = a2->f0x8_64;
            *(uint32_u *)&local_1898[16] = 0;
            *(uint128_t *)local_1898 = 0;
            *(uint64_u *)&local_1898[40] = 0;
            *(uint128_u *)&local_1898[24] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1898)), v7, v8, ((void *)(v6)), v9);
            v10 = ((uint64_t)(sub_14502f880(&g_149e48a30, ((struct s_140252dd0_1 *)(local_1898)))));
            v11 = a2->f0x8_64;
            v12 = a2->f0x0_64;
            v13 = a2->f0x28_64;
            v14 = (struct s_1400f0100_0 *)a2->f0x20_64;
            v15 = *(uint8_t *)v10;
            *(uint32_u *)&local_1898[16] = 0;
            *(uint128_t *)local_1898 = 0;
            *(uint64_u *)&local_1898[40] = 0;
            *(uint128_u *)&local_1898[24] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1898)), v12, v14, ((void *)(v13)), v11);
            v16 = ((uint64_t)(sub_144fb42c0(&g_149e48a48, ((struct s_140252dd0_1 *)(local_1898)))));
            if (v15 == 1) {
                v17 = *(float_u *)v16;
                if (v17 > *(float_u *)(*(uint64_u *)v5 + 16)) {
                    sub_14053f620(((struct s_1404b6850_0 *)(local_1898)));
                    sub_140638440(((struct s_140638440_0 *)(local_298)));
                    v18 = ((struct s_14002c4f0_0 *)(*(ptr_u *)v5));
                    sub_140dd72b0(((struct s_14053f610_0 *)(local_298)), v17 - v18->f0x10_f32);
                    sub_14053f610(((struct s_14053f610_0 *)(local_298)), 4);
                    sub_14053f650(((struct s_14053f610_0 *)(local_298)), ((void *)(v18->f0x0_64)));
                    sub_142b7aed0(((struct s_1405369d0_33 *)(local_298)), 0);
                    v19 = (void *)local_1ac0;
                    *(uint32_u *)&local_1ab8[8] = 0xffffffff;
                    v20 = *(uint64_u *)v19;
                    v21 = *(uint64_u *)(((char *)(v19)) + 8);
                    if (v20 == 0) {
                        ((fn_t)v21)(local_1898, local_1ab8);
                    } else {
                        ((fn_t)v21)(v20, local_1898, local_1ab8);
                    }
                    *(uint64_u *)&local_298[8] = 123;
                    sub_1404b6840(((struct s_1404b6850_0 *)(local_1898)));
                }
            }
            v22 = a2->f0x0_64;
            v23 = a2->f0x8_64;
            v24 = a2->f0x28_64;
            v25 = (struct s_1400f0100_0 *)a2->f0x20_64;
            *(uint32_u *)&local_1898[16] = 0;
            *(uint128_t *)local_1898 = 0;
            *(uint64_u *)&local_1898[40] = 0;
            *(uint128_u *)&local_1898[24] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1898)), v22, v25, ((void *)(v24)), v23);
            v26 = ((uint64_t)(sub_14502f880(&g_149e48a58, ((struct s_140252dd0_1 *)(local_1898)))));
            v27 = a2->f0x8_64;
            v28 = a2->f0x0_64;
            v29 = a2->f0x28_64;
            v30 = (struct s_1400f0100_0 *)a2->f0x20_64;
            v31 = *(uint8_t *)v26;
            *(uint32_u *)&local_1898[16] = 0;
            *(uint128_t *)local_1898 = 0;
            *(uint64_u *)&local_1898[40] = 0;
            *(uint128_u *)&local_1898[24] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1898)), v28, v30, ((void *)(v29)), v27);
            v32 = ((uint64_t)(sub_144fb42c0(&g_149e48a80, ((struct s_140252dd0_1 *)(local_1898)))));
            if (v31 != 1) goto continue_b4;
            v33 = *(float_u *)v32;
            if (!(v33 > *(float_u *)(*(uint64_u *)v5 + 16))) goto continue_b4;
            sub_14053f620(((struct s_1404b6850_0 *)(local_1898)));
            sub_140638440(((struct s_140638440_0 *)(local_298)));
            v34 = ((struct s_14002c4f0_0 *)(*(ptr_u *)v5));
            sub_140dd72b0(((struct s_14053f610_0 *)(local_298)), v33 - v34->f0x10_f32);
            sub_14053f610(((struct s_14053f610_0 *)(local_298)), 8);
            sub_14053f650(((struct s_14053f610_0 *)(local_298)), ((void *)(v34->f0x0_64)));
            sub_142b7aed0(((struct s_1405369d0_33 *)(local_298)), 0);
            v35 = (void *)local_1ac0;
            *(uint32_u *)&local_1ab8[8] = 0xffffffff;
            v36 = *(uint64_u *)v35;
            v37 = *(uint64_u *)(((char *)(v35)) + 8);
            if (v36 == 0) {
                ((fn_t)v37)(local_1898, local_1ab8);
            } else {
                ((fn_t)v37)(v36, local_1898, local_1ab8);
            }
            *(uint64_u *)&local_298[8] = 123;
            sub_1404b6840(((struct s_1404b6850_0 *)(local_1898)));
        continue_b4:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = *(ptr_u *)&local_1aa8[8];
    }
    *(uint32_u *)&local_1aa8[4] = 0;
    if ((void *)local_1a98 != v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
