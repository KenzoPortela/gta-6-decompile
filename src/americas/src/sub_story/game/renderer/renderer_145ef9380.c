#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef9380.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_140c143d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ef9380(struct s_145ef9380_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    v256_t v3, v4, v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    if (a3 != 0) {
        if (a3 == 16) {
            v3 = *(v256_u *)v1;
            v4 = *(v256_u *)(v1 + 32);
            v5 = *(v256_u *)(v1 + 64);
            *(v256_u *)(v2 + 96) = *(v256_u *)(v1 + 96);
            *(v256_u *)(v2 + 64) = v5;
            *(v256_u *)(v2 + 32) = v4;
            *(v256_u *)v2 = v3;
            goto L_b5;
        }
        memcpy(v2, v1, (uint64_t)a3 << 3);
    }
    if (v1 != NULL) {
    L_b5:
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
