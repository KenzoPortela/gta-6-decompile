#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142626c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4f60.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"

int8_t sub_142626c70(void *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6, v7, v12, v13, v17;
    void *v3, *v24;
    uint32_t v8, v9, v10, v16, v18, v20, v21, v22, v23, v25, v26, v27;
    int32_t v11, v14, v15, v19;

    v1 = 1;
    if ((uint32_t)a2 == 0) {
        return v1;
    }
    if (*(uint32_u *)&g_14908f010 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)a1;
    v3 = *(ptr_u *)&g_14908f008;
    v4 = 0;
    v5 = 0;
    v6 = v2;
    v7 = v2;
    do {
        v8 = *(uint32_u *)(v3 + (v4 << 2));
        if (__builtin_expect(!!((uint32_t)v2 != -1), 0)) {
            if (v8 != 0) {
                v9 = (uint32_t)v4 << 5;
                v10 = v9 - (uint32_t)v2;
                v11 = (uint32_t)a2 - v10;
                if (__builtin_expect(!!((uint32_t)a2 <= v10), 1)) {
                    v12 = 0xffffffff;
                    v6 = (uint32_t)v12;
                    *(uint32_u *)a1 = v12;
                    v7 = v6;
                    goto continue_b33;
                }
                if (v8 != -1) {
                    if (v11 < 1) goto L_142626da1;
                    v13 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(v3 + ((uint64_t)((uint32_t)(v5 + v13) >> 5) << 2)) >> ((uint32_t)v13 & 0x1f)) & 1) break;
                        v14 = (uint32_t)v13 + 1;
                        if (v14 >= v11) goto L_142626da1;
                        v13 = (uint32_t)v14;
                    }
                }
                v15 = (uint32_t)v2 - v9 + (uint32_t)a2;
                if (v15 > 30) {
                    v12 = 0xffffffff;
                    v6 = (uint32_t)v12;
                    *(uint32_u *)a1 = v12;
                    v7 = v6;
                    goto continue_b33;
                }
                if (v15 >= 1) {
                    v16 = 0;
                    v17 = 0xffffffff;
                    for (;;) {
                        if ((uint32_t)v7 == v16) {
                            v12 = 0xffffffff;
                            break;
                        }
                        v18 = v7 + v17;
                        if ((*(uint32_u *)(v3 + ((uint64_t)(v18 >> 5) << 2)) >> (v18 & 0x1f)) & 1) {
                            v12 = 0xffffffff;
                            v6 = (uint32_t)v12;
                            *(uint32_u *)a1 = v12;
                            v7 = v6;
                            goto continue_b33;
                        }
                        v19 = v16 + 1;
                        *(uint32_u *)a1 = v18;
                        if (v19 >= v15) {
                            v20 = v9;
                            v6 = (uint32_t)v7 - v19;
                            goto L_b28;
                        }
                        v16 = v19;
                        v17 = (uint32_t)v17 - 1;
                    }
                    v6 = (uint32_t)v12;
                    *(uint32_u *)a1 = v12;
                    v7 = v6;
                    goto continue_b33;
                }
            }
        L_142626da1:
            if ((uint32_t)v6 == -1) {
                v12 = 0xffffffff;
                v6 = 0xffffffff;
                v7 = 0xffffffff;
                goto continue_b33;
            }
            v20 = (uint32_t)v4 << 5;
        L_b28:
            v12 = (uint32_t)v6;
            if (v20 + 32 <= (uint32_t)(v6 + a2)) {
                v7 = v12;
                goto continue_b33;
            }
            v21 = 0;
            do {
                v22 = *(uint32_u *)a1 + v21;
                v23 = v21 + 1;
                v24 = v3 + ((uint64_t)(v22 >> 5) << 2);
                *(uint32_u *)v24 = *(uint32_u *)v24 | ((uint32_t)1 << ((uint8_t)v22 & 0x1f));
                v21 = v23;
            } while ((uint32_t)a2 != v21);
            return v1;
        }
        if (__builtin_expect(!!(v8 == 0), 1)) {
            v12 = (uint32_t)v4 << 5;
            v6 = (uint32_t)v12;
            *(uint32_u *)a1 = v12;
            v7 = v6;
        } else {
            if (__builtin_expect(!!(((v8 == -1) | ((uint32_t)a2 > 31)) != 0), 1)) {
                v12 = 0xffffffff;
                goto continue_b33;
            }
            v25 = (uint32_t)v4 << 5;
            v26 = v25 + 31;
            for (;;) {
                if ((*(uint32_u *)(v3 + ((uint64_t)(v26 >> 5) << 2)) >> (v26 & 0x1f)) & 1) break;
                v27 = v26 - 1;
                if (v27 <= v25) {
                    v12 = 0xffffffff;
                    goto continue_b33;
                }
                v26 = v27;
            }
            v12 = v26 + 1;
            v6 = (uint32_t)v12;
            *(uint32_u *)a1 = v12;
            v7 = v6;
        }
    continue_b33:
        v4 = v4 + 1;
        v2 = (uint32_t)v12;
        v5 = (uint32_t)v5 + 32;
    } while (v4 < *(uint32_u *)&g_14908f010);
    return 0;
}
