#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f36010.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_1450ee3e0.h"
#include "americas/src/sub_story/game/peds/peds_145f35fa0.h"

uint64_t sub_145f36010(struct s_145f36010_0 *a1)
{
    uint64_t v1, v5, v9, v10, v12;
    struct s_145f36010_32 *v2;
    struct s_145f36010_33 *v3, *v6;
    void *v4, *v8, *v14;
    uint32_t v7, v13;
    struct s_145f36010_34 *v11;

    v1 = a1->f0x0_64;
    v2 = (struct s_145f36010_32 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_145f35fa0) {
        return ((fn_t)v1)(v2);
    }
    v3 = (struct s_145f36010_33 *)v2->f0x8_64;
    v4 = (void *)v3->f0x8_64;
    v5 = v3->f0x4_32;
    sub_1450eed00(v4, v4 + (v5 << 3), v5);
    v6 = (struct s_145f36010_33 *)v2->f0x8_64;
    v7 = v6->f0x4_32;
    if (v7 != 0) {
        v8 = (void *)v6->f0x8_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = (struct s_145f36010_34 *)v2->f0x0_64;
            v12 = *(uint64_u *)(v8 + v10);
            v10 = v10 + 8;
            v13 = v11->f0x4_32;
            v14 = (void *)v11->f0x8_64;
            v11->f0x4_32 = v13 + 1;
            *(uint64_u *)(v14 + ((uint64_t)v13 << 3)) = v12;
        } while (v9 != v10);
        v6 = (struct s_145f36010_33 *)v2->f0x8_64;
    } else {
        v9 = v7;
    }
    v6->f0x4_32 = 0;
    return v9;
}
