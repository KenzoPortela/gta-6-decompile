#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14162b0f0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

void sub_14162b0f0(struct s_14162b0f0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14162b0f0_32 *v3;
    struct s_14162b0f0_33 *v4;
    uint128_t v5, v6;
    uint8_t local_b8[92];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_14162b0f0_32 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        v4 = (struct s_14162b0f0_33 *)v3->f0x11e8_64;
        if (v4 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
            if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0) {
                v5 = *(uint128_t *)(((char *)((void *)v3)) + 5280);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
                    v6 = atan2f(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v5, v5, 1, 1, 3, 3));
                    a1->f0x15a4_32 = v6;
                    return;
                }
            }
        }
    }
    if (sub_144d9f7c0(v2) == 0) {
        v6 = 0x7f7fffff;
        a1->f0x15a4_32 = v6;
        return;
    }
    v6 = sub_1406d8a90(v2);
    a1->f0x15a4_32 = v6;
    return;
}
