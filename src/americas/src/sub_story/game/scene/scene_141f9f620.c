#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9f620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_140f64a00.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

int8_t sub_141f9f620(void *a1, struct s_141f9f620_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint8_t v2, v3, v7;
    uint32_t v4;
    struct s_141f9f620_32 *v5;
    struct s_141f9f620_33 *v6;
    uint64_t v8, v11, v13;
    struct s_140e3f450_2 *v9;
    struct s_141f9f620_34 *v10;
    struct s_141f9f620_35 *v12;

    v1 = (void *)a5;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)v1 = 0;
    if (a2 == NULL) {
        return 0;
    }
    v2 = *(uint8_t *)(a1 + 179);
    v3 = *(uint8_t *)(a1 + 232);
    if ((((v3 & 4) >> 2) & v2) == 0 && (((v3 & 8) >> 3) & v2) == 0) {
        if ((uint8_t)sub_144e3fa30(a2->f0x9c_32) == 0) {
            return 0;
        }
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_141f9f620_32 *)sub_1450f21c0(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_144ead4e0(v5->f0x8_64, v5->f0x28_64) != 0) {
            return 0;
        }
    }
    v6 = (struct s_141f9f620_33 *)sub_144eda820(v4);
    if (v6 == NULL || (int8_t)v6->f0x11_8 >= 0) {
        if ((uint8_t)sub_14530eff0(a2, 4) == 0) {
            if ((uint8_t)sub_14303e220(a2) == 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_140f64a00(a2->f0x9c_32, 4) != 0) {
            v7 = 0;
        } else {
            v8 = sub_144fe47a0(a2);
            if (v8 == 0) {
                v7 = 0;
            } else {
                v9 = (struct s_140e3f450_2 *)sub_14546d520(a2);
                v10 = *(ptr_u *)&g_14ab7f988;
                v11 = sub_140e3f450(v10->f0x8_64, v10->f0x10_16, v9);
                if (v11 == 0) {
                    v7 = 0;
                } else {
                    v12 = (struct s_141f9f620_35 *)sub_14038fb50(a2->f0x9c_32);
                    v13 = sub_1408fe800(v12->f0x40_32, v12->f0x58_8);
                    if (v13 == 0) {
                        v7 = 0;
                    } else {
                        *(uint64_u *)a3 = v8;
                        *(uint64_u *)a4 = v11;
                        *(uint64_u *)v1 = v13;
                        v7 = 1;
                    }
                }
            }
        }
    } else {
        v7 = 0;
    }
    return v7;
}
