#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14548f330.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/task/ai_14013f690.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/task/ai_140695b10.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2c3a0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3500.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"

void sub_14548f330(struct class_14633bd40 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v4;
    struct s_14548f330_33 *v2;
    uint64_t v3, v5, v12, v17, v18;
    struct s_14548f330_32 *v6, *v9, *v11, *v13, *v14, *v16;
    struct s_14548f330_34 *v7;
    uint8_t v8;
    int32_t v10, v15;

    a1->f0x1f2_8 = a1->f0x1f2_8 & 0xbf;
    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14548f330_33 *)a1->f0x68_64;
    v3 = (uint64_t)v1 * 56 + (uint64_t)v2;
    do {
        if (v2->f0x29_8 != 3) goto continue_b3;
        v4 = v2->f0x14_32;
        v5 = sub_140867340(v4);
        v6 = (struct s_14548f330_32 *)sub_140695b10(((void *)(a1->f0x8_64)), (uint8_t)v5, v4);
        if (v6 == NULL) goto continue_b3;
        v7 = (struct s_14548f330_34 *)v2->f0x0_64;
        v8 = v7->f0x1a_8;
        if (v8 == 1) {
            v9 = (struct s_14548f330_32 *)((struct class_14640b1a0 *)((struct class_14640b1a0 *)v6->f0x40_64))->vf0();
            v10 = v9->f0x4_32;
            if (v10 == 0) goto continue_b3;
            v11 = (struct s_14548f330_32 *)v9->f0x8_64;
            v12 = ((int64_t)v10 << 6) + ((int64_t)v10 << 8);
            do {
                if (v11->f0x80_64 == (uint64_t)v7) {
                    v13 = (struct s_14548f330_32 *)((int8_t (*)(FD_ANYARGS))sub_140bd3500)(insert128(xmm0, v11->f0x132_16, 0, 16), v11->f0x134_8,   &xmm0);
                    goto L_b11;
                }
                v11 = ((struct s_14548f330_32 *)(((char *)((void *)v11)) + 320));
                v12 = v12 - 320;
            } while (v12 != 0);
            goto continue_b3;
        }
        if (v8 != 5) goto continue_b3;
        v14 = (struct s_14548f330_32 *)sub_144ded1e0(((void *)(v6->f0x40_64)));
        v15 = v14->f0x4_32;
        if (v15 == 0) goto continue_b3;
        v16 = (struct s_14548f330_32 *)v14->f0x8_64;
        v17 = (int64_t)v15 * 112;
        while (v16->f0x50_64 != (uint64_t)v7) {
            if (v17 == 112) goto continue_b3;
            v16 = ((struct s_14548f330_32 *)(((char *)((void *)v16)) + 112));
            v17 = v17 - 112;
        }
        v13 = (struct s_14548f330_32 *)((int8_t (*)(FD_ANYARGS))sub_144292510)(insert128(xmm0, v16->f0x68_16, 0, 16),   &xmm0);
    L_b11:
        if ((uint8_t)(uint64_t)v13 != 0) {
            v2->f0x29_8 = 4;
            v18 = (uint64_t)a1 + ((uint32_t)(int8_t)v5 >> 3) + 378;
            *(uint8_t *)v18 = *(uint8_t *)v18 | (1 << ((uint8_t)v5 & 7));
        } else {
            a1->f0x1f2_8 = a1->f0x1f2_8 | 0x40;
        }
    continue_b3:
        v2 = ((struct s_1403e0bc0_32 *)(((char *)((void *)v2)) + 56));
    } while ((uint64_t)v2 != v3);
    return;
}
