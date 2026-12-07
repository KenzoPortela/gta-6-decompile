#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f860f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_141f860f0(struct s_141f860f0_0 *a1, struct s_145302dc0_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 8064;
    sub_140004b40(v1);
    if (a1->f0x1938_64 == 0) {
        v2 = 0;
    } else if (a1->f0x1940_64 == 0) {
        v2 = 1;
    } else if (a1->f0x1948_64 == 0) {
        v2 = 2;
    } else if (a1->f0x1950_64 == 0) {
        v2 = 3;
    } else if (a1->f0x1958_64 == 0) {
        v2 = 4;
    } else if (a1->f0x1960_64 == 0) {
        v2 = 5;
    } else if (a1->f0x1968_64 == 0) {
        v2 = 6;
    } else if (a1->f0x1970_64 == 0) {
        v2 = 7;
    } else if (a1->f0x1978_64 == 0) {
        v2 = 8;
    } else if (a1->f0x1980_64 == 0) {
        v2 = 9;
    } else if (a1->f0x1988_64 == 0) {
        v2 = 10;
    } else if (a1->f0x1990_64 == 0) {
        v2 = 11;
    } else if (a1->f0x1998_64 == 0) {
        v2 = 12;
    } else if (a1->f0x19a0_64 == 0) {
        v2 = 13;
    } else if (a1->f0x19a8_64 == 0) {
        v2 = 14;
    } else if (a1->f0x19b0_64 == 0) {
        v2 = 15;
    } else if (a1->f0x19b8_64 == 0) {
        v2 = 16;
    } else if (a1->f0x19c0_64 == 0) {
        v2 = 17;
    } else if (a1->f0x19c8_64 == 0) {
        v2 = 18;
    } else if (a1->f0x19d0_64 == 0) {
        v2 = 19;
    } else if (a1->f0x19d8_64 == 0) {
        v2 = 20;
    } else if (a1->f0x19e0_64 == 0) {
        v2 = 21;
    } else if (a1->f0x19e8_64 == 0) {
        v2 = 22;
    } else if (a1->f0x19f0_64 == 0) {
        v2 = 23;
    } else if (a1->f0x19f8_64 == 0) {
        v2 = 24;
    } else if (a1->f0x1a00_64 == 0) {
        v2 = 25;
    } else if (a1->f0x1a08_64 == 0) {
        v2 = 26;
    } else if (a1->f0x1a10_64 == 0) {
        v2 = 27;
    } else if (a1->f0x1a18_64 == 0) {
        v2 = 28;
    } else if (a1->f0x1a20_64 == 0) {
        v2 = 29;
    } else if (a1->f0x1a28_64 == 0) {
        v2 = 30;
    } else {
        if (a1->f0x1a30_64 != 0) {
            sub_144d9dab0(v1); return;
        }
        v2 = 31;
    }
    sub_145302dc0((void *)a1 + 6456 + (v2 << 3), a2);
    sub_144d9dab0(v1); return;
}
