#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142570310.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb1d0.h"

int8_t sub_142570310(struct s_142570310_0 *a1)
{
    struct s_142570310_33 *v1;
    uint64_t v2, v3, v7;
    void *v4, *v5;
    uint32_t v6;
    uint8_t v8, v9;
    struct s_140063cd0_0 *v10;
    uint64_t local_28;

    v1 = (struct s_142570310_33 *)a1->f0x18_64;
    v2 = v1->f0xb0_64;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072;
    *(uint64_u *)v3 = v2;
    v4 = (void *)v1->f0xa8_64;
    VCALL(v4, 4)(v4, v2, 0);
    ((fn_t)v1->f0x30_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, a1);
    v5 = (void *)v1->f0xa8_64;
    VCALL(v5, 5)(v5, v2);
    v6 = atomic_add32((uint64_t)&v1->f0xa0_32, 0xffffffff);
    if (v6 != 1) {
        *(uint64_u *)v3 = 0;
    } else {
        v7 = v1->f0x78_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v1 + 87) & 0xfffffffffffffff0);
        }
        *(uint64_u *)v3 = 0;
        local_28 = 0;
        v8 = a1->f0xc_8;
        v9 = a1->f0xb_8;
        sub_144ebb1d0(v1, v8, v9, &local_28);
        v10 = (struct s_140063cd0_0 *)local_28;
        if (v10 != NULL) {
            sub_140063cd0(v10, v8, v9, 0);
        }
    }
    return 1;
}
