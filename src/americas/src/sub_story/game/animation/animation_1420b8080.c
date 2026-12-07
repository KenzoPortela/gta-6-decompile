#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b8080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

void sub_1420b8080(struct class_1465b6020 *a1)
{
    struct s_1420b8080_32 *v1;
    uint8_t v2;
    struct s_1420b8080_33 *v3;
    uint32_t v4;
    struct s_1420b8080_34 *v5;
    uint64_t v6, v7, v8;

    if (__builtin_expect(!!(a1->f0x288_32 < 2), 0)) {
        v1 = (struct s_1420b8080_32 *)a1->f0x2a0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v3 = (struct s_1420b8080_33 *)sub_144eb3780(v1->f0x9c_32);
            if (v3 == NULL) {
                v2 = 0;
            } else {
                v4 = (int8_t)v3->f0x40_8;
                v5 = (struct s_1420b8080_34 *)sub_14528e870((void *)v3 + 280, v4);
                v6 = sub_144db6390((void *)v3 + 64, v4);
                if (v5 == NULL) {
                    v7 = a1->f0x928_64;
                    v2 = v6 == v7;
                } else {
                    v8 = a1->f0x928_64;
                    if (v5->f0x10_64 == v8) {
                        v2 = 1;
                    } else {
                        v2 = v6 == v8;
                    }
                }
            }
        }
    } else {
        v2 = 0;
    }
    a1->f0xc1d_8 = a1->f0xc1c_8 != v2;
    a1->f0xc1c_8 = v2;
    return;
}
