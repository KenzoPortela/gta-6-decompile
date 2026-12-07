#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beab80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb9c0.h"

void *class_14633ec60::vf3(void *a2, struct s_1402c6290_65 *a3)
{
    uint32_t v1, v2, v3, v7, v9, v10, v13, v15, v16, v17, v19;
    uint64_t v4;
    void *v5, *v6, *v11, *v14, *v18;
    uint128_t v8, v12;

    v1 = a3->f0x11c_32;
    if (v1 != 0) {
        v2 = this->f0x8_32;
        v3 = v2 - 1;
        if (v2 != 0) {
            v4 = (uint64_t)a3 + ((uint64_t)v1 << 2) + 288;
            v5 = (void *)this->f0x10_64;
            v6 = ((char *)((void *)a3)) + 288;
            do {
                v7 = *(uint32_u *)v6;
                v8 = (uint8_t)v7 & 0x7f;
                v9 = v7 >> 7;
                for (;;) {
                    v10 = v9 & v3;
                    v11 = ((char *)(v5)) + (uint64_t)v10 * 272;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = ((char *)(v11)) + 16;
                        v15 = (uint16_t)v13;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != v7) goto continue_143beac0a;
                            v17 = (v10 << 4) | v16;
                            if (v17 == -1) goto break_b11;
                            v18 = *(ptr_u *)(((char *)(v5)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                            goto L_b13;
                        continue_143beac0a:
                            v19 = (v15 - 1) & v15;
                            v15 = v19;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            break_b11:
                v6 = ((char *)(v6)) + 4;
            } while ((uint64_t)v6 != v4);
        }
    }
    v18 = (void *)this->f0x18_64;
L_b13:
    if (v18 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        VCALL(v18, 3)(v18);
    }
    return a2;
}
