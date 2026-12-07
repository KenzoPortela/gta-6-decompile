#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d99a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b290.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/physics/physics_141e0ee60.h"
#include "americas/src/sub_story/game/renderer/renderer_14334c630.h"

void sub_1454d99a0(void)
{
    uint32_t v1, v3, v4, v5, v8, v11, v15, v18, v19, v23, v25, v26, v28, v29, v30;
    void *v2, *v9, *v14, *v16, *v17, *v24;
    uint64_t v6, v7, v10, v12, v13, v20, v21;
    uint8_t v22;
    bool v27;

    v1 = *(uint32_u *)&g_148570268;
    v2 = *(ptr_u *)&g_148570270;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return;
    }
    v8 = *(uint32_u *)&g_148570288;
    v9 = *(ptr_u *)&g_148570290;
    v10 = v6 + 16;
    v11 = v8 << 4;
    v12 = (uint64_t)(v8 & 0xfffffff) * 272 + 16;
    v13 = v7 + 16;
    do {
        v14 = v2 + v13;
        v15 = *(uint32_u *)(v14 + 12);
        if (v15 != 0) {
            v16 = *(ptr_u *)(v14 + 16);
            v17 = v16 + ((uint64_t)v15 << 3);
            do {
                if (v11 == 0) {
                    v18 = 0;
                } else {
                    v18 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) break;
                        v19 = v18 + 1;
                        if (v11 == v19) {
                            v18 = v11;
                            break;
                        }
                        v18 = v19;
                    }
                }
                v20 = (uint64_t)(v18 >> 4) * 272;
                v21 = v20 + (uint8_t)(v18 << 4) + 16;
                if (v21 != v12) {
                    v22 = 1;
                    do {
                        if ((v22 & 1) != 0) {
                            v23 = *(uint32_u *)v16;
                            v24 = v9 + v21;
                            v22 = (*(uint32_u *)(v24 + 8) != v23) & (*(uint32_u *)(v24 + 12) != v23);
                        } else {
                            v22 = 0;
                        }
                        if (v18 == v11) {
                            v25 = v11;
                            goto continue_b13;
                        }
                        v26 = v18 + 1;
                        if (v26 < v11) {
                            v25 = v26;
                            goto L_b19;
                        }
                        v27 = v26 == v11;
                        v25 = v26;
                    L_b21:
                        if (v27) {
                            v25 = v11;
                            goto continue_b13;
                        }
                    L_b20:
                        v28 = v25 + 1;
                        if (v28 >= v11) {
                            v27 = v28 == v11;
                            v25 = v28;
                            goto L_b21;
                        }
                        v25 = v28;
                    L_b19:
                        if (sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) goto L_b20;
                    continue_b13:
                        v21 = (uint64_t)(v25 >> 4) * 272 + (uint8_t)(v25 << 4) + 16;
                        v18 = v25;
                    } while (v21 != v12);
                    if (v22 == 0) goto continue_1454d9b44;
                }
                v29 = *(uint32_u *)v16;
                if (v29 != 0) {
                    sub_14175b290(v29);
                    *(uint32_u *)v16 = 0;
                }
            continue_1454d9b44:
                v16 = v16 + 8;
            } while (v16 != v17);
        }
        if (v4 == v3) {
            v30 = v3;
            goto continue_b31;
        }
        v30 = v4 + 1;
        for (;;) {
            if (v30 >= v3) {
                if (v30 == v3) {
                    v30 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
            v30 = v30 + 1;
        }
    continue_b31:
        v13 = (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf) * 24 + 16;
        v4 = v30;
    } while (v13 != v10);
    return;
}
