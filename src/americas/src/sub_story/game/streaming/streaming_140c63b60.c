#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

int8_t sub_140c63b60(struct s_140c63b60_0 *a1, struct s_140c63b60_1 *a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v10, v11;
    struct s_140c63b60_32 *v2;
    uint64_t v5, v8;
    uint8_t v6;
    struct s_140c63b60_33 *v9;
    struct s_140c63b60_34 *v12;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140c63b60_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        return 0;
    }
    if (a3 == 0) {
        if ((uint8_t)a4 == 0) {
            return 0;
        }
        v4 = v3;
    } else {
        v5 = sub_14003eee0(v1, a1);
        v6 = 1;
        if ((uint8_t)v5 != 0) {
            return v6;
        }
        v7 = v2->f0x50_32;
        if (v7 == 0x1ffff) {
            v8 = 0;
        } else {
            v9 = *(ptr_u *)&g_14abb6918;
            v10 = v7 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                v8 = 0;
            } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v8 = 0;
            } else {
                v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
            }
        }
        if ((((uint8_t)a4 ^ 1) | (v8 == (uint64_t)a1)) != 0) {
            if (v8 != (uint64_t)a1) {
                return 0;
            }
            return v6;
        }
        v4 = a1->f0x9c_32;
    }
    v12 = (struct s_140c63b60_34 *)sub_144dd7540(v4);
    if (v12 != NULL && v12->f0x8f8_64 == (uint64_t)a2) {
        return 1;
    }
    return 0;
}
