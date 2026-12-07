#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140572ed0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/physics/physics_14123a890.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_1453069f0.h"
#include "americas/src/sub_story/game/network/network_1456c9340.h"
#include "americas/src/sub_story/game/network/network_1456c93a0.h"

void sub_140572ed0(struct s_140572ed0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_140572ed0_32 *v4;
    float v5, v7;
    bool v6, v8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = sub_144e238f0(*(uint32_u *)(v1 + 156));
        if ((uint8_t)v2 != 0) {
            if (a1->f0x12cd_8 == 0) {
                v3 = 0;
                do {
                    v4 = (struct s_140572ed0_32 *)sub_1408a0bb0(a1, v3);
                    if (v4 == NULL) goto continue_b12;
                    v5 = v4->f0x4_f32;
                    v6 = f32_unordered(v5, 0.0f);
                    if (f32_lessgreater(v5, 0.0f) || v6) {
                        sub_1456c93a0(a1, v3, v5);
                    }
                    v7 = v4->f0x18_f32;
                    v8 = f32_unordered(v7, 0.0f);
                    if (f32_lessgreater(v7, 0.0f) || v8) {
                        sub_1456c9340(a1, v3, v7);
                    }
                continue_b12:
                    v3 = v3 + 1;
                } while (v3 != 14);
                a1->f0x12cd_8 = 1;
                v2 = (uint32_t)v2;
            }
        }
        if ((((uint8_t)v2 ^ 1) | (a1->f0x1340_64 != 0)) == 0) {
            sub_14123a890(a1);
        }
    }
    sub_1453069f0(a1, 0);
    sub_1453069f0(a1, 1);
    sub_1453069f0(a1, 2);
    sub_1453069f0(a1, 3);
    sub_1453069f0(a1, 4);
    sub_1453069f0(a1, 5);
    sub_1453069f0(a1, 6);
    sub_1453069f0(a1, 7);
    sub_1453069f0(a1, 8);
    sub_1453069f0(a1, 9);
    sub_1453069f0(a1, 10);
    sub_1453069f0(a1, 11);
    sub_1453069f0(a1, 12);
    sub_1453069f0(a1, 13); return;
}
