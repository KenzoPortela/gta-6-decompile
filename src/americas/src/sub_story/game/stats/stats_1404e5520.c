#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e5520.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_145064e60.h"
#include "americas/src/sub_story/game/stats/stats_145292be0.h"
#include "americas/src/sub_story/game/stats/stats_145292c00.h"
#include "americas/src/sub_story/game/stats/stats_1452d8740.h"

int32_t sub_1404e5520(struct s_1404e5520_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v11, v12, v13, v16, v18, v21, v22, v25, v26;
    uint8_t v2, v14, v15, v17, v24;
    int32_t v5, v8, v9, v10;
    bool v6;
    uint32_t v7, v19, v20;
    int8_t v23;
    uint8_t local_438[1032];

    v1 = sub_1404e3740(a1, a2);
    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = a1->f0x28_8;
    v3 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v2;
    if ((v2 & 1) == 0) {
        v4 = sub_1404e3840(a1, sub_1404e3700(v3));
        rbp = (uint32_t)v4;
        if ((uint8_t)sub_1404e36f0(a1->f0x24_32, 1) != 0 && (a1->f0x28_8 & 1) == 0) {
            v5 = a1->f0x4_32;
            v6 = v5 > 0;
            v7 = v6 ? 0 : (uint32_t)(uint8_t)v4;
            if ((v6 & (uint8_t)v4) != 1) {
                v8 = v5;
                rbp = v7;
            } else {
                rbp = (uint32_t)sub_1404e37a0(a1, 10);
                v8 = a1->f0x4_32;
            }
            if (v8 >= 1) {
                v9 = 0;
                do {
                    if (((uint8_t)rbp & 1) == 0) {
                        rbp = 0;
                    } else {
                        rbp = (uint32_t)sub_1404e37a0(a1, 9);
                        v8 = a1->f0x4_32;
                    }
                    v10 = v9 + 1;
                    v9 = v10;
                } while (v9 < v8);
            }
        }
        if (a2 != NULL) {
            v11 = strlen(a2);
            if (a1->f0x20_32 != 1) {
                if ((uint8_t)rbp == 0) {
                    v12 = 0;
                    v13 = 0;
                } else {
                    v12 = sub_1452d8740(a1, a2, v11);
                    v13 = (__clobbered_rdx & 0xffffffffffffff00) | 61;
                }
            } else if ((uint8_t)rbp == 0) {
                v12 = 0;
                v13 = 0;
            } else if ((uint8_t)sub_1404e37a0(a1, 34) == 0) {
                v12 = 0;
                v13 = 0;
            } else if ((uint8_t)sub_1452d8740(a1, a2, v11) == 0) {
                v12 = 0;
                v13 = 0;
            } else {
                v12 = sub_1404e37a0(a1, 34);
                v13 = (__clobbered_rdx & 0xffffffffffffff00) | 58;
            }
            if ((uint8_t)v12 == 0) {
                sub_145064e60(local_438, "%s", &g_14678d1bb);
                v14 = a1->f0x28_8 | 1;
                a1->f0x28_8 = v14;
                v3 = (__clobbered_rcx & 0xffffffffffffff00) | v14;
                goto L_b15;
            }
            rbp = (uint32_t)sub_1404e37a0(a1, v13);
        }
        sub_145064e60(local_438, "%s", &g_14678d1bb);
        if ((uint8_t)rbp == 0) {
            v15 = a1->f0x28_8 | 1;
            a1->f0x28_8 = v15;
            v3 = (__clobbered_rcx & 0xffffffffffffff00) | v15;
        } else {
            v16 = strlen(local_438);
            if ((uint8_t)sub_1452d8740(a1, local_438, v16) == 0) {
                v17 = a1->f0x28_8 | 1;
                a1->f0x28_8 = v17;
                v3 = (__clobbered_rcx & 0xffffffffffffff00) | v17;
            } else {
                v3 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0x28_8;
            }
        }
    }
L_b15:
    if (((uint8_t)v3 & 1) != 0) {
        return 0;
    }
    v18 = strlen(a3);
    v19 = a1->f0x20_32;
    if ((((int32_t)v18 < 1) | (v19 == 1)) == 0) {
        v20 = (uint32_t)v18 & 0x7fffffff;
        v21 = v20 + (uint64_t)(v20 == 0);
        v22 = 0;
        for (;;) {
            v23 = *(uint8_t *)(a3 + v22);
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v23;
            if ((uint8_t)sub_145292c00((uint8_t)v23) != 0) break;
            if ((uint8_t)sub_145292be0((uint32_t)v23) != 0) break;
            v22 = v22 + 1;
            if (v21 == v22) {
                v24 = 0;
                goto L_b19;
            }
            rbp = 0;
        }
    } else if (v19 != 1) {
        v24 = 0;
        goto L_b19;
    }
    if ((uint8_t)sub_1404e37a0(a1, 34) == 0) {
        return 0;
    }
    v24 = 1;
L_b19:
    v25 = sub_1452d8740(a1, a3, v18);
    v26 = (v25 & 0xffffffffffffff00) | ((uint8_t)v25 & (v24 ^ 1));
    if (v24 != 1 || (uint8_t)v25 == 0) {
        return v26;
    }
    v26 = sub_1404e37a0(a1, 34);
    return v26;
}
