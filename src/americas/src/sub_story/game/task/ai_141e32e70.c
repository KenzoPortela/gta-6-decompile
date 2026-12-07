#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e32e70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/task/ai_14186a0c0.h"
#include "americas/src/sub_story/game/script/script_145741b00.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3dce0.h"

void sub_141e32e70(struct s_141e32e70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v18, v20, v21, v22, v25, v26, v28;
    void *v6, *v10, *v13, *v19;
    uint128_t v7, v11;
    uint64_t v17, v23, v24, v27;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x18_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != a2) goto continue_141e33046;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = (uint64_t)(v16 >> 4) * 400 + (uint64_t)v6 + (uint64_t)(v15 & 0xf) * 24;
                v18 = *(uint32_u *)(v17 + 24);
                v19 = *(ptr_u *)(v17 + 32);
                v20 = v18 << 4;
                if (v20 == 0) {
                    v21 = 0;
                } else {
                    v21 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + ((uint64_t)(v21 >> 4) << 5) + (v21 & 0xf)))) break;
                        v22 = v21 + 1;
                        if (v20 == v22) {
                            v21 = v20;
                            break;
                        }
                        v21 = v22;
                    }
                }
                v23 = (uint64_t)(v18 & 0xfffffff) << 5;
                v24 = ((uint64_t)(v21 >> 4) << 5) | (v21 & 0xf);
                if (v24 == v23) {
                    v25 = v1;
                } else {
                    do {
                        sub_14186a110(*(uint64_u *)&g_14a4bbff8, *(uint8_t *)(v19 + v24 + 16), 0);
                        if (v21 == v20) {
                            v26 = v20;
                            goto continue_b19;
                        }
                        v26 = v21 + 1;
                        for (;;) {
                            if (v26 >= v20) {
                                if (v26 == v20) {
                                    v26 = v20;
                                    break;
                                }
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + ((uint64_t)(v26 >> 4) << 5) + (v26 & 0xf)))) break;
                            v26 = v26 + 1;
                        }
                    continue_b19:
                        v24 = ((uint64_t)(v26 >> 4) << 5) | (v26 & 0xf);
                        v21 = v26;
                    } while (v24 != v23);
                    v25 = a1->f0x10_32;
                    v6 = (void *)a1->f0x18_64;
                }
                v27 = sub_145741b00(v25, v6, a2);
                if ((uint32_t)v27 == -1) {
                    return;
                }
                sub_145c3dce0((void *)a1 + 16, (uint32_t)v27); return;
            continue_141e33046:
                v28 = (v14 - 1) & v14;
                v14 = v28;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
