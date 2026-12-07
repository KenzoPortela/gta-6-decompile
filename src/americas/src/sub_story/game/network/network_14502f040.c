#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_140691060.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/network/network_14502f130.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"
#include "americas/src/sub_story/game/network/network_14502f820.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

int8_t sub_14502f040(struct s_14502f040_0 *a1, uint8_t a2)
{
    uint64_t v1, v5, v8;
    struct s_140252c30_0 *v2;
    struct s_14502f240_0 *v3;
    struct s_14502f130_0 *v4;
    struct s_14502f040_32 *v6;
    uint32_t v7, v9;
    struct s_14502f040_33 *v10;

    v1 = sub_14502f2b0(a1);
    if (v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_140252c30_0 *)sub_144db7b80(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14502f240_0 *)sub_140252c30(v2, 0xd95d39a4);
        if (v3 != NULL) {
            v1 = sub_14502f240(v3);
            if ((uint8_t)v1 != 0) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
        }
        v4 = (struct s_14502f130_0 *)sub_140252c30(v2, 0x1324c9da);
        if (v4 != NULL) {
            v5 = sub_14502f130(v4);
            if (((a2 ^ 1) | (uint8_t)v5) == 0) goto L_b9;
            return v5;
        }
    }
    if (a2 == 0) {
        return 0;
    }
L_b9:
    v6 = (struct s_14502f040_32 *)sub_14515d910(a1->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x94_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = 0;
    v9 = v7;
    do {
        v10 = *(ptr_u *)(v6->f0x98_64 + (v8 << 3));
        if (v10 == NULL) goto continue_b15;
        v1 = sub_14502f820(v10->f0x1160_64, *(uint32_u *)*(uint64_u *)v10->f0x12e8_64);
        if ((uint8_t)v1 != 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        v9 = v6->f0x94_32;
    continue_b15:
        v8 = v8 + 1;
    } while (v8 < v9);
    return 0;
}
