#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459a0790.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1459a07f0.h"

void sub_1459a0790(struct s_1459a0790_0 *a1, void *a2)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = v1 + (v2 << 3);
    if (v3 != a2) {
        v4 = *(ptr_u *)a2;
        v5 = *(ptr_u *)v3;
        if (v4 != v5) {
            *(uint64_u *)v3 = 0;
            *(ptr_u *)a2 = v5;
            sub_1459a07f0(v4);
            v2 = a1->f0x4_32 - 1;
            v1 = (void *)a1->f0x8_64;
        }
    }
    a1->f0x4_32 = v2;
    sub_1459a07f0(*(uint64_u *)(v1 + (v2 << 3)));
    return;
}
