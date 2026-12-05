#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402ef0e0.h"
#include "unsorted/140035d60.h"
#include "unsorted/1416138a0.h"
#include "unsorted/14442e7b0.h"
#include "unsorted/14532f140.h"

int32_t sub_1402ef0e0(struct s_1402ef0e0_0 *a1)
{
    uint32_t v1, v6, v10, v11, v12, v13, v14, v15, v18;
    uint64_t v2, v3, v4, v7, v8, v9;
    struct s_1402ef0e0_32 *v5;
    void *v16;
    int32_t v17;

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
                        do {
                            v5 = (struct s_1402ef0e0_32 *)a1->f0x50_64;
                            if (a1->f0x1e5_8 == 0 && v5->f0x10_32 >= a1->f0x208_32) break;
                            ((fn_t)v2)(v5);
                            ((fn_t)v3)(a1->f0x50_64, (void *)a1 + 8, a1->f0x18_32);
                            ((fn_t)v4)(a1->f0x50_64, 0xffffffff);
                        } while ((uint8_t)sub_14442fa20(a1) != 0);
                    }
                }
                if (a1->f0x1ec_8 == 0 && (a1->f0x1e5_8 != 0 || *(uint32_u *)(a1->f0x50_64 + 16) < a1->f0x208_32)) {
                    v6 = a1->f0x1c0_32 % a1->f0x1f4_32;
                    if (v6 == 0) {
                        BinkNextFrame(a1->f0x50_64, v6);
                        BinkDoFrameAsyncMulti(a1->f0x50_64, (void *)a1 + 8, a1->f0x18_32);
                        BinkDoFrameAsyncWait(a1->f0x50_64, 0xffffffff);
                    }
                }
                a1->f0x1c0_32 = a1->f0x1c0_32 + 1;
                goto L_b32;
            L_1402ef28c:
                v7 = *(uint64_u *)BinkGoto;
                v8 = *(uint64_u *)BinkDoFrameAsyncMulti;
                v9 = *(uint64_u *)BinkDoFrameAsyncWait;
                a1->f0x1c6_8 = 1;
                v10 = v1;
                do {
                    ((fn_t)v7)(a1->f0x50_64, v10, 0);
                    ((fn_t)v8)(a1->f0x50_64, (void *)a1 + 8, a1->f0x18_32);
                    ((fn_t)v9)(a1->f0x50_64, 0xffffffff);
                    v11 = a1->f0x1e8_32;
                    if (v10 != v11) {
                        v12 = v11;
                    } else {
                        sub_1416138a0(a1, 0);
                        v12 = a1->f0x1e8_32;
                    }
                    v10 = v12;
                } while (v10 != 0);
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
        v13 = *(uint32_u *)(a1->f0x50_64 + 16);
        a1->f0x1d0_32 = v13;
        if (a1->f0x1b5_8 == 1 && v13 != -1 && v13 >= a1->f0x208_32) {
            a1->f0x1e4_8 = 1;
            a1->f0x1c0_32 = 0;
        }
        sub_14532f140(a1);
        a1->f0x1b6_8 = 0;
    }
    a1->f0x1b7_8 = 0;
    v14 = *(uint32_u *)&g_149dd6ea4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v16 = (void *)&g_149dd6e90;
        v17 = 0;
        do {
            *(uint32_u *)((void *)a1 + ((int64_t)v17 << 2) + 8) = *(uint32_u *)v16;
            v18 = v17 + 1;
            v16 = v16 + 4;
            v17 = v18;
        } while (v14 != (uint32_t)v17);
        v15 = v18;
    }
    a1->f0x18_32 = v14;
    return v15;
}
