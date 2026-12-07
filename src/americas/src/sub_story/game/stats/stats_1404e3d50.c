#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e3d50.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_145064e60.h"
#include "americas/src/sub_story/game/stats/stats_1452d8740.h"

int8_t sub_1404e3d50(struct s_1404e3d50_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v6, v14, v15, v16, v17, v18;
    uint8_t v3, v5, v7;
    int32_t v8, v11, v12, v13;
    bool v9;
    uint32_t v10;
    uint8_t local_428[1024];

    v1 = a3 != 0 ? (uint64_t)"true" : (uint64_t)"false";
    v2 = sub_1404e3740(a1, a2);
    v3 = a1->f0x28_8;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    if ((uint8_t)v2 == 0) {
        v5 = (uint8_t)v4 | 1;
        a1->f0x28_8 = v5;
        return ~(uint8_t)((v4 & 0xffffffffffffff00) | v5) & 1;
    }
    if ((v3 & 1) != 0) {
        return ~(uint8_t)v4 & 1;
    }
    v6 = sub_1404e3840(a1, sub_1404e3700((uint32_t)v4));
    v7 = v6;
    if ((uint8_t)sub_1404e36f0(a1->f0x24_32, 1) != 0 && (a1->f0x28_8 & 1) == 0) {
        v8 = a1->f0x4_32;
        v9 = v8 > 0;
        v10 = v9 ? 0 : (uint32_t)(uint8_t)v6;
        if ((v9 & (uint8_t)v6) != 1) {
            v11 = v8;
            v7 = v10;
        } else {
            v7 = (uint8_t)sub_1404e37a0(a1, 10);
            v11 = a1->f0x4_32;
        }
        if (v11 >= 1) {
            v12 = 0;
            do {
                if ((v7 & 1) == 0) {
                    v7 = 0;
                } else {
                    v7 = (uint8_t)sub_1404e37a0(a1, 9);
                    v11 = a1->f0x4_32;
                }
                v13 = v12 + 1;
                v12 = v13;
            } while (v12 < v11);
        }
    }
    if (a2 != NULL) {
        v14 = strlen(a2);
        if (a1->f0x20_32 != 1) {
            if (v7 == 0) {
                sub_145064e60(local_428, "%s", v1,   &v15);
                v4 = (v15 & 0xffffffffffffff00) | a1->f0x28_8;
                v5 = (uint8_t)v4 | 1;
                a1->f0x28_8 = v5;
                return ~(uint8_t)((v4 & 0xffffffffffffff00) | v5) & 1;
            }
            v16 = sub_1452d8740(a1, a2, v14);
            v17 = (__clobbered_rdx & 0xffffffffffffff00) | 61;
        } else {
            if (v7 == 0) {
                sub_145064e60(local_428, "%s", v1,   &v15);
                v4 = (v15 & 0xffffffffffffff00) | a1->f0x28_8;
                v5 = (uint8_t)v4 | 1;
                a1->f0x28_8 = v5;
                return ~(uint8_t)((v4 & 0xffffffffffffff00) | v5) & 1;
            }
            if ((uint8_t)sub_1404e37a0(a1, 34) == 0) {
                sub_145064e60(local_428, "%s", v1,   &v15);
                v4 = (v15 & 0xffffffffffffff00) | a1->f0x28_8;
                v5 = (uint8_t)v4 | 1;
                a1->f0x28_8 = v5;
                return ~(uint8_t)((v4 & 0xffffffffffffff00) | v5) & 1;
            }
            if ((uint8_t)sub_1452d8740(a1, a2, v14) == 0) {
                sub_145064e60(local_428, "%s", v1,   &v15);
                v4 = (v15 & 0xffffffffffffff00) | a1->f0x28_8;
                v5 = (uint8_t)v4 | 1;
                a1->f0x28_8 = v5;
                return ~(uint8_t)((v4 & 0xffffffffffffff00) | v5) & 1;
            }
            v16 = sub_1404e37a0(a1, 34);
            v17 = (__clobbered_rdx & 0xffffffffffffff00) | 58;
        }
        if ((uint8_t)v16 == 0) {
            sub_145064e60(local_428, "%s", v1,   &v15);
            v4 = (v15 & 0xffffffffffffff00) | a1->f0x28_8;
            v5 = (uint8_t)v4 | 1;
            a1->f0x28_8 = v5;
            return ~(uint8_t)((v4 & 0xffffffffffffff00) | v5) & 1;
        }
        v7 = (uint8_t)sub_1404e37a0(a1, v17);
    }
    sub_145064e60(local_428, "%s", v1,   &v15);
    if (v7 != 0) {
        v18 = strlen(local_428);
        v15 = sub_1452d8740(a1, local_428, v18);
        if ((uint8_t)v15 != 0) {
            return ~(uint8_t)((v15 & 0xffffffffffffff00) | a1->f0x28_8) & 1;
        }
    }
    v4 = (v15 & 0xffffffffffffff00) | a1->f0x28_8;
    v5 = (uint8_t)v4 | 1;
    a1->f0x28_8 = v5;
    return ~(uint8_t)((v4 & 0xffffffffffffff00) | v5) & 1;
}
