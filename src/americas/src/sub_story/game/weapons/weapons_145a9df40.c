#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9df40.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/scene/scene_1414d5be0.h"
#include "americas/src/sub_story/game/network/network_141e00480.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9dfd0.h"

void sub_145a9df40(struct s_145a9df40_0 *a1)
{
    uint64_t v1;
    struct class_1463cbb20 *v2;
    struct s_145a9dfd0_0 *v3;

    a1->f0xa98_8 = a1->f0xa98_8 | 1;
    v1 = sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct class_1463cbb20 *)a1->f0x7d0_64;
        if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf3)(v2)   != 0) {
            sub_1414d5dd0(v1 + 1792, a1->f0x7d0_64);
            sub_140f7b380(a1->f0x7d0_64, 1);
            v3 = (struct s_145a9dfd0_0 *)a1->f0xa18_64;
            if (v3 != NULL) {
                sub_145a9dfd0(v3, (void *)a1 + 2552); return;
            }
        }
    }
    return;
}
