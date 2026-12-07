#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b0f0.h"
#include "americas/src/sub_story/game/camera/camera_1407e8f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14428b0f0(struct s_14428b0f0_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    sub_1407e8f20(a1);
    v1 = (void *)a1->f0xa8_64;
    v2 = a1->f0xa4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 96;
        } while (v3 != v4);
        v1 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    return;
}
