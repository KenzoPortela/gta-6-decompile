#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144641580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_144641580(struct s_144641580_0 *a1, void *a2)
{
    uint64_t v1, v4, v6;
    void *v2, *v3, *v7;
    uint32_t v5;
    struct s_1450cb0e0_0 *v8;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 8;
    v3 = a2 + 8;
    v4 = (uint64_t)a1 + (v1 << 3) + 8;
    if ((uint64_t)v3 != v4) {
        do {
            sub_140a410b0(v3 - 8, *(uint64_u *)v3);
            v3 = v3 + 8;
        } while ((uint64_t)v3 != v4);
        v1 = a1->f0x4_32;
    }
    v5 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v5;
    v6 = (uint64_t)v5 << 3;
    v7 = v2 + v6;
    v8 = *(ptr_u *)((void *)a1 + v6 + 8);
    if (v8 != NULL) {
        sub_1450cb0e0(v8, v7);
    }
    *(uint64_u *)v7 = 0;
    return;
}
