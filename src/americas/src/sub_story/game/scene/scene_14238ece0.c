#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238ece0.h"
#include "americas/src/sub_story/game/script/script_14019aec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"

int32_t class_1461cbed0__vf2(uint64_t a1, void *a2, void *a3, struct s_14127ac00_0 *a4)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_14238ede0_0 *v3;
    uint8_t v5, v6;
    uint8_t local_50[6];
    uint8_t local_48[8];
    uint8_t local_40[6];
    uint8_t local_38[6];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 12))(a3)   != 11) {
        v1 = 1;
    } else {
        VCALL(a3, 13)(a3, local_50);
        if (*(uint8_t *)&local_50[4] != 1) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)local_50;
        }
        if ((uint8_t)sub_14019b000(v2, 14) == 0) {
            v1 = 1;
        } else {
            sub_142383400(local_48);
            v3 = (struct s_14238ede0_0 *)VCALL(a2, 1)(a2, local_48);
            if (v3 == NULL) {
                v1 = 1;
            } else {
                sub_14238ede0(v3, local_48);
                v4 = *(uint32_u *)local_50;
                v5 = *(uint8_t *)&local_50[4];
                v6 = *(uint8_t *)&local_50[5];
                *(uint32_u *)local_38 = v4;
                *(uint8_t *)&local_38[4] = v5;
                *(uint32_u *)local_40 = v4;
                *(uint8_t *)&local_40[4] = v5;
                *(uint8_t *)&local_38[5] = v6;
                *(uint8_t *)&local_40[5] = v6;
                v1 = (uint32_t)sub_14100c3a0(a4, VCALL(a3, 11)(a3, v6), (__clobbered_r8 & 0xffffffffffffff00) | 11, local_40, local_48, 8, 11, local_38);
            }
        }
    }
    return v1;
}

void sub_14238ede0(struct s_14238ede0_0 *a1, void *a2)
{
    *(uint64_u *)a2 = *(uint64_u *)((void *)a1 + ((uint64_t)((uint8_t)sub_142383270(a1->f0x10_64, a1->f0x1c_32) ^ 1) << 3) + 40);
    return;
}
