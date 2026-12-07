#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ad190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a5cd00.h"
#include "americas/src/sub_story/game/peds/peds_140e42760.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/physics/physics_1416b0c40.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_1431ad190(struct s_1431ad190_0 *a1, struct s_1431ad190_1 *a2)
{
    uint32_t v1;
    struct s_140e42760_0 *v2;
    struct s_1431ad190_32 *v3;
    struct s_1431ad190_33 *v4;
    uint64_t v5;
    struct s_1416b0c40_0 *v6;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    if (a1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_1431ad190_32 *)sub_144f12500(a1->f0x9c_32);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_140e42760_0 *)v3->f0x7d0_64;
        }
    }
    v4 = (void *)a2 + 24;
    v5 = (uint64_t)v1 << 5;
    do {
        if (v2 != NULL && v4->f0x0_32 != 0) {
            sub_140e42760(v2, v4);
        }
        v6 = (struct s_1416b0c40_0 *)v4->f0x8_64;
        if (v6 != NULL) {
            sub_1416b0c40(v6);
            v4->f0x8_64 = 0;
        }
        v4 = (void *)v4 + 32;
        v5 = v5 - 32;
    } while (v5 != 0);
    a2->f0x4_32 = 0;
    return;
}
