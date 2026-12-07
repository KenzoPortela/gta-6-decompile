#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140071870.h"

void sub_140071870(struct s_140071870_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2;
    struct s_140071870_32 *v3;
    uint16_t v4, v5;

    a1->f0x1fa_16 = 0;
    if (a1->f0x172_16 == 0) {
        a1->f0x1fa_16 = 0xffff;
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)a1 + ((uint64_t)(uint16_t)v1 << 3) + 376;
        v3 = *(ptr_u *)v2;
        if (__builtin_expect(!!(v3->f0x1fa_16 != 0xffff), 0)) {
            v4 = (uint32_t)a1->f0x172_16 - 1;
            if (v4 != (uint16_t)v1) {
                *(uint64_u *)v2 = *(uint64_u *)((void *)a1 + ((uint64_t)v4 << 3) + 376);
            }
            v5 = atomic_add16((uint64_t)&a1->f0x172_16, 0xffff);
            v3->f0x1fe_16 = v3->f0x1fe_16 - 1;
            v1 = v1 - 1;
        } else {
            sub_140071870(v3);
        }
        v6 = v1 + 1;
        v1 = v6;
    } while ((uint16_t)v1 < a1->f0x172_16);
    a1->f0x1fa_16 = 0xffff;
    return;
}
