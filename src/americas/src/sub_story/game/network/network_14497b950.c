#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497b950.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_1400fe2b0.h"
#include "americas/src/sub_story/game/network/network_14497b7f0.h"
#include "americas/src/sub_story/game/system/system_14497bc20.h"

int8_t sub_14497b950(struct s_14497b950_0 *a1, void *a2)
{
    struct s_14497b950_32 *v1, *v25;
    struct s_14497b950_33 *v2;
    int32_t v3, v5;
    uint8_t v4, v12;
    void *v6, *v23;
    uint32_t v7, v9, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v26, v27, v28;
    uint64_t v8, v10, v17;
    int16_t v11;

    v1 = (struct s_14497b950_32 *)a1->f0x28_64;
    v2 = (struct s_14497b950_33 *)a1->f0x1e0_64;
    v3 = a1->f0x190_32;
    v4 = a1->f0x198_32;
    v2->f0x20_64 = v1->f0x0_64;
    v2->f0x28_64 = v1->f0x8_64;
    if (a1->f0x10c_32 != 0 && v2->f0x68_32 == 0) {
        sub_14497c250(v2, (uint8_t)v2->f0x6c_32);
    }
    v5 = a1->f0x18c_32;
    if (v5 <= v3) {
        v6 = *(ptr_u *)a2;
        v7 = 0;
        v8 = v5;
        v9 = v3 + 1;
        for (;;) {
            v10 = v7;
            v11 = *(uint16_u *)(v6 + ((int64_t)*(int32_u *)(g_14674af00 + (v8 << 2)) << 1));
            if (v11 != 0) {
                v12 = v4 & 0x1f;
                v13 = lshr32((uint32_t)v11, v12);
                v14 = lshr32((uint32_t)-(int32_t)v11, v12);
                v15 = v11 > -1 ? v13 : ~v14;
                v16 = v11 < 0 ? v14 : v13;
                if (v16 != 0) {
                    if (v2->f0x54_32 != 0) {
                        sub_14497c000(v2);
                    }
                    if ((int32_t)v7 >= 16) {
                        for (;;) {
                            sub_14497c090(v2, v2->f0x50_32, 240);
                            v17 = (uint32_t)(v10 - 16);
                            if ((uint32_t)v10 > 31) {
                                v10 = v17;
                            } else {
                                v10 = v17;
                                break;
                            }
                        }
                    }
                    if (v16 == 1) {
                        v18 = 1;
                    } else {
                        v19 = 0;
                        v20 = v16;
                        v21 = v16;
                        for (;;) {
                            v20 = v20 >> 1;
                            v22 = v19 + 1;
                            if (v21 > 3) {
                                v19 = v22;
                                v21 = v20;
                            } else {
                                break;
                            }
                        }
                        v18 = v19 + 2;
                        if (v22 >= 10) {
                            v23 = (void *)a1->f0x0_64;
                            *(uint32_u *)(v23 + 40) = 6;
                            VTCALL(v23, 0)(a1);
                        }
                    }
                    sub_14497c090(v2, v2->f0x50_32, ((uint32_t)v10 << 4) + v18);
                    sub_14497c0d0(v2, v15, v18);
                    v8 = v8 + 1;
                    if (v9 != (uint32_t)v8) {
                        v7 = 0;
                        v9 = v9;
                        continue;
                    }
                    goto L_b4;
                }
            }
            v8 = v8 + 1;
            if (v9 == (uint32_t)v8) break;
            v7 = v7 + 1;
        }
        if ((int32_t)v7 >= 0) {
            v24 = v2->f0x54_32;
            v2->f0x54_32 = v24 + 1;
            if (v24 == 0x7ffe) {
                sub_14497c000(v2);
            }
        }
    }
L_b4:
    v25 = (struct s_14497b950_32 *)a1->f0x28_64;
    v25->f0x0_64 = v2->f0x20_64;
    v25->f0x8_64 = v2->f0x28_64;
    v26 = a1->f0x10c_32;
    if (v26 != 0) {
        v27 = v2->f0x68_32;
        if (v27 != 0) {
            v28 = v27;
        } else {
            v2->f0x6c_32 = (v2->f0x6c_32 + 1) & 7;
            v28 = v26;
        }
        v2->f0x68_32 = v28 - 1;
    }
    return 1;
}
