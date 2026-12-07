#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135c0f0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/streaming/streaming_140006590.h"
#include "americas/src/sub_story/game/network/network_14135c440.h"
#include "americas/src/sub_story/game/network/network_1440607f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"

void sub_14135c0f0(struct s_14135c0f0_0 *a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v4, *v6, *v8, *v17, *v19, *v23, *v25;
    uint32_t v2, v9, v14, v15;
    uint8_t v3;
    int32_t v5, v7, v10, v16, v18, v20, v21, v22, v24, v26;
    uint64_t v11;
    double v12;
    int64_t v13;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[72];

    v1 = (void *)a5;
    if (v1 == NULL) {
        v2 = 1;
        v3 = 0;
        v4 = (void *)"%f";
    } else {
        v2 = *(uint8_t *)v1;
        v3 = *(uint8_t *)(v1 + 4);
        v4 = *(uint8_t *)(v1 + 3) != 0 ? (void *)"%#.9g" : (void *)"%f";
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v5 = a1->f0x20_32;
        if (v5 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v6 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v5 + 1;
            *(uint8_t *)(v6 + v5) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v7 = a1->f0x20_32;
        if (v7 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v8 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v7 + 1;
            *(uint8_t *)(v8 + v7) = 10;
        }
    }
    v9 = a2 - 1;
    sub_14135c440(a1, v9);
    if (a4 < 1) {
        return;
    }
    if (v2 != 0) {
        local_90 = (uint32_t)a4 & 0x7fffffff;
        v10 = 0;
        for (;;) {
            sub_14135c440(a1, 1);
            v11 = v10;
            v12 = (double)*(float_u *)(a3 + (v11 << 2));
            if (v3 != 0) {
                sub_1440607f0(local_88, 64, v12);
                sub_144da7db0(a1, local_88, (uint32_t)strlen(local_88));
                v13 = v11 + 1;
                if (v2 != 1 && v13 < (int64_t)local_90) {
                    local_94 = 2;
                    for (;;) {
                        sub_144da7d30(a1, u"\t\?");
                        sub_1440607f0(local_88, 64, (double)*(float_u *)(a3 + (v13 << 2)));
                        sub_144da7db0(a1, local_88, (uint32_t)strlen(local_88));
                        v13 = v13 + 1;
                        if (local_94 >= v2) break;
                        local_94 = local_94 + 1;
                        if (v13 >= (int64_t)local_90) break;
                    }
                }
            } else {
                sub_144da7d30(a1, v4, v12);
                v13 = v11 + 1;
                if (v2 != 1 && v13 < (int64_t)local_90) {
                    v14 = 2;
                    for (;;) {
                        local_94 = v14;
                        sub_144da7d30(a1, u"\t\?");
                        sub_144da7d30(a1, v4, (double)*(float_u *)(a3 + (v13 << 2)));
                        v15 = local_94;
                        v13 = v13 + 1;
                        if (v15 >= v2) break;
                        if (v13 >= (int64_t)local_90) break;
                        v14 = v15 + 1;
                    }
                }
            }
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v16 = a1->f0x20_32;
                if (v16 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v17 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v16 + 1;
                    *(uint8_t *)(v17 + v16) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v18 = a1->f0x20_32;
                if (v18 < (int32_t)a1->f0x28_32) {
                    v19 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v18 + 1;
                    *(uint8_t *)(v19 + v18) = 10;
                    goto continue_b20;
                }
            }
            sub_140006590(a1, 10);
        continue_b20:
            v20 = (uint32_t)v13 + a6;
            sub_14135c440(a1, v9);
            if (v20 >= a4) {
                return;
            }
            v10 = v20;
        }
    }
    v21 = 0;
    do {
        sub_14135c440(a1, 1);
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v22 = a1->f0x20_32;
            if (v22 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v23 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v22 + 1;
                *(uint8_t *)(v23 + v22) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v24 = a1->f0x20_32;
            if (v24 < (int32_t)a1->f0x28_32) {
                v25 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v24 + 1;
                *(uint8_t *)(v25 + v24) = 10;
                goto continue_b33;
            }
        }
        sub_140006590(a1, 10);
    continue_b33:
        v26 = v21 + a6;
        sub_14135c440(a1, v9);
        v21 = v26;
    } while (v21 < a4);
    return;
}
