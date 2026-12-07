#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/frontend/frontend_1453c3d90.h"
#include "americas/src/sub_story/game/renderer/renderer_14552ad90.h"

int32_t sub_14047bc00(uint64_t a1)
{
    uint64_t local_8;

    local_8 = a1;
    return sub_14047bc20(&local_8);
}

int32_t sub_14047bc20(void *a1)
{
    uint64_t rsi;
    struct s_14047bc20_32 *v1;
    uint64_t v2, v8;
    uint32_t v3, v5, v6, v10;
    struct s_14047bc20_33 *v4;
    struct s_14047bc20_34 *v7;
    uint16_t v9;
    uint64_t local_40;

    v1 = *(ptr_u *)a1;
    if (v1->f0x48_16 == 0) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v3 = 0;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        do {
            sub_14552ad90(v1->f0x28_64, &local_40, v3);
            v4 = (struct s_14047bc20_33 *)local_40;
            v5 = v4->f0x0_32;
            if (v5 - 256 < 3072) goto continue_b9;
            v6 = v4->f0x4_32;
            v7 = (struct s_14047bc20_34 *)sub_14407f3c0(v5);
            if (v7 != NULL) {
                v8 = sub_1453c3d90(v7);
                v9 = v7->f0x78_16;
                if ((v9 >> 8) & 1) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                if ((((uint32_t)v8 == 0) | ((uint32_t)v8 != v6)) == 0) {
                    if (((uint8_t)v9 & 1) == 0) goto continue_b9;
                    v4->f0x8_8 = v4->f0x8_8 | 2;
                    goto continue_b9;
                }
            }
            v2 = 0;
        continue_b9:
            v1 = *(ptr_u *)a1;
            v10 = v3 + 1;
            v3 = v10;
        } while (v3 != v1->f0x48_16);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
