#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fb2bf0.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_145064e60.h"
#include "americas/src/sub_story/game/stats/stats_1452d8740.h"

void sub_141fb2bf0(struct s_141fb2bf0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v9, v10, v11, v12;
    uint8_t v2;
    int32_t v3, v6, v7, v8;
    bool v4;
    uint32_t v5;

    v1 = sub_1404e3840(a1, sub_1404e3700(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x28_8));
    v2 = v1;
    if ((uint8_t)sub_1404e36f0(a1->f0x24_32, 1) != 0) {
        if ((a1->f0x28_8 & 1) == 0) {
            v3 = a1->f0x4_32;
            v4 = v3 > 0;
            v5 = v4 ? 0 : (uint32_t)(uint8_t)v1;
            if ((v4 & (uint8_t)v1) != 1) {
                v6 = v3;
                v2 = v5;
            } else {
                v2 = (uint8_t)sub_1404e37a0(a1, 10);
                v6 = a1->f0x4_32;
            }
            if (v6 >= 1) {
                v7 = 0;
                do {
                    if ((v2 & 1) == 0) {
                        v2 = 0;
                    } else {
                        v2 = (uint8_t)sub_1404e37a0(a1, 9);
                        v6 = a1->f0x4_32;
                    }
                    v8 = v7 + 1;
                    v7 = v8;
                } while (v7 < v6);
            }
        }
    }
    if (a3 != NULL) {
        v9 = strlen(a3);
        if (a1->f0x20_32 != 1) {
            if (v2 == 0) {
                sub_145064e60(a2, "%c", (uint32_t)*(int8_t *)a4);
                a1->f0x28_8 = a1->f0x28_8 | 1;
                return;
            }
            v10 = sub_1452d8740(a1, a3, v9);
            v11 = (__clobbered_rdx & 0xffffffffffffff00) | 61;
        } else {
            if (v2 == 0) {
                sub_145064e60(a2, "%c", (uint32_t)*(int8_t *)a4);
                a1->f0x28_8 = a1->f0x28_8 | 1;
                return;
            }
            if ((uint8_t)sub_1404e37a0(a1, 34) == 0) {
                sub_145064e60(a2, "%c", (uint32_t)*(int8_t *)a4);
                a1->f0x28_8 = a1->f0x28_8 | 1;
                return;
            }
            if ((uint8_t)sub_1452d8740(a1, a3, v9) == 0) {
                sub_145064e60(a2, "%c", (uint32_t)*(int8_t *)a4);
                a1->f0x28_8 = a1->f0x28_8 | 1;
                return;
            }
            v10 = sub_1404e37a0(a1, 34);
            v11 = (__clobbered_rdx & 0xffffffffffffff00) | 58;
        }
        if ((uint8_t)v10 == 0) {
            sub_145064e60(a2, "%c", (uint32_t)*(int8_t *)a4);
            a1->f0x28_8 = a1->f0x28_8 | 1;
            return;
        }
        v2 = (uint8_t)sub_1404e37a0(a1, v11);
    }
    sub_145064e60(a2, "%c", (uint32_t)*(int8_t *)a4);
    if (v2 == 0) {
        a1->f0x28_8 = a1->f0x28_8 | 1;
        return;
    }
    v12 = strlen(a2);
    if ((uint8_t)sub_1452d8740(a1, a2, v12) == 0) {
        a1->f0x28_8 = a1->f0x28_8 | 1;
    }
    return;
}
