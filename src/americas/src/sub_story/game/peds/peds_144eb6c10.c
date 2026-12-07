#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"

int32_t sub_144eb6c10(struct s_144eb6c10_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x12c_32;
    if (v1 != -1) {
        return v1;
    }
    if (a1->f0x0_16 == 0xffff) {
        v2 = 0;
    } else if (a1->f0x8_16 == 0xffff) {
        v2 = 1;
    } else if (a1->f0x10_16 == 0xffff) {
        v2 = 2;
    } else if (a1->f0x18_16 == 0xffff) {
        v2 = 3;
    } else if (a1->f0x20_16 == 0xffff) {
        v2 = 4;
    } else if (a1->f0x28_16 == 0xffff) {
        v2 = 5;
    } else if (a1->f0x30_16 == 0xffff) {
        v2 = 6;
    } else if (a1->f0x38_16 == 0xffff) {
        v2 = 7;
    } else if (a1->f0x40_16 == 0xffff) {
        v2 = 8;
    } else if (a1->f0x48_16 == 0xffff) {
        v2 = 9;
    } else if (a1->f0x50_16 == 0xffff) {
        v2 = 10;
    } else if (a1->f0x58_16 == 0xffff) {
        v2 = 11;
    } else if (a1->f0x60_16 == 0xffff) {
        v2 = 12;
    } else if (a1->f0x68_16 == 0xffff) {
        v2 = 13;
    } else if (a1->f0x70_16 == 0xffff) {
        v2 = 14;
    } else if (a1->f0x78_16 == 0xffff) {
        v2 = 15;
    } else if (a1->f0x80_16 == 0xffff) {
        v2 = 16;
    } else if (a1->f0x88_16 == 0xffff) {
        v2 = 17;
    } else if (a1->f0x90_16 == 0xffff) {
        v2 = 18;
    } else if (a1->f0x98_16 == 0xffff) {
        v2 = 19;
    } else if (a1->f0xa0_16 == 0xffff) {
        v2 = 20;
    } else if (a1->f0xa8_16 == 0xffff) {
        v2 = 21;
    } else if (a1->f0xb0_16 == 0xffff) {
        v2 = 22;
    } else if (a1->f0xb8_16 == 0xffff) {
        v2 = 23;
    } else if (a1->f0xc0_16 == 0xffff) {
        v2 = 24;
    } else if (a1->f0xc8_16 == 0xffff) {
        v2 = 25;
    } else if (a1->f0xd0_16 == 0xffff) {
        v2 = 26;
    } else if (a1->f0xd8_16 == 0xffff) {
        v2 = 27;
    } else if (a1->f0xe0_16 == 0xffff) {
        v2 = 28;
    } else if (a1->f0xe8_16 == 0xffff) {
        v2 = 29;
    } else if (a1->f0xf0_16 == 0xffff) {
        v2 = 30;
    } else if (a1->f0xf8_16 == 0xffff) {
        v2 = 31;
    } else if (a1->f0x100_16 == 0xffff) {
        v2 = 32;
    } else if (a1->f0x108_16 == 0xffff) {
        v2 = 33;
    } else {
        v2 = (uint32_t)(a1->f0x110_16 == 0xffff) ^ 0x23;
    }
    a1->f0x12c_32 = v2;
    return v2;
}
