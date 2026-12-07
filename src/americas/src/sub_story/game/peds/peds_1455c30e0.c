#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455c30e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14150ed50.h"

int32_t sub_1455c30e0(struct s_1455c30e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    uint8_t v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14aaf6b40;
    if (v1 == 0) {
        return 0;
    }
    if (a1->f0x240_16 == a2) {
        v2 = 0;
    } else if (a1->f0x242_16 == a2) {
        v2 = 1;
    } else if (a1->f0x244_16 == a2) {
        v2 = 2;
    } else if (a1->f0x246_16 == a2) {
        v2 = 3;
    } else if (a1->f0x248_16 == a2) {
        v2 = 4;
    } else if (a1->f0x24a_16 == a2) {
        v2 = 5;
    } else if (a1->f0x24c_16 == a2) {
        v2 = 6;
    } else if (a1->f0x24e_16 == a2) {
        v2 = 7;
    } else if (a1->f0x250_16 == a2) {
        v2 = 8;
    } else if (a1->f0x252_16 == a2) {
        v2 = 9;
    } else if (a1->f0x254_16 == a2) {
        v2 = 10;
    } else if (a1->f0x256_16 == a2) {
        v2 = 11;
    } else if (a1->f0x258_16 == a2) {
        v2 = 12;
    } else if (a1->f0x25a_16 == a2) {
        v2 = 13;
    } else if (a1->f0x25c_16 == a2) {
        v2 = 14;
    } else if (a1->f0x25e_16 == a2) {
        v2 = 15;
    } else if (a1->f0x260_16 == a2) {
        v2 = 16;
    } else if (a1->f0x262_16 == a2) {
        v2 = 17;
    } else if (a1->f0x264_16 == a2) {
        v2 = 18;
    } else if (a1->f0x266_16 == a2) {
        v2 = 19;
    } else if (a1->f0x268_16 == a2) {
        v2 = 20;
    } else if (a1->f0x26a_16 == a2) {
        v2 = 21;
    } else if (a1->f0x26c_16 == a2) {
        v2 = 22;
    } else if (a1->f0x26e_16 == a2) {
        v2 = 23;
    } else if (a1->f0x270_16 == a2) {
        v2 = 24;
    } else if (a1->f0x272_16 == a2) {
        v2 = 25;
    } else if (a1->f0x274_16 == a2) {
        v2 = 26;
    } else if (a1->f0x276_16 == a2) {
        v2 = 27;
    } else if (a1->f0x278_16 == a2) {
        v2 = 28;
    } else if (a1->f0x27a_16 == a2) {
        v2 = 29;
    } else if (a1->f0x27c_16 == a2) {
        v2 = 30;
    } else if (a1->f0x27e_16 == a2) {
        v2 = 31;
    } else if (a1->f0x280_16 == a2) {
        v2 = 32;
    } else if (a1->f0x282_16 == a2) {
        v2 = 33;
    } else if (a1->f0x284_16 == a2) {
        v2 = 34;
    } else if (a1->f0x286_16 == a2) {
        v2 = 35;
    } else if (a1->f0x288_16 == a2) {
        v2 = 36;
    } else if (a1->f0x28a_16 == a2) {
        v2 = 37;
    } else if (a1->f0x28c_16 == a2) {
        v2 = 38;
    } else if (a1->f0x28e_16 == a2) {
        v2 = 39;
    } else if (a1->f0x290_16 == a2) {
        v2 = 40;
    } else if (a1->f0x292_16 == a2) {
        v2 = 41;
    } else if (a1->f0x294_16 == a2) {
        v2 = 42;
    } else if (a1->f0x296_16 == a2) {
        v2 = 43;
    } else if (a1->f0x298_16 == a2) {
        v2 = 44;
    } else if (a1->f0x29a_16 == a2) {
        v2 = 45;
    } else if (a1->f0x29c_16 == a2) {
        v2 = 46;
    } else if (a1->f0x29e_16 == a2) {
        v2 = 47;
    } else if (a1->f0x2a0_16 == a2) {
        v2 = 48;
    } else if (a1->f0x2a2_16 == a2) {
        v2 = 49;
    } else if (a1->f0x2a4_16 == a2) {
        v2 = 50;
    } else if (a1->f0x2a6_16 == a2) {
        v2 = 51;
    } else if (a1->f0x2a8_16 == a2) {
        v2 = 52;
    } else if (a1->f0x2aa_16 == a2) {
        v2 = 53;
    } else if (a1->f0x2ac_16 == a2) {
        v2 = 54;
    } else if (a1->f0x2ae_16 == a2) {
        v2 = 55;
    } else if (a1->f0x2b0_16 == a2) {
        v2 = 56;
    } else if (a1->f0x2b2_16 == a2) {
        v2 = 57;
    } else if (a1->f0x2b4_16 == a2) {
        v2 = 58;
    } else if (a1->f0x2b6_16 == a2) {
        v2 = 59;
    } else if (a1->f0x2b8_16 == a2) {
        v2 = 60;
    } else if (a1->f0x2ba_16 == a2) {
        v2 = 61;
    } else if (a1->f0x2bc_16 == a2) {
        v2 = 62;
    } else {
        if (a1->f0x2be_16 != a2) {
            v3 = 0;
            v4 = 127;
            return ((v3 | v4) << ((uint8_t)ctz32(v1) & 0x1f)) & v1;
        }
        v2 = 63;
    }
    v5 = *(uint8_t *)((void *)a1 + v2);
    if (__builtin_expect(!!(v5 == 255), 0)) {
        v3 = 0;
        v4 = 127;
        return ((v3 | v4) << ((uint8_t)ctz32(v1) & 0x1f)) & v1;
    }
    v3 = (*(uint32_u *)((void *)a1 + ((uint64_t)v5 << 2) + 704) & 0xff) << 7;
    v4 = v5 < 65 ? (uint32_t)v5 : 127;
    return ((v3 | v4) << ((uint8_t)ctz32(v1) & 0x1f)) & v1;
}
