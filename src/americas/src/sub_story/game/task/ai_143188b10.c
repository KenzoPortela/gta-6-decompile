#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143188b10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143188b10(struct s_143188b10_0 *a1)
{
    void *v1, *v4;
    uint32_t v2, v3, v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (*(uint64_u *)v1 == 0) goto continue_b5;
            *(uint64_u *)v1 = 0;
            v4 = *(ptr_u *)(v1 + 8);
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
                v3 = a1->f0x4_32;
            }
            v5 = v3 - 1;
            a1->f0x4_32 = v5;
            v3 = v5;
        continue_b5:
            v1 = v1 + 16;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
