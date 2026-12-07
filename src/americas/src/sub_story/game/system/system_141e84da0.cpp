#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e84da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/peds/peds_14053f600.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/system/system_145126350.h"
#include "americas/src/sub_story/game/network/network_1452c8410.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/network/network_1456ea900.h"
#include "americas/src/sub_story/game/task/ai_145c5c440.h"

uint64_t class_146336f20::vf6(struct s_1402529b0_3 *a2, struct s_141e84da0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v10, v11, v12, v15, v16, v18, v20, v21, v24, v25, v26, v28, v29, v30,
        v32, v33, v34, v40, v42, v43, v44, v48, v49, v50, v53, v54, v56, v58;
    struct s_1450467f0_0 *v6, *v13, *v17, *v22, *v31, *v35, *v45, *v51;
    uint32_t v7, v14, v37, v57, v59;
    void *v8, *v36, *v38, *v39, *v60, *v62;
    float v9, v19, v23, v27, v41, v47, v52, v55;
    bool v46;
    v256_t v61;
    uint8_t local_118[48];
    uint8_t local_e8[48];
    uint8_t local_b8[24];
    uint8_t local_98[48];

    v1 = this->f0x10_64 + 8;
    v2 = sub_144e258f0(((struct s_1400016d0_33 *)(*(uint64_u *)v1 & 0xfffffffffffffff0)));
    if (v2 == 0) {
        return v2;
    }
    sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_118)));
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = a2->f0x28_64;
    v6 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_e8)), v3, v6, ((void *)(v5)), v4);
    v7 = *(uint32_u *)sub_140252dd0(&g_149e483e8, ((struct s_140252dd0_1 *)(local_e8)));
    v2 = ((uint64_t)(sub_14018fb70(((struct s_14018fb70_0 *)(local_118)), ((struct class_146334660 *)(local_b8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v7)));
    if (*(uint64_u *)&local_b8[8] == 0 || *(uint64_u *)&local_b8[16] == 0) {
        return v2;
    }
    v2 = sub_1452c8410(((struct s_1404184a0_37 *)(local_b8)));
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    if (a3->f0x0_8 == 1) {
        if (a3->f0x1c_32 != 0) {
            v8 = ((char *)((void *)a3)) + 32;
            *(uint8_t *)local_118 = a3->f0x2_8 ^ 1;
            v9 = a3->f0x8_f32;
            v10 = a2->f0x0_64;
            v11 = a2->f0x8_64;
            v12 = a2->f0x28_64;
            v13 = (struct s_1450467f0_0 *)a2->f0x20_64;
            *(uint128_t *)local_e8 = 0;
            *(uint32_u *)&local_e8[16] = 0;
            *(uint128_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_e8)), v10, v13, ((void *)(v12)), v11);
            if (*(float_u *)sub_144fb42c0(&g_149e483f0, ((struct s_140252dd0_1 *)(local_e8))) > v9) {
                *(uint8_t *)local_118 = 0;
            }
            v14 = a3->f0x1c_32;
            v15 = a2->f0x0_64;
            v16 = a2->f0x28_64;
            v17 = (struct s_1450467f0_0 *)a2->f0x20_64;
            v18 = a2->f0x8_64;
            v19 = *(float_u *)((v14 != 0 ? (uint64_t)v8 + (uint64_t)(v14 - 1) * 120 : 0) + 48);
            *(uint128_t *)local_e8 = 0;
            *(uint32_u *)&local_e8[16] = 0;
            *(uint128_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_e8)), v15, v17, ((void *)(v16)), v18);
            if (*(float_u *)sub_144fb42c0(&g_149e483f8, ((struct s_140252dd0_1 *)(local_e8))) > v19) {
                *(uint8_t *)local_118 = 0;
            }
            v20 = a2->f0x0_64;
            v21 = a2->f0x28_64;
            v22 = (struct s_1450467f0_0 *)a2->f0x20_64;
            v23 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - this->f0x28_32) * 0.001f;
            v24 = a2->f0x8_64;
            *(uint128_t *)local_e8 = 0;
            *(uint32_u *)&local_e8[16] = 0;
            *(uint128_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_e8)), v20, v22, ((void *)(v21)), v24);
            if (*(float_u *)sub_144fb42c0(&g_149e48418, ((struct s_140252dd0_1 *)(local_e8))) > v23) {
                *(uint8_t *)local_118 = 0;
            }
            v25 = *(uint64_u *)&g_146df5b88;
            v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
            *(uint64_u *)&g_146df5b88 = v26;
            v27 = (float)(int32_t)((uint32_t)v26 & 0x7fff) * 3.051851e-5f;
            v28 = a2->f0x0_64;
            v29 = a2->f0x8_64;
            v30 = a2->f0x28_64;
            v31 = (struct s_1450467f0_0 *)a2->f0x20_64;
            *(uint128_t *)local_e8 = 0;
            *(uint32_u *)&local_e8[16] = 0;
            *(uint128_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_e8)), v28, v31, ((void *)(v30)), v29);
            if (v27 > *(float_u *)sub_144fb42c0(&g_149e48400, ((struct s_140252dd0_1 *)(local_e8)))) {
                *(uint8_t *)local_118 = 0;
            }
            sub_1412cc170(&g_149e48420, a2, local_118);
        }
    }
    v32 = a2->f0x0_64;
    v33 = a2->f0x8_64;
    v34 = a2->f0x28_64;
    v35 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_e8)), v32, v35, ((void *)(v34)), v33);
    v2 = ((uint64_t)(sub_14502f880(&g_149e48420, ((struct s_140252dd0_1 *)(local_e8)))));
    if (*(uint8_t *)v2 != 1) {
        return v2;
    }
    if (this->f0x1c_32 != 0) {
        v36 = (void *)this->f0x20_64;
        for (;;) {
            v37 = *(uint32_u *)v36;
            v2 = sub_1452c8460(((struct s_1404184a0_37 *)(local_b8)));
            if (v37 == (uint32_t)v2) {
                return v2;
            }
            v36 = ((char *)(v36)) + 48;
            if ((uint64_t)v36 == (uint64_t)this->f0x1c_32 * 48 + this->f0x20_64) break;
        }
    }
    *(uint32_u *)local_e8 = 0xffffffff;
    v38 = (void *)(*(uint64_u *)v1 & 0xfffffffffffffff0);
    v39 = (void *)VCALL(v38, 21)(v38);
    v40 = sub_1452c8460(((struct s_1404184a0_37 *)(local_b8)));
    sub_145126350(v39, local_118, (uint32_t)v40);
    v41 = *(float_u *)local_118;
    v42 = a2->f0x0_64;
    v43 = a2->f0x8_64;
    v44 = a2->f0x28_64;
    v45 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint128_t *)local_118 = 0;
    v46 = v41 > 0.0f;
    *(uint32_u *)&local_118[16] = 0;
    *(uint128_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v42, v45, ((void *)(v44)), v43);
    v47 = *(float_u *)sub_144fb42c0(&g_149e48410, ((struct s_140252dd0_1 *)(local_118)));
    v48 = a2->f0x0_64;
    v49 = a2->f0x8_64;
    v50 = a2->f0x28_64;
    v51 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_t *)local_98 = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v48, v51, ((void *)(v50)), v49);
    v52 = *(float_u *)sub_144fb42c0(&g_149e48408, ((struct s_140252dd0_1 *)(local_98)));
    v53 = *(uint64_u *)&g_146df5b88;
    v54 = (uint64_t)(uint32_t)v53 * 0x5cdcfaa7 + (v53 >> 32);
    *(uint64_u *)&g_146df5b88 = v54;
    v55 = f32_fma((float)(int32_t)((uint32_t)v54 & 0x7fff), (v47 - v52) * 3.051851e-5f, v52);
    v56 = sub_1452c8460(((struct s_1404184a0_37 *)(local_b8)));
    sub_145c5c440(((struct s_140005a50_0 *)(local_e8)), (uint32_t)v56, v46, v55);
    v57 = this->f0x1c_32;
    if (v57 != this->f0x18_32) {
        v58 = v57;
    } else {
        v59 = v57 >> 1;
        ((void (*)(FD_ANYARGS))sub_1456ea900)(((char *)((void *)this)) + 24, (v57 > 1 ? v59 : 1) + v57, (uint8_t)v59);
        v58 = this->f0x1c_32;
    }
    v60 = (void *)this->f0x20_64;
    this->f0x1c_32 = v58 + 1;
    v61 = *(v256_u *)local_e8;
    v2 = (uint64_t)(uint32_t)v58 * 48;
    v62 = ((char *)(v60)) + v2;
    *(v256_u *)(((char *)(v62)) + 16) = *(v256_u *)&local_e8[16];
    *(v256_u *)v62 = v61;
    return v2;
}
