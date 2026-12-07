#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dd7020.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_14060bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_1417af0a0.h"

void sub_141dd7020(uint32_t a1, struct s_141dd7020_1 *a2, uint64_t a3)
{
    struct s_1417af0a0_0 *v1;
    uint32_t v2, v4, v5, v6, v16;
    void *v3, *v10, *v12;
    uint64_t v7, v8, v9, v11, v13, v14, v15;
    bool v17;
    uint8_t local_58[32];

    v1 = (struct s_1417af0a0_0 *)sub_14060bf10(a1);
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_149e25070;
        v3 = *(ptr_u *)&g_149e25078;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 3344 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 3344;
        v8 = (uint64_t)(v5 >> 4) * 3344 + (v5 & 0xf) * 208;
        if (v8 == v7) {
            return;
        }
        v9 = v7 + 16;
        v10 = v3 + 8;
        v11 = v8 + 16;
        do {
            v12 = v10 + v11;
            if (*(uint64_u *)v12 != 0) {
                v13 = a2->f0x0_64;
                v14 = a2->f0x8_64;
                if (v13 == 0) {
                    v15 = ((fn_t)v14)(v12);
                } else {
                    v15 = ((fn_t)v14)(v13, v12);
                }
                if ((uint8_t)v15 == 0) break;
            }
            if (v5 == v4) {
                v16 = v4;
                goto continue_b23;
            }
            v16 = v5 + 1;
            for (;;) {
                v17 = v16 == v4;
                if (v16 >= v4) {
                    if (v17) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 3344 + (v16 & 0xf)))) goto continue_b23;
                v16 = v16 + 1;
            }
            v16 = v4;
        continue_b23:
            v11 = (uint64_t)(v16 >> 4) * 3344 + (v16 & 0xf) * 208 + 16;
            v5 = v16;
        } while (v11 != v9);
    } else {
        *(v256_u *)local_58 = *(v256_u *)a2;
        sub_1417af0a0(v1, local_58);
    }
    return;
}
