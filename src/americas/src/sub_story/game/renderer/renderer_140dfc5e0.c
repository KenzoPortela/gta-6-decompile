#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efbf0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

int8_t sub_140dfc5e0(struct s_140dfc5e0_0 *a1, uint8_t a2)
{
    struct s_140dfc5e0_38 *v1;
    struct s_140dfc5e0_40 *v2;
    uint8_t v3;
    struct s_140dfc5e0_39 *v4;
    struct s_140dfc5e0_32 *v5;
    struct s_140dfc5e0_33 *v6;
    struct s_140dfc5e0_34 *v7;
    struct s_140dfc5e0_35 *v8;
    uint16_t v9;
    uint32_t v10, v11, v13;
    struct s_140dfc5e0_36 *v12;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144fa4c80(a1, 21) != 0) {
        return 0;
    }
    if ((a2 & 1) != 0) {
        v1 = (struct s_140dfc5e0_38 *)sub_1450449c0(a1->f0x9c_32);
        if (v1 != NULL && (v1->f0x10_8 & 2) != 0) {
            v2 = (struct s_140dfc5e0_40 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
            if (v2 == NULL) {
                return 0;
            }
            v3 = 1;
            if ((v2->f0xa2_8 & 8) == 0) {
                return 0;
            }
            return v3;
        }
        v4 = (struct s_140dfc5e0_39 *)sub_14546d520(a1);
        if (v4 != NULL) {
            v3 = 1;
            if ((v4->f0xc7_8 & 0x10) != 0) {
                return v3;
            }
        }
    }
    if ((a2 & 2) == 0 || a1->f0x30_8 != 4) {
        return 0;
    }
    v5 = (struct s_140dfc5e0_32 *)sub_144eaa5a0(a1->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_140dfc5e0_33 *)v5->f0x28_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_140dfc5e0_34 *)v6->f0x28_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_140dfc5e0_35 *)v7->f0x10_64;
    if ((v8->f0x354_8 & 2) != 0 || (int8_t)v8->f0x366_8 < 0) {
        return 1;
    }
    v9 = v7->f0x118_16;
    v10 = v5->f0x14_32;
    if (v10 == -1) {
        v11 = v8->f0x28_32;
    } else if (v10 >= v9) {
        v11 = v8->f0x28_32;
    } else {
        v12 = *(ptr_u *)(v7->f0x110_64 + ((uint64_t)v10 << 3));
        if (v12 == NULL) {
            v11 = v8->f0x28_32;
        } else {
            v13 = *(uint32_u *)(v12->f0x10_64 + 224);
            if (v13 != 0) {
                v11 = v13;
            } else {
                v11 = v8->f0x28_32;
            }
        }
    }
    if (v11 != 3) {
        return 0;
    }
    v5 = (struct s_140dfc5e0_32 *)sub_1432efbf0(v7->f0x110_64, v9);
    if ((uint8_t)(uint64_t)v5 == 0) {
        return 0;
    }
    return 1;
}
