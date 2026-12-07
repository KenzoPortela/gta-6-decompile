#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142120050.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

void sub_142120050(struct s_142120050_0 *a1, struct s_142120050_1 *a2)
{
    struct s_142120050_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_140221e90_0 *v6;

    if ((uint8_t)sub_144d9d7a0(a2->f0x0_16, a2->f0x2_16) == 0) {
        return;
    }
    a1->f0xe4_32 = a2->f0x0_32;
    if (a1->f0x103_8 != 1) {
        return;
    }
    v1 = (struct s_142120050_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x34_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = (uint64_t)v2 * 272;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5 + 72);
        if (v6 != NULL) {
            sub_140221e90(v6, a1->f0xe4_32);
        }
        v5 = v5 + 272;
    } while (v4 != v5);
    return;
}
