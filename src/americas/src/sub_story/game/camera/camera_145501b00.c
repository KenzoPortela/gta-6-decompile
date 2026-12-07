#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145501b00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a64f0.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6a5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c34c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/system/system_1451fbe40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145501b00(void)
{
    uint64_t v1, v3, v4, v10, v11, v21, v24;
    uint8_t v2, v17, v20;
    uint32_t v5, v8, v9, v16, v18;
    uint128_t v6;
    int32_t v7;
    uint16_t v12, v13, v22;
    struct s_145501b00_32 *v14;
    struct s_145501b00_33 *v15;
    void *v19;
    bool v23;
    uint8_t local_70e8[92];
    uint8_t local_708c[12];
    uint8_t local_7080[8];
    uint128_t local_7078;
    uint128_t local_7068;
    uint8_t local_7058[4096];
    uint8_t local_6058[4096];
    uint8_t local_5058[4096];
    uint8_t local_4058[4096];
    uint8_t local_3058[4096];
    uint8_t local_2058[4096];
    uint8_t local_1058[4096];

    __chkstk();
    if ((uint8_t)sub_144f80fb0() == 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
        *(uint16_u *)&g_148968120 = 0;
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0) {
        *(uint16_u *)&g_148968120 = 0;
        return;
    }
    if (*(uint8_t *)&g_14abbe2e1 == 1) {
        *(uint16_u *)&g_148968120 = 0;
        return;
    }
    sub_140004b40(&g_148968178);
    sub_144f8c5c0(&local_7068);
    v1 = sub_144f92d40(sub_145073c10(), 0, 0);
    memset(local_7058, 0, 4096);
    v2 = *(uint8_t *)&g_1499a9fc0;
    if (v2 == 255) {
        v3 = 0;
    } else {
        v4 = *(uint64_u *)&g_1499a9fb8 + (uint64_t)v2 * 40;
        v5 = (uint32_t)((*(uint32_u *)(v4 + 20) * (uint64_t)*(uint32_u *)(v4 + 4)) >> 2);
        if (v5 == 0) {
            v3 = 0;
        } else {
            v6 = local_7068;
            *(uint32_u *)local_7080 = 0;
            v7 = (int32_t)(v5 + 3) >> 2;
            *(uint32_u *)local_708c = v7;
            if (v7 < 1) {
                v3 = 0;
            } else {
                *(uint32_u *)&local_7080[4] = (uint8_t)v1;
                v8 = (uint8_t)v1;
                v3 = 0;
                do {
                    local_7078 = v6;
                    v9 = (uint32_t)sub_1411c34c0(local_7058, local_6058, local_5058, local_4058, local_3058, local_2058, local_1058, local_7080, local_708c, &local_7078, v8);
                    if (v9 != 0) {
                        v10 = 0;
                        for (;;) {
                            if ((uint16_t)v3 > 19) goto break_b27;
                            v11 = (uint64_t)local_70e8 + (v10 << 2);
                            v12 = *(uint16_u *)(v11 + 144);
                            v13 = *(uint16_u *)(v11 + 146);
                            v14 = (struct s_145501b00_32 *)sub_1451fc050(v12);
                            if (v14 == NULL) goto continue_b16;
                            v15 = (struct s_145501b00_33 *)v14->f0x100_64;
                            if (v15 == NULL) goto continue_b16;
                            v16 = v15->f0x34_32;
                            if ((v16 >> 24) & 1) goto continue_b16;
                            v17 = v15->f0x30_8;
                            v18 = v15->f0x9c_32;
                            *(uint64_u *)&local_708c[4] = v3;
                            if (((((uint8_t)v16 & 1) == 0) | (uint8_t)sub_145044930(v17, v18)) == 0 && (!(((uint32_t)28 >> ((uint32_t)v17 & 0x1f)) & 1) || v15->f0x38_64 != 0)) {
                                if (v14->f0xf4_32 > v13) {
                                    v19 = (void *)(v14->f0xf8_64 + ((uint32_t)((uint64_t)v13 * 5) << 4));
                                    v20 = (v14->f0x10e_8 > 3) | ((int8_t)v14->f0x10c_8 > -1);
                                    v21 = sub_1451fc090(v19);
                                    v22 = *(uint16_u *)(v19 + 68);
                                    v23 = (v14->f0x10d_8 & 8) == 0;
                                    if ((v20 & (uint8_t)v22) == 0) {
                                        v3 = *(uint64_u *)&local_708c[4];
                                        if ((uint8_t)v21 == 0) goto continue_b16;
                                        if ((v23 | (uint8_t)(((uint32_t)v22 & 2) >> 1)) == 0) goto continue_b16;
                                        v24 = (uint64_t)(uint16_t)v3 << 2;
                                        *(uint16_u *)(g_148968124 + v24) = v12;
                                        *(uint16_u *)(g_148968126 + v24) = v13;
                                        v3 = (uint32_t)(v3 + 1);
                                        goto continue_b16;
                                    }
                                }
                            }
                            v3 = *(uint64_u *)&local_708c[4];
                        continue_b16:
                            v10 = v10 + 1;
                            if (v9 == v10) break;
                        }
                    }
                    if ((uint16_t)v3 > 19) break;
                    v8 = *(uint32_u *)&local_7080[4];
                } while (*(int32_u *)local_708c > 0);
            }
        }
    }
break_b27:
    *(uint16_u *)&g_148968120 = v3;
    sub_144d9dab0(&g_148968178);
    return;
}
