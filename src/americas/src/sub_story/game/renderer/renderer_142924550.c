#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142924550.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/task/ai_141d11a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

uint64_t sub_142924550(void *a1, uint32_t a2, void *a3, uint8_t a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1, v7;
    uint16_t v2;
    void *v3, *v4, *v8, *v12, *v13, *v15;
    struct class_1461e0498 *v5;
    struct s_142924550_33 *v6;
    struct s_141647630_2 *v9;
    uint8_t v10, v17;
    uint32_t v11;
    struct s_142924550_32 *v14;
    struct s_141647630_2 *v16;
    uint8_t local_b6[14];
    uint8_t local_a8[28];
    uint64_t local_80;
    uint128_t local_78;

    v1 = a5;
    if (a6 == 0) {
        do {
            v2 = *(uint32_u *)(a3 + (v1 << 2));
            sub_14501f4a0(local_b6, 0, v2, v2, 1, 0, 255, 1, 1);
            *(uint8_t *)&local_b6[13] = *(uint8_t *)&local_b6[13] | 0x10;
            *(uint8_t *)&local_b6[7] = a4;
            local_78 = 0;
            v3 = a1 + (v1 << 3);
            v4 = v3 + 8;
            v5 = *(ptr_u *)v4;
            local_80 = 0;
            v6 = (struct s_142924550_33 *)sub_141647940(a2, &local_80, v5, local_b6, &local_78, 0, 136, 0);
            if (v6 == NULL) {
                v7 = (uint64_t)v6;
                goto continue_b14;
            }
            v8 = v3 + 32;
            v9 = *(ptr_u *)v8;
            *(uint64_u *)local_a8 = 2;
            *(uint64_u *)&local_a8[8] = 15;
            *(uint32_u *)&local_a8[16] = 4095;
            *(uint64_u *)&local_a8[20] = 0;
            v10 = v6->f0x13_8;
            if ((v10 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v10 & 0x3f)) & 1) || v10 == 118) {
                *(uint8_t *)&local_a8[24] = 1;
            }
            v7 = sub_141647200(v6, local_a8, v9);
            *(uint64_u *)v8 = v7;
        continue_b14:
            *(ptr_u *)v4 = v6;
            v1 = v1 + 1;
        } while ((uint32_t)v1 != 3);
    } else {
        do {
            v11 = *(uint32_u *)(a3 + (v1 << 2));
            sub_14501f4a0(local_b6, 0, (uint16_t)v11, (uint16_t)v11, 1, 0, 255, 1, 1);
            *(uint8_t *)&local_b6[13] = *(uint8_t *)&local_b6[13] | 0x10;
            *(uint8_t *)&local_b6[7] = a4;
            *(uint8_t *)&local_b6[10] = 31 - (uint8_t)clz32(v11);
            v12 = a1 + (v1 << 3);
            v13 = v12 + 8;
            v14 = (struct s_142924550_32 *)sub_141d11a10(a2, 0, *(uint64_u *)v13, local_b6, 0);
            *(ptr_u *)v13 = v14;
            v15 = v12 + 32;
            v16 = *(ptr_u *)v15;
            *(uint64_u *)local_a8 = 2;
            *(uint64_u *)&local_a8[8] = 15;
            *(uint32_u *)&local_a8[16] = 4095;
            *(uint64_u *)&local_a8[20] = 0;
            v17 = v14->f0x13_8;
            if ((v17 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v17 & 0x3f)) & 1) || v17 == 118) {
                *(uint8_t *)&local_a8[24] = 1;
            }
            v7 = sub_141647200(v14, local_a8, v16);
            *(uint64_u *)v15 = v7;
            v1 = v1 + 1;
        } while ((uint32_t)v1 != 3);
    }
    return v7;
}
