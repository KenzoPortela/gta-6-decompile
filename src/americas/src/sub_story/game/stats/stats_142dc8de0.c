#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142dc8de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/stats/stats_1403503f0.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/script/script_145170650.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_142dc8de0(struct s_142dc8de0_0 *a1)
{
    void *v1, *v2, *v10, *v13;
    uint32_t v3, v4, v5, v8, v22, v23, v24, v25;
    struct s_142dc8de0_32 *v6;
    struct s_142dc8de0_33 *v7;
    struct s_142dc8de0_34 *v9;
    uint8_t v11, v16;
    uint64_t v12, v17, v18;
    struct s_140066b50_0 *v14;
    bool v15;
    struct s_143add940_1 *v19;
    uint128_t v20, v21;
    uint8_t local_88[8];
    uint64_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        return;
    }
    a1->f0x17f4_8 = 0;
    if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) == 0) {
        if (sub_144fca250(sub_145073c10()) == 0) {
            return;
        }
    }
    v4 = a1->f0x17e4_32;
    if (v4 == 0) {
        v5 = *(uint32_u *)v2;
        v6 = (struct s_142dc8de0_32 *)sub_144fa1860(v5);
        if (v6 == NULL || (v6->f0xe40_8 & 0x20) == 0) {
            v7 = (struct s_142dc8de0_33 *)sub_1450da490(v5);
            if (v7 != NULL && (v7->f0x10_8 & 8) != 0) {
                return;
            }
            v8 = a1->f0x17e8_32;
            v9 = (struct s_142dc8de0_34 *)sub_140350420();
            v10 = (void *)v9->f0x20_64;
            if (v10 == NULL) {
                v11 = v9->f0x50_8;
            } else {
                v12 = VCALL(v10, 8)(v10);
                v13 = (void *)v9->f0x20_64;
                v11 = v12;
                if (v13 != NULL) {
                    VCALL(v13, 13)(v13, local_88);
                    if (*(uint32_u *)local_88 == 0xc79f84a4) {
                        v11 = v9->f0x50_8;
                    }
                }
            }
            v14 = (struct s_140066b50_0 *)sub_1452c44c0(v1);
            v15 = v14 == NULL;
            if (v15) {
                v16 = 0;
            } else {
                v16 = (uint8_t)sub_140066b50(v14, 0x50a7be76);
            }
            v17 = sub_14522d010(v1);
            if (v16 == 0 && (uint8_t)v17 != 0) {
                v18 = sub_144d9f7c0(*(uint32_u *)v2);
                *(ptr_u *)local_88 = v1;
                v19 = (struct s_143add940_1 *)sub_145170650(local_88);
                if (((v19 == NULL) | (v18 == 0)) == 0) {
                    sub_144fb81a0(sub_145033e90(v18), local_88, 1);
                    local_68 = *(uint128_t *)(v1 + 112);
                    sub_144dc3790(&local_68, local_58);
                    sub_143add940(&local_78, v19, local_58);
                    if (!v15) {
                        v20 = v_fmul32x4((uint128_t)*(uint64_u *)local_88, (uint128_t)local_78);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        if (f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21)) > 0.8f) {
                            v22 = *(uint32_u *)v2;
                            if ((uint8_t)sub_140611ba0(v22, 0) == 0) {
                                if ((uint8_t)sub_1405f3e50(v22, 1, 1) == 0) {
                                    v23 = (uint32_t)sub_1402648b0(v14, 0xbbe1b626);
                                    v11 = v23 < 2 ? (uint32_t)(v23 == 1) : (uint32_t)v11;
                                }
                            }
                        }
                    }
                }
            }
            v24 = *(uint32_u *)&g_14abbef40;
            if (v24 - a1->f0x17f0_32 >= 300) {
                if ((uint8_t)sub_1451540e0(*(uint32_u *)v2, 1) == 0) {
                    v25 = ((uint32_t)v11 - 1) | 1;
                    a1->f0x17e8_32 = v25;
                    if (v8 != v25) {
                        a1->f0x17f0_32 = v24;
                        a1->f0x17f4_8 = 1;
                    }
                }
            }
        } else {
            a1->f0x17e4_64 = 0x100000001;
        }
    } else {
        a1->f0x17e8_32 = v4;
    }
    return;
}
