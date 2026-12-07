#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142144110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/script/script_1417921a0.h"
#include "americas/src/sub_story/game/scene/scene_1417921c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141961940.h"
#include "americas/src/sub_story/game/scene/scene_141e47110.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/system/system_145d94a80.h"

uint64_t class_146335a20::vf6(uint64_t a2, struct s_140057c80_38 *a3)
{
    uint32_t v1, v10, v12, v15, v18, v25;
    uint64_t v2, v3, v7, v13, v16, v21;
    void *v4, *v22;
    struct s_142144110_32 *v5, *v6;
    struct s_142144110_33 *v8;
    struct s_142144110_34 *v9;
    struct s_142144110_35 *v11;
    struct s_142144110_38 *v14;
    struct s_141e47340_2 *v17;
    struct s_141e47340_3 *v19;
    struct s_141e47340_0 *v20;
    struct s_142144110_40 *v23;
    struct s_141961940_0 *v24;
    struct s_142144110_36 *v26;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (uint64_t)v1 * 120;
    v3 = 0;
    do {
        v4 = ((char *)((void *)a3)) + v3;
        v5 = ((struct s_142144110_32 *)(*(ptr_u *)(((char *)(v4)) + 88)));
        v6 = (struct s_142144110_32 *)(v5 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v4)) + 144) & 1) != 0 ? (uint64_t)v5 : (uint64_t)&g_14a9b1b90));
        v7 = sub_1400c71d0(v6->f0x15f0_8);
        if ((uint8_t)v7 == 0) goto continue_b7;
        if ((v6->f0x6b0_8 & 2) == 0) {
            v8 = NULL;
        } else {
            v8 = ((struct s_1410a6c40_32 *)(((char *)((void *)v6)) + 64));
        }
        if ((v8->f0x80_8 & 2) == 0 || (v6->f0x6b0_8 & 1) == 0) goto continue_b7;
        v9 = (struct s_142144110_34 *)v8->f0x48_64;
        if (v9 == NULL) goto continue_b7;
        v10 = v9->f0x9c_32;
        local_80 = v8->f0x228_64;
        v11 = (struct s_142144110_35 *)sub_144da10f0(v10);
        if (v11 == NULL) {
            v12 = v10;
        } else {
            v13 = sub_141710040(((struct class_146628a10 *)(v11->f0x650_64)));
            local_70 = v13;
            if (v13 != 0) {
                v14 = ((struct s_1417921a0_32 *)(*(ptr_u *)&g_14abb6490));
                v15 = v6->f0x34_32;
                v16 = v8->f0x1c8_64;
                local_78 = (uint64_t)v6 + 1376;
                v17 = (struct s_141e47340_2 *)sub_1417921c0(((struct s_1417921c0_0 *)(v14->f0x50_64)), v15);
                v18 = v6->f0x30_32;
                v19 = (struct s_141e47340_3 *)local_78;
                local_58 = *(uint128_t *)(((char *)((void *)v6)) + 32);
                v20 = (struct s_141e47340_0 *)local_70;
                local_68 = *(uint128_t *)v6;
                sub_141e47340(v20, v8, v17, v19, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)), v18, v16);
                if ((uint8_t)sub_144e23920(*(uint32_u *)(local_80 + 156)) == 0) {
                    v21 = ((uint64_t)(sub_144f3a1d0(v9->f0x9c_32)));
                    if (v21 != 0) {
                        v22 = (void *)sub_145097680(((struct s_140407090_0 *)(v21 + 5136)), 0);
                        if (v22 != NULL) {
                            v23 = (struct s_142144110_40 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v22, 0);
                            if (v23 != NULL) {
                                v24 = (struct s_141961940_0 *)local_80;
                                sub_1435fd9e0(v24, v9, v24, ((struct s_1435fe460_0 *)(*(uint64_u *)(v23->f0x28_64 + 40))));
                            }
                        }
                    }
                }
                sub_145d94e90(((struct s_1415c8b60_38 *)(local_80)));
                v12 = v9->f0x9c_32;
            } else {
                v12 = v10;
            }
        }
        v7 = sub_144da28f0(v12);
        if ((uint8_t)v7 == 0 || (v8->f0x230_8 & 6) != 0) goto continue_b7;
        v25 = v8->f0xf0_32;
        if ((uint8_t)sub_141402f80(v25) == 0) {
            if ((uint8_t)sub_1414036b0(v25, v8->f0x123_8) == 0) {
                v26 = (struct s_142144110_36 *)sub_144da6540(v12);
                sub_141403d80(((struct s_1402e0870_1 *)(v26->f0x1078_64)), *(uint32_u *)&g_14a9ae088);
            }
        }
        v7 = sub_144f3aef0(*(uint32_u *)(local_80 + 156));
        if (v7 != 0) {
            v7 = sub_145478af0(((void *)(v7 + 16)), 163, *(uint32_u *)&g_14abbef40);
        }
    continue_b7:
        v3 = v3 + 120;
    } while (v2 != v3);
    return v7;
}
