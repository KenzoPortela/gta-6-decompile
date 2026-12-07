#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140668ce0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1405e0460.h"
#include "americas/src/sub_story/game/task/ai_1405e0540.h"

void sub_140668ce0(struct s_140668ce0_0 *a1, struct s_1405e0540_0 *a2)
{
    uint64_t v1, v2;
    void *v3;
    struct s_1405e0460_1 *v4;

    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (void *)a1->f0x0_64;
        v4 = *(ptr_u *)(v3 + v1 + 32);
        if (v4 != NULL) {
            sub_1405e0460(a2, v4);
            v3 = (void *)a1->f0x0_64;
        }
        sub_140668ce0(v3 + v1, a2);
        sub_140668ce0(a1->f0x0_64 + v1 + 16, a2);
        v2 = v2 + 1;
        v1 = v1 + 96;
        if (v2 >= a1->f0x8_16) break;
    }
    return;
}
