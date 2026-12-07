#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553b9c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"

void sub_14553b9c0(struct s_14553b9c0_0 *a1, struct s_14553b9c0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2;
    struct s_14553b9c0_1 *v3;

    if (a2 != NULL) {
        v1 = (int32_t)a1->f0x80_32;
        v2 = (int32_t)a1->f0x108_32;
        do {
            *(uint64_u *)((void *)a1 + (v1 << 3)) = a3;
            *(ptr_u *)((void *)a1 + (v2 << 3) + 136) = a2;
            v1 = v1 + 1;
            v2 = v2 + 1;
            v3 = (struct s_14553b9c0_1 *)a2->f0x8_64;
            a3 = a3 + a2->f0x6c_32;
            a2 = v3;
        } while (a2 != NULL);
        a1->f0x80_32 = v1;
        a1->f0x108_32 = v2;
    }
    return;
}
