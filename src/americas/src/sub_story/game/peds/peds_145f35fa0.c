#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f35fa0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_1450ee3e0.h"

uint64_t sub_145f35fa0(struct s_145f35fa0_0 *a1)
{
    struct s_145f35fa0_32 *v1, *v4;
    void *v2, *v6, *v12;
    uint64_t v3, v7, v8, v10;
    uint32_t v5, v11;
    struct s_145f35fa0_33 *v9;

    v1 = (struct s_145f35fa0_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    sub_1450eed00(v2, v2 + (v3 << 3), v3);
    v4 = (struct s_145f35fa0_32 *)a1->f0x8_64;
    v5 = v4->f0x4_32;
    if (v5 != 0) {
        v6 = (void *)v4->f0x8_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = (struct s_145f35fa0_33 *)a1->f0x0_64;
            v10 = *(uint64_u *)(v6 + v8);
            v8 = v8 + 8;
            v11 = v9->f0x4_32;
            v12 = (void *)v9->f0x8_64;
            v9->f0x4_32 = v11 + 1;
            *(uint64_u *)(v12 + ((uint64_t)v11 << 3)) = v10;
        } while (v7 != v8);
        v4 = (struct s_145f35fa0_32 *)a1->f0x8_64;
    } else {
        v7 = v5;
    }
    v4->f0x4_32 = 0;
    return v7;
}
