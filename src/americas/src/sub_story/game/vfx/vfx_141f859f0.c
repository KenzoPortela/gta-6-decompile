#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f859f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

int32_t sub_141f859f0(struct s_141f859f0_0 *a1, struct s_145302dc0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)a1 + 8064;
    sub_140004b40(v1);
    if (a1->f0x20_64 == (uint64_t)a2) {
        a1->f0x1134_8 = 1;
    } else {
        if (a1->f0x1838_64 == 0) {
            v2 = 0;
        } else if (a1->f0x1840_64 == 0) {
            v2 = 1;
        } else if (a1->f0x1848_64 == 0) {
            v2 = 2;
        } else if (a1->f0x1850_64 == 0) {
            v2 = 3;
        } else if (a1->f0x1858_64 == 0) {
            v2 = 4;
        } else if (a1->f0x1860_64 == 0) {
            v2 = 5;
        } else if (a1->f0x1868_64 == 0) {
            v2 = 6;
        } else if (a1->f0x1870_64 == 0) {
            v2 = 7;
        } else if (a1->f0x1878_64 == 0) {
            v2 = 8;
        } else if (a1->f0x1880_64 == 0) {
            v2 = 9;
        } else if (a1->f0x1888_64 == 0) {
            v2 = 10;
        } else if (a1->f0x1890_64 == 0) {
            v2 = 11;
        } else if (a1->f0x1898_64 == 0) {
            v2 = 12;
        } else if (a1->f0x18a0_64 == 0) {
            v2 = 13;
        } else if (a1->f0x18a8_64 == 0) {
            v2 = 14;
        } else if (a1->f0x18b0_64 == 0) {
            v2 = 15;
        } else if (a1->f0x18b8_64 == 0) {
            v2 = 16;
        } else if (a1->f0x18c0_64 == 0) {
            v2 = 17;
        } else if (a1->f0x18c8_64 == 0) {
            v2 = 18;
        } else if (a1->f0x18d0_64 == 0) {
            v2 = 19;
        } else if (a1->f0x18d8_64 == 0) {
            v2 = 20;
        } else if (a1->f0x18e0_64 == 0) {
            v2 = 21;
        } else if (a1->f0x18e8_64 == 0) {
            v2 = 22;
        } else if (a1->f0x18f0_64 == 0) {
            v2 = 23;
        } else if (a1->f0x18f8_64 == 0) {
            v2 = 24;
        } else if (a1->f0x1900_64 == 0) {
            v2 = 25;
        } else if (a1->f0x1908_64 == 0) {
            v2 = 26;
        } else if (a1->f0x1910_64 == 0) {
            v2 = 27;
        } else if (a1->f0x1918_64 == 0) {
            v2 = 28;
        } else if (a1->f0x1920_64 == 0) {
            v2 = 29;
        } else if (a1->f0x1928_64 == 0) {
            v2 = 30;
        } else {
            if (a1->f0x1930_64 != 0) {
                v3 = 0;
                sub_144d9dab0(v1);
                return v3;
            }
            v2 = 31;
        }
        sub_145302dc0((void *)a1 + 6200 + (v2 << 3), a2);
        a1 = (void *)a1 + 6200;
    }
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(v1);
    return v3;
}
