#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134acc0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"

void sub_14134acc0(struct s_14134acc0_0 *a1, struct class_14638d570 *a2)
{
    uint64_t v1, v2, v3;
    bool v4;

    a2->vt->vf0_deleting_dtor(a2, 0);
    v1 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a2 - a1->f0x8_32) / a1->f0x14_32) << 32;
    v2 = a1->f0x0_64;
    for (;;) {
        *(uint16_u *)a2 = (uint16_t)(v2 >> 32);
        v3 = atomic_cas64((uint64_t)a1, v2, (uint32_t)(v2 + 1) | (((v2 & 0xffff000000000000) | v1) + 0x1000000000000));
        v4 = v2 == v3;
        if (v2 != v3) {
            v2 = v4 ? v2 : v3;
        } else {
            break;
        }
    }
    return;
}
