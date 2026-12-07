#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140198520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_140198520(struct s_140198520_0 *a1)
{
    struct s_144e258f0_0 *v1;
    struct s_140198520_32 *v2;
    struct s_140198520_33 *v3;
    uint32_t v4;
    void *v5, *v12;
    uint64_t v6, v7;
    float v8, v11, v14;
    uint16_t v9;
    struct s_140198520_34 *v10;
    uint128_t v13;
    uint128_t local_88;
    uint128_t local_78;

    a1->f0x1c_32 = 0;
    v1 = (struct s_144e258f0_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140198520_32 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140198520_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x1b4_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x1b8_64;
    v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
    v7 = 0;
    v8 = 0.0f;
    for (;;) {
        v9 = *(uint16_u *)(v5 + v7 + 64);
        if (v9 != 0xffff) {
            v10 = (struct s_140198520_34 *)sub_144baa960(v9);
            if (v10 != NULL) {
                v11 = v10->f0x144_f32;
                if (v11 > 0.0f) {
                    v12 = (void *)v10->f0x100_64;
                    v13 = *(uint128_t *)(v12 + 48);
                    local_88 = *(uint128_t *)(v12 + 64);
                    local_78 = v13;
                    v14 = f32_fma(v11, as_f32((uint32_t)sub_144b98270(&local_78, &local_88)), v8);
                    a1->f0x1c_f32 = v14;
                    v8 = v14;
                }
            }
        }
        v7 = v7 + 80;
        if (v6 == v7) break;
    }
    return;
}
