#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d33070.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142d33070(struct s_142d33070_0 *a1, struct s_142d33070_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_142d33070_32 *v4;
    void *v5;
    struct s_142d33070_33 *v6;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    v1 = a2->f0x10_32;
    a1->f0x10_32 = v1;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x14_32 = 0;
    a1->f0x8_64 = sub_144f97130(v1 > -1 ? (int64_t)v1 << 3 : -1);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(a2->f0x8_64 + v3);
            *(uint64_u *)(a1->f0x8_64 + v3) = 0;
            if (v4 == NULL) goto continue_b8;
            v5 = (void *)(v3 + a1->f0x8_64);
            do {
                v6 = (struct s_142d33070_33 *)sub_144f97130(24);
                if (v6 != NULL) {
                    v6->f0x0_32 = v4->f0x0_32;
                    v6->f0x8_64 = v4->f0x8_64;
                    v6->f0x10_64 = 0;
                }
                *(ptr_u *)v5 = v6;
                v4 = (struct s_142d33070_32 *)v4->f0x10_64;
                v5 = (void *)v6 + 16;
            } while (v4 != NULL);
        continue_b8:
            v2 = v2 + 1;
        } while (v2 != (uint32_t)v1);
    }
    a1->f0x1f_8 = 0;
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
    return;
}
