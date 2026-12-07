#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1421150d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/task/ai_140638440.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7560.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1447a6170.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146336c10::vf6(struct s_1402529b0_3 *a2, struct s_140105560_49 *a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v11, v12, v13, v14, v18, v19, v20, v25, v28;
    struct s_140dd76f0_0 *v4, *v9, *v15, *v21, *v29;
    uint32_t v10, v16, v22;
    float v17, v23, v26;
    struct s_1421150d0_32 *v24;
    struct s_1421150d0_33 *v27;
    struct s_1421150d0_35 *v30;
    struct s_1421150d0_36 *v31;
    struct s_1421150d0_37 *v32;
    uint8_t local_18a8[12];
    uint8_t local_1898[48];
    uint8_t local_298[16];

    __chkstk();
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_140dd76f0_0 *)a2->f0x20_64;
    *(uint32_u *)&local_1898[16] = 0;
    *(uint128_t *)local_1898 = 0;
    *(uint128_u *)&local_1898[24] = 0;
    *(uint64_u *)&local_1898[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1898)), v1, v4, ((void *)(v3)), v2);
    v5 = ((uint64_t)(sub_140252dd0(&g_149e496b8, ((struct s_140252dd0_1 *)(local_1898)))));
    v6 = a2->f0x8_64;
    v7 = a2->f0x0_64;
    v8 = a2->f0x28_64;
    v9 = (struct s_140dd76f0_0 *)a2->f0x20_64;
    v10 = *(uint32_u *)v5;
    *(uint32_u *)&local_1898[16] = 0;
    *(uint128_t *)local_1898 = 0;
    *(uint128_u *)&local_1898[24] = 0;
    *(uint64_u *)&local_1898[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1898)), v7, v9, ((void *)(v8)), v6);
    v11 = ((uint64_t)(sub_140252dd0(&g_149e496c0, ((struct s_140252dd0_1 *)(local_1898)))));
    v12 = a2->f0x8_64;
    v13 = a2->f0x0_64;
    v14 = a2->f0x28_64;
    v15 = (struct s_140dd76f0_0 *)a2->f0x20_64;
    v16 = *(uint32_u *)v11;
    *(uint32_u *)&local_1898[16] = 0;
    *(uint128_t *)local_1898 = 0;
    *(uint128_u *)&local_1898[24] = 0;
    *(uint64_u *)&local_1898[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1898)), v13, v15, ((void *)(v14)), v12);
    v17 = *(float_u *)sub_144fb42c0(&g_149e496d0, ((struct s_140252dd0_1 *)(local_1898)));
    if (v10 == 0 && v16 == 0) {
        if (!(v17 > 0.0f)) {
            return;
        }
    }
    v18 = a2->f0x0_64;
    v19 = a2->f0x8_64;
    v20 = a2->f0x28_64;
    v21 = (struct s_140dd76f0_0 *)a2->f0x20_64;
    *(uint128_t *)local_1898 = 0;
    *(uint32_u *)&local_1898[16] = 0;
    *(uint128_u *)&local_1898[24] = 0;
    *(uint64_u *)&local_1898[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1898)), v18, v21, ((void *)(v20)), v19);
    v22 = *(uint32_u *)sub_144fb42c0(&g_149e496c8, ((struct s_140252dd0_1 *)(local_1898)));
    v23 = a3->f0x8_f32;
    v24 = (struct s_1421150d0_32 *)sub_145105480(a2);
    v25 = v24->f0x8_64;
    if (v25 == 0) {
        v25 = *(uint64_u *)(v24->f0x0_64 + 16) + 8;
    }
    if (!(v23 >= *(float_u *)v25)) {
        return;
    }
    v26 = a3->f0x4_f32;
    v27 = (struct s_1421150d0_33 *)sub_145105480(a2);
    v28 = v27->f0x8_64;
    if (v28 == 0) {
        v28 = *(uint64_u *)(v27->f0x0_64 + 16) + 8;
    }
    if (!(*(float_u *)v28 > v26)) {
        return;
    }
    sub_14053f620(((struct s_1404b6850_0 *)(local_1898)));
    sub_140638440(((struct s_140638440_0 *)(local_298)));
    sub_140dd72b0(((struct s_14053f610_0 *)(local_298)), v22);
    if (v10 != 0) {
        sub_141ac7560(((struct s_140006c10_32 *)(local_298)), v10);
    }
    if (v16 != 0) {
        sub_1407e5920(((struct s_1407e5600_0 *)(local_298)), v16);
    }
    sub_142b7aed0(((struct s_1405369d0_33 *)(local_298)), 0);
    v29 = (struct s_140dd76f0_0 *)a2->f0x20_64;
    *(uint32_u *)&local_18a8[8] = 0xffffffff;
    sub_140dd76f0(v29, ((struct s_1404b6850_0 *)(local_1898)), ((struct s_140014c20_0 *)(local_18a8)), 0);
    v30 = (struct s_1421150d0_35 *)a2->f0x18_64;
    if (v30 != NULL) {
        if (v30->f0x30_8 == 2) {
            sub_1447a6170(v30, a2);
        }
        if (v17 > 0.0f) {
            v31 = (struct s_1421150d0_36 *)sub_1450572a0(v30->f0x9c_32);
            if (v31 != NULL) {
                v32 = (struct s_1421150d0_37 *)v31->f0xc8_64;
                sub_14004b570(v32, v17 * v32->f0x0_f32, 0);
            }
        }
    }
    *(uint64_u *)&local_298[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1898)));
    return;
}
