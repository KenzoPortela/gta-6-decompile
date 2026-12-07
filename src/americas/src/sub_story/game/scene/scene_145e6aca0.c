#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e6aca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/network/network_1412d88b0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/system/system_1420580b0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/audio/audio_142d57b60.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47560.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

void sub_145e6aca0(struct class_1466605f0 *a1)
{
    struct s_145e6aca0_32 *v1;
    struct s_145e6aca0_33 *v2;
    bool v3;
    uint32_t v4, v6, v12;
    uint64_t v5, v15, v16;
    struct s_145e6aca0_34 *v7;
    struct s_145e6aca0_38 *v8;
    struct s_145e6aca0_35 *v9;
    struct s_1439a4d80_2 *v10;
    struct s_145e6aca0_36 *v11;
    struct s_145e6aca0_39 *v13;
    struct s_145e6aca0_40 *v14;
    uint8_t local_3a;
    uint8_t local_39;

    v1 = (struct s_145e6aca0_32 *)a1->f0x10_64;
    v2 = (struct s_145e6aca0_33 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
    v3 = v1 == NULL;
    if (((v2 == NULL) | v3) == 0) {
        v4 = v1->f0x9c_32;
        v5 = sub_144da10f0(v4);
        v6 = v2->f0x9c_32;
        v7 = (struct s_145e6aca0_34 *)sub_144eda700(v6);
        if (v7 != NULL) {
            if ((uint8_t)sub_144db7b20(v4) == 0) {
                if ((uint8_t)sub_144db7b20(v6) == 0) {
                    if ((uint8_t)sub_144e52850(v4) != 0) {
                        if ((*(uint8_t *)(a1->f0x128_64 + 120) & 8) != 0) {
                            if ((uint32_t)sub_144e92640(v5 + 848, 132) == -1) {
                                v8 = (struct s_145e6aca0_38 *)v7->f0xf8_64;
                                if (v8 != NULL && (v8->f0x7e_8 & 1) != 0) {
                                    sub_142d4c730(v1, v2);
                                }
                            }
                        }
                    } else {
                        v9 = (struct s_145e6aca0_35 *)sub_145226dc0(v4);
                        if (v9 != NULL) {
                            if ((uint8_t)sub_144f47560(v6) != 0) {
                                v10 = (struct s_1439a4d80_2 *)sub_1420580b0(v6);
                                if (v10 != NULL) {
                                    if ((uint8_t)sub_1439a4d80(v9->f0x8_64, v9->f0x680_32, v10) != 0) {
                                        sub_142d58080(v1, v2);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v11 = (struct s_145e6aca0_36 *)sub_1413a8340(a1->f0x220_32, a1->f0x270_8);
    if (v11 == NULL || v3 || v11->f0x30_8 != 2) {
        return;
    }
    v12 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v12) == 0) {
        return;
    }
    v13 = (struct s_145e6aca0_39 *)sub_144eb3750(v11->f0x9c_32);
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_145e6aca0_40 *)sub_144f3aef0(v13->f0x9c_32);
    if (v14 == NULL) {
        return;
    }
    sub_1453aaed0(&local_3a, v12);
    v15 = sub_1453aaea0(v14->f0x4a8_64, v14->f0x4b0_16, 98, local_3a);
    if ((uint32_t)v15 != 0) {
        v16 = ((int32_t (*)(FD_ANYARGS))sub_144dc06d0)((uint32_t)v15, *(uint32_u *)&g_14abbef40, 98);
        if ((uint32_t)v16 < *(uint32_u *)&g_14a94b128) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_142d4fce0)(v1, v13, 98)   != 0) {
                sub_1453aaed0(&local_39, v1->f0x9c_32);
                sub_140733e00((void *)v14 + 1192, 98, local_39, 0);
            }
        }
    }
    return;
}
