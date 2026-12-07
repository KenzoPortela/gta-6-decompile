#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453446d0.h"
#include "americas/src/sub_story/game/audio/audio_1400f8850.h"
#include "americas/src/sub_story/game/control/control_140d204f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

void *sub_1453446d0(struct s_1453446d0_0 *a1, struct s_1453446d0_1 *a2)
{
    struct s_1453446d0_33 *v1;
    uint64_t v2;
    struct s_1453446d0_32 *v3;
    void *v4, *v5, *v9;
    uint128_t v6, v7, v8, v10;

    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x0_64 = 0;
        v1 = NULL;
    } else {
        v2 = a2->f0x20_64;
        v1 = *(ptr_u *)(v2 + 32);
        v3 = *(ptr_u *)(v2 + ((uint64_t)(*(uint64_u *)(v2 + 56) != (uint64_t)a2) << 3) + 48);
        if (v1 != NULL) {
            *(ptr_u *)((void *)v1 + ((uint64_t)(v1->f0x38_64 == v2) << 3) + 48) = v3;
            v3->f0x20_64 = (uint64_t)v1;
            sub_144ea5b80(a1->f0x20_64, a1->f0x8_64);
            a1->f0x8_64 = v2;
            for (;;) {
                v4 = (void *)v1->f0x30_64;
                v5 = (void *)v1->f0x38_64;
                v6 = v_fmin_x86_32x4(*(uint128_t *)v4, *(uint128_u *)v5);
                v7 = v_fcmp_oeq32x4(v6, *(uint128_u *)v1);
                *(uint128_t *)v1 = v6;
                v8 = v_fmax_x86_32x4(*(uint128_t *)(v4 + 16), *(uint128_u *)(v5 + 16));
                v9 = (void *)v1 + 16;
                v10 = v_fcmp_oeq32x4(v8, *(uint128_u *)v9);
                *(uint128_t *)v9 = v8;
                if ((~(uint8_t)movemask32x4(v7) & 7) == 0 && ((uint8_t)movemask32x4(v10) & 7) == 7) {
                    return (void *)v1;
                }
                v1 = (struct s_1453446d0_33 *)v1->f0x20_64;
                if (v1 == NULL) {
                    return (void *)a1->f0x0_64;
                }
            }
        }
        a1->f0x0_64 = (uint64_t)v3;
        v3->f0x20_64 = 0;
        sub_144ea5b80(a1->f0x20_64, a1->f0x8_64);
        a1->f0x8_64 = v2;
        v1 = (struct s_1453446d0_33 *)a1->f0x0_64;
    }
    return (void *)v1;
}
