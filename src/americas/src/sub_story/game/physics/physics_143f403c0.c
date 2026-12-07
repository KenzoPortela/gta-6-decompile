#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143f403c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_143f403c0(struct s_143f403c0_0 *a1)
{
    struct s_143f403c0_33 *v1;
    struct s_143f403c0_34 *v2;
    uint64_t v3;
    struct s_143f403c0_35 *v4;
    void *v5, *v8, *v10;
    uint32_t v6, v7, v9, v11;

    if ((int32_t)a1->f0x4_32 < 259) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x8_64 + 2064);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143f403c0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (v1->f0x8_16 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1->f0x0_64 + (v3 << 3));
            v5 = (void *)v4->f0x10_64;
            if (((uint8_t)*(uint32_u *)v5 & 1) == 0) goto continue_b6;
            v6 = *(uint32_u *)v5;
            *(uint32_u *)v5 = v6 & 0xfffffffe;
            if (v6 & 1) {
                v7 = atomic_add32((uint64_t)&v4->f0x20_32, 0xffffffff);
                sub_144e98dd0(v4, 0, 0);
            }
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v1->f0x8_16);
        v2 = (struct s_143f403c0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v8 = (void *)v2->f0x10_64;
    v9 = atomic_or32((uint64_t)v8, 1);
    sub_144e98dd0(v2, 0, 2);
    v10 = (void *)v2->f0x10_64;
    v11 = atomic_and32((uint64_t)v10, 0xfffffffe);
    return;
}
