#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144da2e30.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/audio/audio_144787000.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"

void sub_144da2e30(struct s_144da2e30_0 *a1, uint32_t a2)
{
    uint16_t v1, v2, v6, v7;
    uint32_t v3, v4, v5;
    uint64_t v8, v9, v10, v11;

    v1 = a1->f0x26_16;
    v2 = a1->f0x28_16;
    v3 = v1 + a2;
    if (v3 <= v2 || a1->f0x24_16 <= 64) {
        v4 = v3;
        v5 = v2;
        v6 = v1;
    } else {
        sub_145296600(a1);
        v7 = a1->f0x26_16;
        v4 = a2 + v7;
        v5 = a1->f0x28_16;
        v6 = v7;
    }
    if (v4 > v5) {
        v8 = sub_144da2fa0(v5, v4);
        v9 = (uint32_t)v8;
        v10 = sub_1401379f0(v9);
        if (v6 != 0) {
            v11 = v6;
            memcpy(v10 + v9 - v11, a1->f0x28_16 + a1->f0x8_64 - v11, v11);
        }
        sub_140018ce0(a1->f0x8_64);
        a1->f0x8_64 = v10;
        a1->f0x28_16 = v8;
    }
    a1->f0x26_16 = v4;
    return;
}

uint64_t sub_144da2ee0(struct s_144da2ee0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = (uint32_t)a1->f0xf_8 - 2;
    if (v1 > 11) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 11:
        v2 = ((uint32_t)a1->f0xc_16 >> 13) & 1;
        break;
    case 1: case 5: case 6: case 7: case 9: case 10:
        return 0;
    case 2: case 3:
        v3 = a1->f0x10_32;
        v4 = (((uint64_t)a1->f0x8_32 + 0x651e95c4d06fbfb1) ^ v3) * 0x9ddfea08eb382d69;
        v5 = ((v4 >> 47) ^ (v3 ^ v4)) * 0x9ddfea08eb382d69;
        return ((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69;
    case 4:
        v2 = (int32_t)a1->f0x10_32;
        break;
    case 8:
        return a1->f0x8_32;
    default:
        __unreachable();
    }
    v6 = (((uint64_t)a1->f0x8_32 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ (v2 ^ v6)) * 0x9ddfea08eb382d69;
    return ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
}

int32_t sub_144da2fa0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144da2fc0(a1);
    return sub_144da2fe0(v1 > a2 ? v1 : a2);
}

int32_t sub_144da2fc0(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 0) {
        return 256;
    }
    if (a1 > 1023) {
        v1 = a1 + 256;
    } else {
        v1 = a1 << 1;
    }
    return v1;
}

uint32_t sub_144da2fe0(uint32_t a1)
{
    if (a1 < 9) {
        return 8;
    }
    if (a1 < 17) {
        return 16;
    }
    if (a1 < 33) {
        return 32;
    }
    if (a1 < 49) {
        return 48;
    }
    if (a1 < 57) {
        return 56;
    }
    if (a1 < 65) {
        return 64;
    }
    if (a1 < 81) {
        return 80;
    }
    if (a1 < 97) {
        return 96;
    }
    if (a1 < 129) {
        return 128;
    }
    if (a1 < 193) {
        return 192;
    }
    if (a1 < 257) {
        return 256;
    }
    if (a1 < 417) {
        return 416;
    }
    if (a1 < 513) {
        return 512;
    }
    if (a1 < 609) {
        return 608;
    }
    if (a1 < 769) {
        return 768;
    }
    if (a1 < 1025) {
        return 1024;
    }
    if (a1 < 1313) {
        return 1312;
    }
    if (a1 < 1633) {
        return 1632;
    }
    if (a1 < 2049) {
        return 2048;
    }
    if (a1 < 2609) {
        return 2608;
    }
    if (a1 < 3073) {
        return 3072;
    }
    if (a1 < 4097) {
        return 4096;
    }
    if (a1 < 6145) {
        return 6144;
    }
    if (a1 < 8193) {
        return 8192;
    }
    if (a1 < 0x3001) {
        return 0x3000;
    }
    if (a1 < 0x4001) {
        return 0x4000;
    }
    return a1 > 0x4fe0 ? a1 : 0x4fe0;
}
