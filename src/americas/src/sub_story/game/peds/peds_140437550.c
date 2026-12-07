#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1404376b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e7da80.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

int32_t sub_140437550(struct s_140437550_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v6;
    uint8_t v2, v12;
    struct s_140437550_36 *v4;
    struct s_140437550_34 *v5;
    struct s_140437550_32 *v7;
    void *v8, *v10;
    int32_t v9;
    uint64_t v11;
    struct s_140437550_33 *v13;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = a1->f0x30_8;
    if (!(((uint32_t)28 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        return 0;
    }
    if (v2 != 3) {
        if (v2 != 4) {
            if (v2 == 2) {
                v3 = a1->f0x9c_32;
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14528e7f0)(v3, 28)   != 0) {
                    return v1;
                }
                v4 = (struct s_140437550_36 *)sub_144db7a10(v3);
                if (v4 == NULL) {
                    return 0;
                }
                return (rsi & 0xffffffffffffff00) | (v4->f0x222_8 & 1);
            }
        } else if ((a1->f0xb0_8 & 0x10) != 0) {
            if (((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(a1, 28)   != 0) {
                if ((uint8_t)sub_1404376b0(a1) != 0) {
                    return v1;
                }
            }
        }
        v5 = (struct s_140437550_34 *)sub_144e7da80(a1->f0x9c_32);
        if (v5 != NULL) {
            return (rsi & 0xffffffffffffff00) | (uint8_t)(0.001f > *(float_u *)(v5->f0x10_64 + 64));
        }
    } else {
        v6 = a1->f0x9c_32;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e23920)(v6, 28)   != 0) {
            return v1;
        }
        v7 = (struct s_140437550_32 *)((void * (*)(FD_ANYARGS))sub_144fdf400)(v6, 28);
        if (v7 == NULL) {
            return 0;
        }
        v8 = (void *)v7 + 768;
        ((void * (*)(FD_ANYARGS))sub_140004b40)(v8, 28);
        v9 = v7->f0x2fc_32;
        if (v9 < 1) {
            sub_144d9dab0(v8);
        } else {
            v10 = (void *)v7 + 440;
            v11 = 0;
            v12 = 1;
            do {
                v13 = *(ptr_u *)(v10 + ((uint32_t)*(uint16_u *)((void *)v7 + (v11 << 1) + 732) << 4) + 8);
                if (v13 != NULL && v13->f0x10_32 == 33) break;
                v11 = v11 + 1;
                v12 = v11 < (uint64_t)v9;
            } while (v11 != (uint64_t)v9);
            sub_144d9dab0(v8);
            if ((v12 & 1) != 0) {
                return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
