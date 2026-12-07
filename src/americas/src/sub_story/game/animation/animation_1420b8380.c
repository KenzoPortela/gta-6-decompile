#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b8380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_1420b8380(struct class_1465b6020 *a1, struct s_1420b8380_1 *a2)
{
    void *v1;
    struct s_1420b8380_33 *v2;
    struct s_1420b8380_34 *v3;
    uint32_t v4;
    struct s_1450bc1b0_1 *v5;

    v1 = (void *)a1 + 2648;
    sub_1450bc1b0(v1, 0);
    sub_1450bc1b0(v1, *(uint64_u *)(sub_144f820f0() + 440));
    if (__builtin_expect(!!(a1->f0xa60_64 != 0), 0)) {
        return;
    }
    v2 = (struct s_1420b8380_33 *)sub_144da6540(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1420b8380_34 *)v2->f0x10c8_64;
    if (__builtin_expect(!!(v3 == NULL || v3->f0x1434_8 != 1), 1)) {
        return;
    }
    if ((uint8_t)sub_14501bbd0(v3->f0x14f0_32, v3->f0x1540_8) != 0) {
        return;
    }
    v4 = v3->f0xfc0_32;
    if ((uint8_t)sub_14501bbd0(v4, v3->f0x1010_8) == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1450bc1b0_1 *)sub_144de7c70(v4);
    }
    sub_1450bc1b0(v1, v5); return;
}
