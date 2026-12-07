#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f4c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void sub_1444f4c80(struct s_1444f4c80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1444f4c80_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t stack_arg_0[8];

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    local_28 = a2;
    local_2c = 0;
    local_30 = 0;
    if (((a4 != 0) & (a3 != 0)) == 1) {
        v1 = *(ptr_u *)&g_14ab73ae8;
        v2 = v1->f0x20_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x28_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a3 & 0x7f;
        v6 = a3 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (v13 << 4)) != a3) goto continue_1444f4d39;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) {
                        return;
                    }
                    local_24 = a4;
                    if (sub_1403854c0(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 20, &local_24) == 0) {
                        return;
                    }
                    local_2c = a3;
                    local_30 = a4;
                    goto break_b14;
                continue_1444f4d39:
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                return;
            }
            v6 = v7 + 1;
        }
    }
break_b14:
    sub_1430455d0(a1, &local_28, &local_2c, &local_30, stack_arg_0);
    return;
}
