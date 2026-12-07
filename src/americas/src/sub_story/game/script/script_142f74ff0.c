#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f74ff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_141d8baf0.h"

void sub_142f74ff0(void *a1, void *a2, uint32_t a3)
{
    struct s_142f74ff0_32 *v1;
    uint32_t v2, v6, v8, v10, v11, v12, v13, v14, v16, v18, v19, v22, v25, v27;
    uint64_t v3, v5, v17, v21, v23, v26;
    int32_t v4;
    void *v7, *v24;
    bool v9, v15, v20;

    v1 = *(ptr_u *)&g_1492dfbe8;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = v1->f0x1c_32;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = v1->f0x18_32;
    v7 = (void *)v1->f0x20_64;
    v8 = v6 << 4;
    v9 = v8 == 0;
    v10 = f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff));
    if (v9) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v11 >> 4) * 784 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v8 == v12) {
                v11 = v8;
                break;
            }
            v11 = v12;
        }
    }
    if (v10 < 2) {
        v13 = v11;
    } else {
        v14 = 1;
        do {
            if (v11 == v8) {
                v13 = v8;
                goto continue_b17;
            }
            v13 = v11 + 1;
            for (;;) {
                v15 = v13 == v8;
                if (v13 >= v8) {
                    if (v15) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v13 >> 4) * 784 + (v13 & 0xf)))) goto continue_b17;
                v13 = v13 + 1;
            }
            v13 = v8;
        continue_b17:
            v16 = v14 + 1;
            v11 = v13;
            v14 = v16;
        } while (v14 != v10);
    }
    if (v4 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v17 = (uint64_t)(v6 & 0xfffffff) * 784 + 16;
    v18 = 0;
    do {
        if (v13 == v8) {
            v19 = v8;
        } else {
            v19 = v13 + 1;
            for (;;) {
                v20 = v19 == v8;
                if (v19 >= v8) {
                    if (v20) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 784 + (v19 & 0xf)))) goto L_b30;
                v19 = v19 + 1;
            }
            v19 = v8;
        }
    L_b30:
        v21 = (uint64_t)(v19 >> 4) * 784 + (v19 & 0xf) * 48 + 16;
        if (((v21 != v17) | v9) != 0) {
            v13 = v21 == v17 ? 0 : v19;
        } else {
            v13 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v13 >> 4) * 784 + (v13 & 0xf)))) break;
                v22 = v13 + 1;
                if (v8 == v22) {
                    v13 = v8;
                    break;
                }
                v13 = v22;
            }
        }
        v23 = (v13 & 0xf) * 48 + ((uint64_t)(v13 >> 4) * 784 + (uint64_t)v7);
        if (*(uint8_t *)(v23 + 56) != 1) goto continue_142f751f5;
        v24 = (void *)(v23 + 16);
        if (__builtin_expect(!!(a3 == 0), 1)) {
            v2 = *(uint32_u *)v24;
            *(uint32_u *)a1 = v2;
            return;
        }
        v25 = *(uint32_u *)v24;
        v26 = 0;
        while (*(uint32_u *)(a2 + (v26 << 3)) != v25) {
            v26 = v26 + 1;
            if (a3 == v26) {
                v2 = v25;
                *(uint32_u *)a1 = v2;
                return;
            }
        }
    continue_142f751f5:
        v27 = v18 + 1;
        v18 = v27;
    } while (v18 != (uint32_t)v4);
    v2 = 0;
    *(uint32_u *)a1 = v2;
    return;
}
