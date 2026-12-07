#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c37ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/peds/peds_140bb45a0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/scene/scene_1418f6090.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/vfx/vfx_145c37d40.h"

int32_t sub_145c37ae0(void *a1, struct s_145c37ae0_1 *a2, struct s_140bb45a0_0 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_145c37ae0_33 *v1;
    void *v2, *v3;
    uint64_t v4, v6, v10;
    uint8_t v5;
    struct s_145c37ae0_32 *v7;
    uint32_t v8, v11;
    struct s_145c37ae0_34 *v9;

    v1 = (struct s_145c37ae0_33 *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    *(uint8_t *)v2 = 0;
    *(uint8_t *)v3 = 0;
    if (a2 == NULL || a3 == NULL) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_140bb45a0(a3) != 0) {
        v4 = sub_140d230b0(a3);
        v5 = (uint8_t)v4 ^ 1;
    } else {
        v5 = 0;
    }
    v6 = *(uint64_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v7 = (struct s_145c37ae0_32 *)sub_14038fb50(a2->f0x9c_32);
        v1 = (struct s_145c37ae0_33 *)sub_1408fe800(v7->f0x40_32, v7->f0x58_8);
        if (v1 == NULL) {
            return 0xffffffff;
        }
    }
    if ((uint8_t)sub_14530eff0(a2, 55) != 0) {
        *(uint8_t *)v3 = 1;
    }
    if ((v1->f0xb7_8 & 0x10) != 0) {
        v8 = 15;
    } else {
        v9 = (struct s_145c37ae0_34 *)sub_14546d520(a2);
        if (v9 != NULL) {
            if ((uint8_t)sub_145c37d40(a2, v9->f0xb0_64) != 0) {
                return 7;
            }
        }
        v10 = v1->f0xb0_64;
        v8 = (v10 >> 61) & 1;
        if ((a4 | (uint8_t)v8) != 0) {
            return v8;
        }
        if (v5 != 0) {
            if ((uint8_t)sub_14530eff0(a2, 37) != 0) {
                v8 = 5;
                *(uint8_t *)v2 = 1;
                return v8;
            }
            if ((uint8_t)sub_14530eff0(a2, 38) != 0) {
                if ((uint8_t)sub_1418f62a0(a3) != 0) {
                    v8 = 5;
                    *(uint8_t *)v2 = 1;
                    return v8;
                }
            }
            v10 = v1->f0xb0_64;
            if ((v10 >> 49) & 1) {
                return 5;
            }
            if ((v10 >> 50) & 1) {
                if ((uint8_t)sub_1418f62a0(a3) != 0) {
                    return 5;
                }
                v10 = v1->f0xb0_64;
            }
        }
        if ((v10 >> 42) & 1) {
            if ((uint8_t)sub_1418f62a0(a3) != 0) {
                return 6;
            }
            v10 = v1->f0xb0_64;
        }
        if ((v10 >> 44) & 1) {
            return 6;
        }
        if ((uint8_t)sub_14530eff0(a2, 28) != 0) {
            v8 = 1;
            *(uint8_t *)v2 = 1;
            return v8;
        }
        if ((uint8_t)sub_14530eff0(a2, 26) == 0) {
            v11 = (uint32_t)v1->f0xb0_64 & 0x40;
            v8 = 2 - (v11 >> 6);
            if (v6 == (uint64_t)a1 || v11 != 0) {
                return v8;
            }
            return (uint32_t)(a2->f0x30_8 == 3) + 1;
        }
        v8 = 1;
        *(uint8_t *)v2 = 1;
    }
    return v8;
}
