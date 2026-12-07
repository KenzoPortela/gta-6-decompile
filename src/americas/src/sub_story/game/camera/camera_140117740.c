#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"

void sub_140117740(struct s_140117740_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t v4, v5;
    bool v6;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)a1->f0x10_64;
        for (;;) {
            *(uint32_u *)v1 = v2;
            v4 = a1->f0x8_32;
            v3 = (void *)a1->f0x10_64;
            v5 = atomic_cas32((uint64_t)v3, (uint32_t)v2, v4);
            v6 = (uint32_t)v2 == v5;
            if ((uint32_t)v2 != v5) {
                v2 = v6 ? v2 : (uint64_t)v5;
            } else {
                break;
            }
        }
    }
    return;
}
