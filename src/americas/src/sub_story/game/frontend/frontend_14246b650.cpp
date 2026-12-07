#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14246b650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/task/ai_141b5e010.h"
#include "americas/src/sub_story/game/stats/stats_141cc4c10.h"
#include "americas/src/sub_story/game/audio/audio_145866e70.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3bc20.h"

void sub_14246b650(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_141b5e010_1 *a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11;
    void *v2, *v5, *v8;
    uint128_t v6;
    uint128_t local_288;
    uint8_t local_278[88];
    uint8_t local_220[16];

    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_278))->ctor_2(a2, 179, ((struct s_1400016d0_33 *)(a5)));
    local_288 = *(uint128_t *)a3;
    sub_141cc4c10(((struct class_1466e56c0 *)(local_278)), &local_288, 0);
    sub_145866e70(((struct class_1466e56c0 *)(local_278)), a4);
    v1 = *(uint32_u *)local_220;
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_220[8];
        v3 = v1 - 1;
        v4 = v3 & 0xdd8dff;
        for (;;) {
            v5 = ((char *)(v2)) + (uint64_t)v4 * 528;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, u128(0x6565656565656565, 0x6565656565656565)));
            if (v7 != 0) {
                v8 = ((char *)(v5)) + 16;
                v9 = (uint16_t)v7;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v8)) + (v10 << 5)) != 0x6ec6ffe5) goto continue_14246b70d;
                    if ((v10 | (v4 << 4)) == -1) goto break_b9;
                    ((struct class_1466e56c0 *)(a1))->ctor_7(((struct class_1466e56c0 *)(local_278)));
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
                    return;
                continue_14246b70d:
                    v11 = (v9 - 1) & v9;
                    v9 = v11;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
            v4 = (v4 + 1) & v3;
        }
    }
break_b9:
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 173, 0);
    sub_14106a4a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 88)), ((struct s_1400095e0_32 *)(local_220)));
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
    return;
}
