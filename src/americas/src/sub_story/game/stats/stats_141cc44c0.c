#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cc44c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/peds/peds_1439ac220.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_141cc44c0(void *a1, struct s_141cc44c0_1 *a2, uint32_t a3)
{
    struct s_141cc44c0_32 *v1;
    struct s_141cc44c0_33 *v2;
    uint64_t v3;
    uint8_t local_68[64];

    v1 = (struct s_141cc44c0_32 *)sub_144fa1030(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141cc44c0_33 *)v1->f0x10_64;
        if (v2->f0x0_32 != a3) {
            if (v2->f0x4_32 == a3) {
                v3 = 1;
            } else if (v2->f0x8_32 == a3) {
                v3 = 2;
            } else if (v2->f0xc_32 == a3) {
                v3 = 3;
            } else if (v2->f0x10_32 == a3) {
                v3 = 4;
            } else if (v2->f0x14_32 == a3) {
                v3 = 5;
            } else if (v2->f0x18_32 == a3) {
                v3 = 6;
            } else if (v2->f0x1c_32 == a3) {
                v3 = 7;
            } else if (v2->f0x20_32 == a3) {
                v3 = 8;
            } else if (v2->f0x24_32 == a3) {
                v3 = 9;
            } else if (v2->f0x28_32 == a3) {
                v3 = 10;
            } else if (v2->f0x2c_32 == a3) {
                v3 = 11;
            } else if (v2->f0x30_32 == a3) {
                v3 = 12;
            } else if (v2->f0x34_32 == a3) {
                v3 = 13;
            } else if (v2->f0x38_32 == a3) {
                v3 = 14;
            } else if (v2->f0x3c_32 == a3) {
                v3 = 15;
            } else if (v2->f0x40_32 == a3) {
                v3 = 16;
            } else if (v2->f0x44_32 == a3) {
                v3 = 17;
            } else if (v2->f0x48_32 == a3) {
                v3 = 18;
            } else if (v2->f0x4c_32 == a3) {
                v3 = 19;
            } else if (v2->f0x50_32 == a3) {
                v3 = 20;
            } else if (v2->f0x54_32 == a3) {
                v3 = 21;
            } else if (v2->f0x58_32 == a3) {
                v3 = 22;
            } else if (v2->f0x5c_32 == a3) {
                v3 = 23;
            } else if (v2->f0x60_32 == a3) {
                v3 = 24;
            } else if (v2->f0x64_32 == a3) {
                v3 = 25;
            } else if (v2->f0x68_32 == a3) {
                v3 = 26;
            } else if (v2->f0x6c_32 == a3) {
                v3 = 27;
            } else if (v2->f0x70_32 == a3) {
                v3 = 28;
            } else if (v2->f0x74_32 == a3) {
                v3 = 29;
            } else if (v2->f0x78_32 == a3) {
                v3 = 30;
            } else if (v2->f0x7c_32 == a3) {
                v3 = 31;
            } else if (v2->f0x80_32 == a3) {
                v3 = 32;
            } else if (v2->f0x84_32 == a3) {
                v3 = 33;
            } else if (v2->f0x88_32 == a3) {
                v3 = 34;
            } else if (v2->f0x8c_32 == a3) {
                v3 = 35;
            } else if (v2->f0x90_32 == a3) {
                v3 = 36;
            } else if (v2->f0x94_32 == a3) {
                v3 = 37;
            } else if (v2->f0x98_32 == a3) {
                v3 = 38;
            } else if (v2->f0x9c_32 == a3) {
                v3 = 39;
            } else if (v2->f0xa0_32 == a3) {
                v3 = 40;
            } else {
                if (v2->f0xa4_32 != a3) goto L_141cc4748;
                v3 = 41;
            }
        } else {
            v3 = 0;
        }
        if (*(uint16_u *)((void *)v1 + (v3 << 1) + 24) != 0xffff) {
            sub_1439ac220(v1, a1, a3); return;
        }
    }
L_141cc4748:
    *(uint128_t *)&local_68[48] = 0;
    sub_140edaeb0(local_68, a2, a3);
    *(uint128_t *)a1 = *(uint128_t *)&local_68[48];
    return;
}
