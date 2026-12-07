#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a50a60.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_145064e60.h"
#include "americas/src/sub_story/game/stats/stats_1452d8740.h"

int8_t sub_141a50a60(struct s_141a50a70_0 *a1, void *a2, uint64_t a3)
{
    return sub_141a50a70(a1, a2, a3);
}

int8_t sub_141a50a70(struct s_141a50a70_0 *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v3, v5, v13, v14, v15, v16, v17;
    uint8_t v2, v4, v6;
    int32_t v7, v10, v11, v12;
    bool v8;
    uint32_t v9;
    uint8_t local_428[1024];

    v1 = sub_1404e3740(a1, a2);
    v2 = a1->f0x28_8;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if ((uint8_t)v1 == 0) {
        v4 = (uint8_t)v3 | 1;
        a1->f0x28_8 = v4;
        return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
    }
    if ((v2 & 1) != 0) {
        return ~(uint8_t)v3 & 1;
    }
    v5 = sub_1404e3840(a1, sub_1404e3700((uint32_t)v3));
    v6 = v5;
    if ((uint8_t)sub_1404e36f0(a1->f0x24_32, 1) != 0 && (a1->f0x28_8 & 1) == 0) {
        v7 = a1->f0x4_32;
        v8 = v7 > 0;
        v9 = v8 ? 0 : (uint32_t)(uint8_t)v5;
        if ((v8 & (uint8_t)v5) != 1) {
            v10 = v7;
            v6 = v9;
        } else {
            v6 = (uint8_t)sub_1404e37a0(a1, 10);
            v10 = a1->f0x4_32;
        }
        if (v10 >= 1) {
            v11 = 0;
            do {
                if ((v6 & 1) == 0) {
                    v6 = 0;
                } else {
                    v6 = (uint8_t)sub_1404e37a0(a1, 9);
                    v10 = a1->f0x4_32;
                }
                v12 = v11 + 1;
                v11 = v12;
            } while (v11 < v10);
        }
    }
    if (a2 != NULL) {
        v13 = strlen(a2);
        if (a1->f0x20_32 != 1) {
            if (v6 == 0) {
                sub_145064e60(local_428, "%u", a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            v15 = sub_1452d8740(a1, a2, v13);
            v16 = (__clobbered_rdx & 0xffffffffffffff00) | 61;
        } else {
            if (v6 == 0) {
                sub_145064e60(local_428, "%u", a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            if ((uint8_t)sub_1404e37a0(a1, 34) == 0) {
                sub_145064e60(local_428, "%u", a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            if ((uint8_t)sub_1452d8740(a1, a2, v13) == 0) {
                sub_145064e60(local_428, "%u", a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            v15 = sub_1404e37a0(a1, 34);
            v16 = (__clobbered_rdx & 0xffffffffffffff00) | 58;
        }
        if ((uint8_t)v15 == 0) {
            sub_145064e60(local_428, "%u", a3,   &v14);
            v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
            v4 = (uint8_t)v3 | 1;
            a1->f0x28_8 = v4;
            return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
        }
        v6 = (uint8_t)sub_1404e37a0(a1, v16);
    }
    sub_145064e60(local_428, "%u", a3,   &v14);
    if (v6 != 0) {
        v17 = strlen(local_428);
        v14 = sub_1452d8740(a1, local_428, v17);
        if ((uint8_t)v14 != 0) {
            return ~(uint8_t)((v14 & 0xffffffffffffff00) | a1->f0x28_8) & 1;
        }
    }
    v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
    v4 = (uint8_t)v3 | 1;
    a1->f0x28_8 = v4;
    return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
}
