#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418da4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/animation/animation_1418da780.h"
#include "americas/src/sub_story/game/animation/animation_141bb0ef0.h"
#include "americas/src/sub_story/game/peds/peds_1446bf080.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_1418da4d0(struct class_146663950 *a1)
{
    struct s_1418da4d0_33 *v1;
    void *v2, *v22;
    uint32_t v3, v5, v8, v10, v16;
    struct s_1418da4d0_2 *v4;
    struct s_14546b690_1 *v6;
    uint64_t v7, v12, v14, v18, v19, v20;
    struct s_1418da4d0_34 *v9;
    int32_t v11, v13, v17;
    struct s_1418da4d0_35 *v15;
    struct s_1450cb0e0_0 *v21;
    uint8_t local_168[40];
    uint8_t local_140[24];
    uint32_t local_128;

    v1 = (struct s_1418da4d0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (void *)v1 + 1232;
    if ((a1->f0x1bc_8 & 0x10) != 0) {
        v3 = a1->f0x3d8_32;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
            if ((~v5 & v4->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                    if (v4->f0x0_64 != 0) {
                        if (v1->f0x4e0_32 != 0x4b18d6cd) {
                            if ((a1->f0xd0_32 & 0x1fc0000) == 0x1c0000) goto L_b1;
                        }
                        sub_1418da780(v2, sub_144f3a220(v3));
                        v6 = (struct s_14546b690_1 *)sub_1450fb340(a1->f0x140_32);
                        *(uint64_u *)local_140 = 0;
                        *(uint8_t *)&local_140[12] = 1;
                        *(uint64_u *)&local_140[16] = 0xffffffffffffffff;
                        v7 = sub_144f3a220(a1->f0x3d8_32);
                        if (v7 == 0) {
                            v8 = 0x1ffff;
                        } else {
                            v9 = *(ptr_u *)&g_14abb6918;
                            v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                        }
                        *(uint32_u *)&local_140[8] = v8;
                        sub_14546b690(local_140, v6);
                        *(uint32_u *)&local_140[16] = a1->f0x310_32;
                        if ((uint8_t)sub_141bb0ef0(a1) != 0) {
                            v1->f0x54d_8 = v1->f0x54d_8 | 0x20;
                            sub_141801ff0(a1, 11, 1);
                            *(uint8_t *)&local_140[12] = 0;
                        }
                        v11 = a1->f0x68_32;
                        if (v11 >= 1) {
                            v12 = (int64_t)v11 + 1;
                            v13 = 0;
                            do {
                                v14 = *(uint64_u *)((void *)a1 + (v12 << 3) + 16);
                                if (v14 != 0) {
                                    *(uint64_u *)(local_168 + ((int64_t)v13 << 3) + 64) = v14;
                                    v13 = v13 + 1;
                                }
                                v12 = v12 - 1;
                            } while (v12 > 1);
                            while (v13 != 0) {
                                v15 = *(ptr_u *)(local_168 + ((int64_t)v13 << 3) + 56);
                                v16 = v15->f0xd0_32 & 0x7ff;
                                if (v16 == 159) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 133))(v15, local_140, v16)   == 0) break;
                                    goto L_b30;
                                }
                                v17 = v15->f0x68_32;
                                v13 = v13 - 1;
                                if (v17 < 1) continue;
                                v18 = (int64_t)v17 + 1;
                                do {
                                    v19 = *(uint64_u *)((void *)v15 + (v18 << 3) + 16);
                                    if (v19 != 0) {
                                        *(uint64_u *)(local_168 + ((int64_t)v13 << 3) + 64) = v19;
                                        v13 = v13 + 1;
                                    }
                                    v18 = v18 - 1;
                                } while (v18 > 1);
                            }
                        }
                        sub_14020d670(a1, sub_1446bf080(local_140), 1);
                        v20 = a1->f0x4c0_64;
                        if ((int32_t)v20 >= 0) {
                            a1->f0x4c0_64 = v20 | 0x80000000;
                        }
                    L_b30:
                        v21 = *(ptr_u *)local_140;
                        if (v21 == NULL) {
                            return;
                        }
                        sub_1450cb0e0(v21, local_140);
                        return;
                    }
                }
            }
        }
    }
L_b1:
    v22 = (void *)a1->f0x28_64;
    if (((v22 == NULL) | (a1->f0x68_32 < 2)) == 0) {
        local_128 = 0;
        VCALL(v22, 6)(v22, 1, 0, &local_128);
    }
    sub_1418da780(v2, 0);
    return;
}
