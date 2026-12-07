#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141549e80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void sub_141549e80(struct s_141549e80_0 *a1, uint16_t a2, void *a3, void *a4)
{
    uint64_t v1, v7, v8, v12, v13;
    uint32_t v2, v9, v15;
    void *v3, *v5, *v10, *v11, *v16;
    struct s_141549e80_33 *v4;
    uint16_t v6;
    float v14, v19;
    struct s_141549e80_34 *v17;
    struct s_141549e80_35 *v18;

    v1 = *(uint64_u *)(a1->f0x10_64 + 72) + ((uint32_t)a2 << 6);
    v2 = *(uint32_u *)(v1 + 36);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)(v1 + 40);
    v4 = *(ptr_u *)&g_14abbf348;
    v5 = v3 + ((uint64_t)v2 << 1);
    do {
        v6 = *(uint16_u *)v3;
        v7 = *(uint64_u *)(a1->f0x10_64 + 72) + ((uint32_t)v6 << 6);
        v8 = ((uint32_t)(*(uint32_u *)(v7 + 16) != 0) << 4) + v7;
        v9 = *(uint32_u *)(v8 + 4);
        if (v9 == 0) goto continue_141549f46;
        v10 = *(ptr_u *)(v8 + 8);
        v11 = (void *)v4->f0x28_64;
        v12 = (uint64_t)v9 << 2;
        v13 = 0;
        v14 = *(float_u *)a3;
        do {
            v15 = *(uint32_u *)(v10 + v13);
            v16 = v11 + ((uint32_t)(uint16_t)v15 << 4);
            if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) goto continue_b8;
            v17 = *(ptr_u *)v16;
            if (v17 == NULL) goto continue_b8;
            v18 = (struct s_141549e80_35 *)v17->f0x20_64;
            if (v18 != NULL) {
                v19 = v14 + v18->f0x28_f32;
                *(float_u *)a3 = v19;
                v14 = v19;
            }
        continue_b8:
            v13 = v13 + 4;
        } while (v12 != v13);
    continue_141549f46:
        *(float_u *)a4 = *(float_u *)a4 + *(float_u *)(*(uint64_u *)(v7 + 48) + 136);
        sub_141549e80(a1, v6, a3, a4);
        v3 = v3 + 2;
    } while (v3 != v5);
    return;
}
