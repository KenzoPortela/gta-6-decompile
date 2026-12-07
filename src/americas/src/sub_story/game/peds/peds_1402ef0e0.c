#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402ef0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/control/control_1416138a0.h"
#include "americas/src/sub_story/game/physics/physics_14442e7b0.h"
#include "americas/src/sub_story/game/task/ai_14532f140.h"

int32_t sub_1402ef0e0(struct s_1402ef0e0_0 *a1)
{
    uint32_t v1, v7, v12, v13, v14, v15, v16, v17, v20;
    uint64_t v2, v3, v4, v8, v9, v10;
    void *v5, *v11, *v18;
    struct s_1402ef0e0_32 *v6;
    int32_t v19;

    if (a1->f0x1c4_8 == 9) {
        BinkSetWillLoop(a1->f0x50_64, a1->f0x1e5_8);
        a1->f0x1b6_8 = 1;
        if (a1->f0x198_8 == 0) {
            if (a1->f0x1b8_8 != 1) {
                if (a1->f0x1b4_8 == 0) {
                    sub_14442f760(a1);
                    goto L_b43;
                }
            } else {
                sub_14442f760(a1);
                if (a1->f0x1b4_8 == 0) goto L_b43;
            }
            v1 = a1->f0x1e8_32;
            if (((v1 == 1) & a1->f0x1e4_8) != 1) {
                a1->f0x1e4_8 = 0;
                if (v1 != 0) goto L_1402ef28c;
            } else {
                if (a1->f0x1e5_8 == 0) {
                    a1->f0x1e4_8 = 0;
                    goto L_1402ef28c;
                }
                sub_1416138a0(a1, 0);
                a1->f0x1e4_8 = 0;
            }
            if ((uint8_t)sub_14442f9e0(a1) == 0) {
                if (a1->f0x1e6_8 != 0 || a1->f0x1ec_8 == 1) {
                    if ((uint8_t)sub_14442fa20(a1) != 0) {
                        v2 = *(uint64_u *)BinkNextFrame;
                        v3 = *(uint64_u *)BinkDoFrameAsyncMulti;
                        v4 = *(uint64_u *)BinkDoFrameAsyncWait;
                        v5 = (void *)a1 + 8;
                        do {
                            v6 = (struct s_1402ef0e0_32 *)a1->f0x50_64;
                            if (a1->f0x1e5_8 == 0 && v6->f0x10_32 >= a1->f0x208_32) break;
                            ((fn_t)v2)(v6);
                            ((fn_t)v3)(a1->f0x50_64, v5, a1->f0x18_32);
                            ((fn_t)v4)(a1->f0x50_64, 0xffffffff);
                        } while ((uint8_t)sub_14442fa20(a1) != 0);
                    }
                }
                if (a1->f0x1ec_8 == 0 && (a1->f0x1e5_8 != 0 || *(uint32_u *)(a1->f0x50_64 + 16) < a1->f0x208_32)) {
                    v7 = a1->f0x1c0_32 % a1->f0x1f4_32;
                    if (v7 == 0) {
                        BinkNextFrame(a1->f0x50_64, v7);
                        BinkDoFrameAsyncMulti(a1->f0x50_64, (void *)a1 + 8, a1->f0x18_32);
                        BinkDoFrameAsyncWait(a1->f0x50_64, 0xffffffff);
                    }
                }
                a1->f0x1c0_32 = a1->f0x1c0_32 + 1;
                goto L_b32;
            L_1402ef28c:
                v8 = *(uint64_u *)BinkGoto;
                v9 = *(uint64_u *)BinkDoFrameAsyncMulti;
                v10 = *(uint64_u *)BinkDoFrameAsyncWait;
                v11 = (void *)a1 + 8;
                a1->f0x1c6_8 = 1;
                v12 = v1;
                do {
                    ((fn_t)v8)(a1->f0x50_64, v12, 0);
                    ((fn_t)v9)(a1->f0x50_64, v11, a1->f0x18_32);
                    ((fn_t)v10)(a1->f0x50_64, 0xffffffff);
                    v13 = a1->f0x1e8_32;
                    if (v12 != v13) {
                        v14 = v13;
                    } else {
                        sub_1416138a0(a1, 0);
                        v14 = a1->f0x1e8_32;
                    }
                    v12 = v14;
                } while (v12 != 0);
                if (a1->f0x1c7_8 == 0) {
                    BinkNextFrame(a1->f0x50_64);
                    BinkDoFrame(a1->f0x50_64);
                }
                a1->f0x1c6_8 = 0;
                goto L_b32;
            L_b43:
                BinkDoFrameAsyncMulti(a1->f0x50_64, (void *)a1 + 8, a1->f0x18_32);
                BinkDoFrameAsyncWait(a1->f0x50_64, 0xffffffff);
                a1->f0x1b4_16 = 257;
                a1->f0x1e4_8 = 0;
            }
        L_b32:
            *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x6c_32 << 2) + 424) = *(uint32_u *)&g_14a9437ac;
        }
        v15 = *(uint32_u *)(a1->f0x50_64 + 16);
        a1->f0x1d0_32 = v15;
        if (a1->f0x1b5_8 == 1 && v15 != -1 && v15 >= a1->f0x208_32) {
            a1->f0x1e4_8 = 1;
            a1->f0x1c0_32 = 0;
        }
        sub_14532f140(a1);
        a1->f0x1b6_8 = 0;
    }
    a1->f0x1b7_8 = 0;
    v16 = *(uint32_u *)&g_149dd6ea4;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)&g_149dd6e90;
        v19 = 0;
        do {
            *(uint32_u *)((void *)a1 + ((int64_t)v19 << 2) + 8) = *(uint32_u *)v18;
            v20 = v19 + 1;
            v18 = v18 + 4;
            v19 = v20;
        } while (v16 != (uint32_t)v19);
        v17 = v20;
    }
    a1->f0x18_32 = v16;
    return v17;
}
