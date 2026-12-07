#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf0300.h"
#include "americas/src/sub_story/game/script/script_141b6a960.h"
#include "americas/src/sub_story/game/network/network_141deb340.h"
#include "americas/src/sub_story/game/network/network_141deb3a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf03b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf03e0.h"

void sub_145bf0300(struct s_145bf0300_0 *a1)
{
    uint64_t v1, v2, v3;
    uint16_t v4;

    if (a1->f0xa2_16 != 0) {
        v1 = a1->f0x98_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v2 = a1->f0x80_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_145bf03e0((void *)a1 + 96);
    if (a1->f0x72_16 != 0) {
        v3 = a1->f0x68_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_145bf03b0((void *)a1 + 72);
    v4 = a1->f0x5a_16;
    if (v4 != 0) {
        sub_141b6a960(a1->f0x50_64, v4);
    }
    sub_141deb3a0(a1->f0x38_64, a1->f0x42_16);
    sub_141deb340(a1->f0x20_64, a1->f0x2a_16);
    sub_141deb340(a1->f0x8_64, a1->f0x12_16); return;
}
