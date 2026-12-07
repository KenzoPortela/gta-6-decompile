#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458adeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/animation/animation_141bc61f0.h"
#include "americas/src/sub_story/game/animation/animation_141bc6250.h"
#include "americas/src/sub_story/game/animation/animation_141bc62c0.h"
#include "americas/src/sub_story/game/animation/animation_141bc6330.h"
#include "americas/src/sub_story/game/animation/animation_141bc63c0.h"
#include "americas/src/sub_story/game/animation/animation_141bc6450.h"
#include "americas/src/sub_story/game/animation/animation_141bc6500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458ae0a0.h"
#include "americas/src/sub_story/game/text/text_1458ae150.h"

void sub_1458adeb0(struct s_1458adeb0_0 *a1)
{
    uint16_t v1, v2, v3, v4, v9, v10;
    void *v5;
    uint64_t v6, v7, v8, v11, v12, v13, v14, v15;

    v1 = a1->f0x282_16;
    if (v1 != 0) {
        sub_141bc6500(a1->f0x278_64, v1);
    }
    v2 = a1->f0x26a_16;
    if (v2 != 0) {
        sub_141bc61f0(a1->f0x260_64, v2);
    }
    v3 = a1->f0x252_16;
    if (v3 != 0) {
        sub_141bc6250(a1->f0x248_64, v3);
    }
    sub_1458ae150((void *)a1 + 264);
    v4 = a1->f0x102_16;
    v5 = (void *)a1 + 216;
    if (v4 != 0) {
        sub_141bc6450(a1->f0xf8_64, v4);
    }
    sub_1403c9020(v5);
    sub_1458ae0a0((void *)a1 + 200);
    a1->f0xbc_32 = 0;
    v6 = a1->f0xc0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xac_32 = 0;
    v7 = a1->f0xb0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    if (a1->f0xa2_16 != 0) {
        v8 = a1->f0x98_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v9 = a1->f0x8a_16;
    if (v9 != 0) {
        sub_141bc62c0(a1->f0x80_64, v9);
    }
    v10 = a1->f0x72_16;
    if (v10 != 0) {
        sub_141bc63c0(a1->f0x68_64, v10);
    }
    sub_14087d240((void *)a1 + 80);
    v11 = a1->f0x58_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v12 = a1->f0x48_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    sub_140c7bd70((void *)a1 + 48);
    v13 = a1->f0x38_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    sub_141bc6330((void *)a1 + 32);
    a1->f0x14_32 = 0;
    v14 = a1->f0x18_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
