#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14008ea70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14008ea00.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"

int32_t sub_14008ea70(struct s_14008ea70_0 *a1, uint32_t a2)
{
    struct s_14008ea70_32 *v1;
    struct s_14008ea70_33 *v2;
    uint64_t v3, v6;
    uint32_t v4, v8;
    void *v5, *v7;

    v1 = (struct s_14008ea70_32 *)a1->f0xd0_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = (struct s_14008ea70_33 *)a1->f0x8_64;
    v3 = sub_144ee8620(v2->f0x30_64, v2->f0x40_64, a2);
    v4 = v1->f0x8_32;
    if (v4 == 0) {
        return 0xffffffff;
    }
    v5 = (void *)v1 + 12;
    v6 = 0;
    while (*(uint32_u *)v5 != (uint32_t)v3) {
        v6 = v6 + 1;
        if (v4 == v6) {
            return 0xffffffff;
        }
        v5 = v5 + 16;
    }
    if (a1->f0x4ec_8 == 0) {
        v7 = (void *)a1 + 1248;
        v8 = 0;
    } else if (a1->f0x4fc_8 == 0) {
        v7 = (void *)a1 + 1264;
        v8 = 1;
    } else if (a1->f0x50c_8 == 0) {
        v7 = (void *)a1 + 1280;
        v8 = 2;
    } else if (a1->f0x51c_8 == 0) {
        v7 = (void *)a1 + 1296;
        v8 = 3;
    } else if (a1->f0x52c_8 == 0) {
        v7 = (void *)a1 + 1312;
        v8 = 4;
    } else if (a1->f0x53c_8 == 0) {
        v7 = (void *)a1 + 1328;
        v8 = 5;
    } else if (a1->f0x54c_8 == 0) {
        v7 = (void *)a1 + 1344;
        v8 = 6;
    } else if (a1->f0x55c_8 == 0) {
        v7 = (void *)a1 + 1360;
        v8 = 7;
    } else if (a1->f0x56c_8 == 0) {
        v7 = (void *)a1 + 1376;
        v8 = 8;
    } else if (a1->f0x57c_8 == 0) {
        v7 = (void *)a1 + 1392;
        v8 = 9;
    } else if (a1->f0x58c_8 == 0) {
        v7 = (void *)a1 + 1408;
        v8 = 10;
    } else if (a1->f0x59c_8 == 0) {
        v7 = (void *)a1 + 1424;
        v8 = 11;
    } else if (a1->f0x5ac_8 == 0) {
        v7 = (void *)a1 + 1440;
        v8 = 12;
    } else if (a1->f0x5bc_8 == 0) {
        v7 = (void *)a1 + 1456;
        v8 = 13;
    } else if (a1->f0x5cc_8 == 0) {
        v7 = (void *)a1 + 1472;
        v8 = 14;
    } else if (a1->f0x5dc_8 == 0) {
        v7 = (void *)a1 + 1488;
        v8 = 15;
    } else if (a1->f0x5ec_8 == 0) {
        v7 = (void *)a1 + 1504;
        v8 = 16;
    } else if (a1->f0x5fc_8 == 0) {
        v7 = (void *)a1 + 1520;
        v8 = 17;
    } else if (a1->f0x60c_8 == 0) {
        v7 = (void *)a1 + 1536;
        v8 = 18;
    } else if (a1->f0x61c_8 == 0) {
        v7 = (void *)a1 + 1552;
        v8 = 19;
    } else if (a1->f0x62c_8 == 0) {
        v7 = (void *)a1 + 1568;
        v8 = 20;
    } else if (a1->f0x63c_8 == 0) {
        v7 = (void *)a1 + 1584;
        v8 = 21;
    } else if (a1->f0x64c_8 == 0) {
        v7 = (void *)a1 + 1600;
        v8 = 22;
    } else if (a1->f0x65c_8 == 0) {
        v7 = (void *)a1 + 1616;
        v8 = 23;
    } else if (a1->f0x66c_8 == 0) {
        v7 = (void *)a1 + 1632;
        v8 = 24;
    } else if (a1->f0x67c_8 == 0) {
        v7 = (void *)a1 + 1648;
        v8 = 25;
    } else if (a1->f0x68c_8 == 0) {
        v7 = (void *)a1 + 1664;
        v8 = 26;
    } else if (a1->f0x69c_8 == 0) {
        v7 = (void *)a1 + 1680;
        v8 = 27;
    } else if (a1->f0x6ac_8 == 0) {
        v7 = (void *)a1 + 1696;
        v8 = 28;
    } else if (a1->f0x6bc_8 == 0) {
        v7 = (void *)a1 + 1712;
        v8 = 29;
    } else if (a1->f0x6cc_8 == 0) {
        v7 = (void *)a1 + 1728;
        v8 = 30;
    } else {
        if (a1->f0x6dc_8 != 0) {
            return 0xffffffff;
        }
        v7 = (void *)a1 + 1744;
        v8 = 31;
    }
    *(uint8_t *)(v7 + 12) = 1;
    *(uint8_t *)(v7 + 13) = v6;
    a1->f0x850_32 = a1->f0x850_32 + 1;
    return v8;
}
