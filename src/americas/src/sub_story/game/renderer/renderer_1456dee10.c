#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456dee10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/task/ai_14524b9a0.h"

void sub_1456dee10(struct s_1456dee10_0 *a1, struct s_1456dee10_1 *a2, struct s_1456dee10_2 *a3)
{
    uint32_t v1, v6, v14, v16, v17, v18, v19, v20, v21, v31;
    void *v2, *v12, *v23, *v25, *v33, *v34;
    bool v3;
    uint64_t v4, v5, v7, v8, v9, v10, v11, v13, v22, v24, v26, v27, v28, v29, v30, v32;
    uint8_t v15;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        v3 = v1 == 0;
        if (!v3) {
            v4 = a3->f0x0_64;
            v5 = a3->f0x8_64;
            v6 = v1 - 1;
            v7 = (v5 >> 58) & 0xf;
            v8 = ((v4 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
            v10 = (((uint32_t)(v9 >> 47) ^ (uint32_t)v9) * 0xeb382d69) & v6;
            for (;;) {
                v11 = v10 << 4;
                v12 = v2 + v11;
                v13 = *(uint64_u *)v12;
                if (v13 == v4) {
                    if (((*(uint64_u *)(v12 + 8) ^ v5) & 0x3c00000000000000) == 0) {
                        if (v1 == (uint32_t)v10) {
                            v14 = v1;
                            v15 = 0;
                            v10 = v14;
                            goto break_b19;
                        }
                        do {
                            if (*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v10 << 4)) != 0) {
                                v14 = v1;
                                v15 = 0;
                                goto break_b19;
                            }
                            v16 = (uint32_t)v10 + 1;
                            v10 = v16;
                        } while (v1 != v16);
                        v14 = v1;
                        v15 = 0;
                        v10 = v14;
                        goto break_b19;
                    }
                }
                if (v13 == 0) break;
                v10 = (uint32_t)((v11 + 16) >> 4) & v6;
            }
            if (a1->f0x4_32 != v1 * 95 / 100) {
                v15 = 1;
                *(uint128_u *)v12 = *(uint128_u *)a3;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v2 = (void *)a1->f0x8_64;
                v17 = a1->f0x0_32;
                v18 = (uint32_t)(((uint64_t)v12 - (uint64_t)v2) >> 4);
                if (v17 == v18) {
                    v14 = v18;
                    v10 = v18;
                    break;
                }
                v10 = v18;
                for (;;) {
                    if (*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v10 << 4)) != 0) {
                        v14 = v17;
                        goto break_b19;
                    }
                    v19 = (uint32_t)v10 + 1;
                    if (v17 == v19) {
                        v14 = v17;
                        v10 = v14;
                        goto break_b19;
                    }
                    v10 = v19;
                }
            }
        }
        v20 = v1 << 1;
        v21 = v20 < 33 ? 32 : v20;
        v22 = (uint64_t)v21 << 4;
        v23 = (void *)sub_1401379f0(v22);
        a1->f0x8_64 = (uint64_t)v23;
        a1->f0x0_32 = v21;
        memset(v23, 0, v22);
        if (v3) goto continue_b16;
        v24 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        v25 = v2;
        do {
            v26 = *(uint64_u *)v25;
            if (v26 == 0) goto continue_b15;
            v27 = (*(uint64_u *)(v25 + 8) >> 58) & 0xf;
            v28 = ((v26 + 0x651e95c4d06fbfb1) ^ v27) * 0x9ddfea08eb382d69;
            v29 = a1->f0x8_64;
            v30 = ((v28 >> 47) ^ (v27 ^ v28)) * 0x9ddfea08eb382d69;
            v31 = a1->f0x0_32 - 1;
            v32 = (((uint32_t)(v30 >> 47) ^ (uint32_t)v30) * 0xeb382d69) & v31;
            v33 = (void *)(v29 + (v32 << 4));
            if (*(uint64_u *)v33 != 0) {
                v34 = (void *)(v29 + 16);
                for (;;) {
                    v32 = (uint32_t)(((v32 << 4) + (uint64_t)v34 - v29) >> 4) & v31;
                    v33 = (void *)(v29 + (v32 << 4));
                    if (*(uint64_u *)v33 == 0) break;
                }
            }
            *(uint128_u *)v33 = *(uint128_u *)v25;
            *(uint128_u *)v25 = 0;
        continue_b15:
            v25 = v25 + 16;
        } while ((uint64_t)v25 != v24);
    continue_b16:
        sub_140018ce0(v2);
    }
break_b19:
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_32 = v14;
    a2->f0xc_32 = v10;
    a2->f0x10_8 = v15;
    return;
}
