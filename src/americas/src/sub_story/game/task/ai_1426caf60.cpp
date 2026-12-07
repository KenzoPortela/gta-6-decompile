#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426caf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/scene/scene_1426b9050.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

uint64_t class_146261d80::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140001440_32 *a4)
{
    struct s_1426caf60_32 *v1;
    uint32_t v2, v6, v7, v10, v11, v12, v14;
    uint64_t v3, v5, v13;
    struct s_1426caf60_36 *v4;
    uint8_t v8, v17, v18;
    struct s_1426caf60_35 *v9;
    struct s_1426caf60_33 *v15;
    struct s_1426caf60_34 *v16;

    v1 = (struct s_1426caf60_32 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v1 == NULL) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x20;
        return (uint64_t)v1;
    }
    if (v1->f0x30_8 == 3) {
        if ((uint8_t)sub_144e72540(v1->f0x9c_32) != 0) {
            a2->f0x16c_8 = a2->f0x16c_8 | 0x40;
        }
        v2 = a2->f0x118_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = v4->f0x30_32;
                v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        } else {
            v5 = 0;
        }
        if (v5 != (uint64_t)v1) {
            v8 = v1->f0x30_8;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            a2->f0x118_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        a2->f0xe3_8 = a2->f0xe3_8 | 8;
        v11 = v1->f0x9c_32;
        if (a4 == NULL) {
            v12 = v11;
        } else {
            v13 = sub_144e58980(a4->f0x9c_32);
            if (v13 != sub_144e58980(v11)) {
                v12 = v11;
            } else {
                a2->f0x16c_8 = a2->f0x16c_8 | 6;
                v12 = v1->f0x9c_32;
            }
        }
        if ((uint8_t)sub_144e23920(v12) == 0) {
            v14 = 15;
        } else {
            v15 = (struct s_1426caf60_33 *)sub_144db7b80(v12);
            v16 = (struct s_1426caf60_34 *)sub_144fa1860(v12);
            v17 = 1;
            if (v15 == NULL) {
                v18 = 1;
            } else {
                v18 = (v15->f0x18_8 & 4) == 0;
            }
            if (v16 != NULL) {
                v17 = (v16->f0xe48_8 & 4) == 0;
            }
            v14 = v18 != 0 ? (uint32_t)(((uint64_t)(v17 ^ 1) << 1) + 13) : 15;
        }
        a3->f0x0_32 = v14;
    }
    v1 = (struct s_1426caf60_32 *)sub_140888210(a3, v1);
    a2->f0x16c_8 = a2->f0x16c_8 | 0x20;
    return (uint64_t)v1;
}
