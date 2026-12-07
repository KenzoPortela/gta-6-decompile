#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dd07a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/audio/audio_144dd0aa0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b00.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b60.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"

int8_t sub_144dd07a0(struct s_144dd07a0_0 *a1)
{
    uint32_t v1, v6, v12, v19;
    struct s_144dd07a0_32 *v2;
    bool v3, v8, v16;
    uint8_t v4, v15, v18;
    struct s_144dd07a0_38 *v5;
    uint64_t v7, v10, v14, v21;
    void *v9;
    struct s_144dd07a0_33 *v11;
    struct s_144dd07a0_35 *v13;
    struct s_144dd07a0_36 *v17;
    uint16_t v20;
    struct s_144dd07a0_37 *v22;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144dd07a0_32 *)sub_144f855e0(v1);
    v3 = v2 == NULL;
    if (!v3 && (v2->f0x1e0_8 == 14 || (v2->f0x11_8 & 0x40) != 0)) {
        return 0;
    }
    v4 = a1->f0xfa_8;
    if ((uint8_t)(v4 - 9) < 3) {
        return 0;
    }
    if ((uint8_t)sub_144dd09f0(v1) != 0) {
        return 0;
    }
    if ((uint8_t)(v4 - 12) < 3) {
        v5 = (struct s_144dd07a0_38 *)sub_1454c0f00(v1);
        if (v5 != NULL) {
            if (v5->f0x10_32 == 0) {
                return 0;
            }
        }
    }
    if (v4 <= 6 && ((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144dd0b00(a1) != 0) {
        return 0;
    }
    v6 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd0aa0(v6) == 0) {
        return 0;
    }
    v7 = sub_144eb3550(v6);
    v8 = v7 == 0;
    if (!v8) {
        v9 = (void *)(v7 + 128);
        if ((uint8_t)sub_144dd09e0(v9, 11) != 0) {
            v10 = sub_144dc3fa0(v9, 11);
            if ((uint32_t)v10 < 7500) {
                return 1;
            }
        }
    }
    if ((uint8_t)sub_144dd0b60(a1) == 0) {
        v11 = (struct s_144dd07a0_33 *)sub_144da0df0(v6);
        if (v11 != NULL) {
            if (v11->f0x64_f32 > 4.0f) {
                return 0;
            }
        }
        v12 = *(uint32_u *)&g_14abbef40;
        if (v12 - *(uint32_u *)(sub_144db6340(v6) + 1704) < 500) {
            return 0;
        }
    }
    v13 = (struct s_144dd07a0_35 *)sub_144db7a10(v6);
    v14 = sub_144dd0a60(v6);
    v15 = 1;
    if ((uint8_t)v14 != 0) {
        return v15;
    }
    v16 = v13 == NULL;
    if (!v16 && (v13->f0x222_8 & 1) != 0) {
        return v15;
    }
    v17 = (struct s_144dd07a0_36 *)sub_144eb34d0(v6);
    if (v17 == NULL) {
        v18 = 1;
    } else {
        v19 = v17->f0x10_32;
        if (((uint8_t)v19 & 2) != 0) goto L_144dd08f7;
        v18 = (int8_t)v19 > -1;
    }
    if (!v3 && v18 != 0) {
        v20 = v2->f0x10_16;
        if (((uint32_t)v20 & 0x8002) != 0) {
            v21 = v20;
            return 1;
        }
    }
L_144dd08f7:
    v22 = (struct s_144dd07a0_37 *)sub_144eb3750(v6);
    if (v22 != NULL) {
        v21 = sub_144e23920(v22->f0x9c_32);
        if ((uint8_t)v21 != 0) {
            return 1;
        }
    }
    if (!v16) {
        v21 = sub_144dd0c40((void *)v13 + 784, 3, 3000, 0);
        if ((uint8_t)v21 != 0) {
            return 1;
        }
    }
    if (!v8) {
        v21 = sub_144eb3520(v7 + 128, 3);
        if ((uint32_t)v21 > 2000) {
            return 1;
        }
    }
    return 0;
}
