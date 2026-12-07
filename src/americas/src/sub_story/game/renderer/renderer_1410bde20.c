#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bde20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410be2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410be4b0.h"
#include "americas/src/sub_story/game/text/text_1410be5f0.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"
#include "americas/src/sub_story/game/renderer/renderer_1410be900.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bead0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410becb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1410bde20(struct s_1410bde20_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;

    a1->f0x4304_32 = 0;
    v1 = (void *)a1->f0x4308_64;
    if ((uint64_t)a1 + 0x4310 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x4300_32 = 4;
    a1->f0x4308_64 = 0;
    a1->f0x42c4_32 = 0;
    v2 = (void *)a1->f0x42c8_64;
    if ((uint64_t)a1 + 0x42d0 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x42c0_32 = 4;
    a1->f0x42c8_64 = 0;
    a1->f0x4284_32 = 0;
    v3 = (void *)a1->f0x4288_64;
    if ((uint64_t)a1 + 0x4290 != (uint64_t)v3 && v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x4280_32 = 4;
    a1->f0x4288_64 = 0;
    a1->f0x4214_32 = 0;
    v4 = (void *)a1->f0x4218_64;
    if (((v4 == NULL) | ((uint64_t)a1 + 0x4220 == (uint64_t)v4)) == 0) {
        sub_144d9c130(v4);
    }
    a1->f0x4210_32 = 8;
    a1->f0x4218_64 = 0;
    a1->f0x41a4_32 = 0;
    v5 = (void *)a1->f0x41a8_64;
    if ((uint64_t)a1 + 0x41b0 != (uint64_t)v5 && v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x41a0_32 = 8;
    a1->f0x41a8_64 = 0;
    a1->f0x4164_32 = 0;
    v6 = (void *)a1->f0x4168_64;
    if ((uint64_t)a1 + 0x4170 != (uint64_t)v6 && v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x4160_32 = 4;
    a1->f0x4168_64 = 0;
    a1->f0x4124_32 = 0;
    v7 = (void *)a1->f0x4128_64;
    if (((v7 == NULL) | ((uint64_t)a1 + 0x4130 == (uint64_t)v7)) == 0) {
        sub_144d9c130(v7);
    }
    a1->f0x4120_32 = 4;
    a1->f0x4128_64 = 0;
    a1->f0x40e4_32 = 0;
    v8 = (void *)a1->f0x40e8_64;
    if ((uint64_t)a1 + 0x40f0 != (uint64_t)v8 && v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x40e0_32 = 4;
    a1->f0x40e8_64 = 0;
    sub_1410be080((void *)a1 + 64);
    a1->f0x14_64 = 8;
    return;
}

void sub_1410be080(struct s_1410be080_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9;

    sub_1410bead0((void *)a1 + 0x3e80);
    v1 = (void *)a1->f0x3e90_64;
    if ((uint64_t)a1 + 0x3ea0 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x3e90_64 = 0;
    sub_1410be730((void *)a1 + 0x3840);
    v2 = (void *)a1->f0x3850_64;
    if ((uint64_t)a1 + 0x3860 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x3850_64 = 0;
    sub_1410becb0((void *)a1 + 0x3690);
    v3 = (void *)a1->f0x36a0_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 0x36b0 == (uint64_t)v3)) == 0) {
        sub_144d9c130(v3);
    }
    a1->f0x36a0_64 = 0;
    sub_1410be4b0((void *)a1 + 9584);
    v4 = (void *)a1->f0x2580_64;
    if (((v4 == NULL) | ((uint64_t)a1 + 9616 == (uint64_t)v4)) == 0) {
        sub_144d9c130(v4);
    }
    a1->f0x2580_64 = 0;
    sub_1410be900((void *)a1 + 6224);
    v5 = (void *)a1->f0x1860_64;
    if ((uint64_t)a1 + 6256 != (uint64_t)v5 && v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x1860_64 = 0;
    sub_1410be2d0((void *)a1 + 5648);
    v6 = (void *)a1->f0x1620_64;
    if ((uint64_t)a1 + 5680 != (uint64_t)v6 && v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x1620_64 = 0;
    sub_1410be2d0((void *)a1 + 5072);
    v7 = (void *)a1->f0x13e0_64;
    if ((uint64_t)a1 + 5104 != (uint64_t)v7 && v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x13e0_64 = 0;
    a1->f0xd24_32 = 0;
    a1->f0xd20_32 = 70;
    sub_1410be5f0((void *)a1 + 2176);
    v8 = (void *)a1->f0x890_64;
    if (((v8 == NULL) | ((uint64_t)a1 + 2208 == (uint64_t)v8)) == 0) {
        sub_144d9c130(v8);
    }
    a1->f0x890_64 = 0;
    a1->f0x4_32 = 0;
    v9 = (void *)a1->f0x8_64;
    if ((uint64_t)a1 + 16 != (uint64_t)v9 && v9 != NULL) {
        sub_144d9c130(v9);
    }
    a1->f0x0_32 = 90;
    a1->f0x8_64 = 0;
    return;
}
