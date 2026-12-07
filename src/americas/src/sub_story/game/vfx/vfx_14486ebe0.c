#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14486ebe0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

int32_t sub_14486ebe0(struct s_14486ebe0_0 *a1)
{
    uint64_t rdi;
    int8_t v1;
    bool v2, v6, v15, v20, v24;
    uint64_t v3, v9, v13;
    uint32_t v4, v5, v8, v12, v14, v16, v18;
    void *v7;
    struct s_14486ebe0_32 *v10;
    struct s_14486ebe0_33 *v11;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_38;

    v1 = a1->f0x60_8;
    v2 = v1 == 0;
    if (v1 < 0) {
        v3 = (rdi & 0xffffffffffffff00) | 1;
    } else if (v2) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&g_149e74ba0;
        for (;;) {
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)&g_149e74ba0, v4, v4 + 1);
                v6 = v4 == v5;
                if (v4 != v5) {
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                    continue;
                }
                v7 = (void *)&g_149e72938;
                v8 = 0;
                v9 = 0;
                v3 = 0;
                do {
                    v10 = *(ptr_u *)v7;
                    if (v10 == NULL) goto continue_b24;
                    v11 = (struct s_14486ebe0_33 *)v10->f0x40_64;
                    if (v11 != NULL && v11->f0xf0_64 == (uint64_t)a1) {
                        v12 = v8 + 1;
                        if (v12 >= (uint32_t)(int8_t)a1->f0x60_8) break;
                        v8 = v12;
                    }
                continue_b24:
                    v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v9 > 126);
                    v7 = v7 + 64;
                    v9 = v9 + 1;
                } while (v9 != 128);
                sub_140323580(&g_149e74ba0);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v13 = v4;
            v14 = atomic_cas32((uint64_t)&g_149e74ba0, v4, v4 + 256);
            v15 = v4 == v14;
            if (v4 != v14) {
                v4 = v15 ? v13 : (uint64_t)v14;
                continue;
            }
            v16 = ((uint32_t)*(uint64_u *)&g_149e74ba8 >> 7) & 0xffffff;
            v17 = *(uint64_u *)&g_149e74ba8;
            v18 = v16;
            while (v18 != 0) {
                if (v17 < 4294967296) {
                    pause();
                    v17 = *(uint64_u *)&g_149e74ba8;
                } else {
                    v19 = atomic_cas64((uint64_t)&g_149e74ba8, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b19;
                    v17 = v21;
                }
                v18 = v18 - 1;
            }
            v22 = *(uint64_u *)&g_149e74ba8;
            do {
                local_38 = v22;
                for (; v22 <= 4294967295; v22 = local_38) {
                    if ((uint8_t)sub_140006180(&g_149e74ba8, 1, &local_38) != 0) goto L_b19;
                }
                v23 = atomic_cas64((uint64_t)&g_149e74ba8, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                v24 = v22 == v23;
                v22 = v24 ? v22 : v23;
            } while (local_38 != (uint64_t)v22);
        L_b19:
            v4 = v13;
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
