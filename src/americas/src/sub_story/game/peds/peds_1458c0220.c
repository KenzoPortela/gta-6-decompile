#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0220.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd7030.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd7090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1458665f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1459733c0.h"

void sub_1458c0220(struct s_1458c0220_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6;
    uint16_t v2;

    if (a1->f0xe0a_16 != 0) {
        v1 = a1->f0xe00_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a1->f0xde2_16;
    if (v2 != 0) {
        sub_1459733c0(a1->f0xdd8_64, v2);
    }
    if (a1->f0xd8a_16 != 0) {
        v3 = a1->f0xd80_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0xcea_16 != 0) {
        v4 = a1->f0xce0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0xcba_16 != 0) {
        v5 = a1->f0xcb0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0xc92_16 != 0) {
        v6 = a1->f0xc88_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    sub_141bd7030(a1->f0xc70_64, a1->f0xc7a_16);
    sub_141bd7090((void *)a1 + 2704);
    sub_141bd7090((void *)a1 + 2224);
    sub_141bd7090((void *)a1 + 1744);
    sub_141bd7090((void *)a1 + 1264);
    sub_141bd7090((void *)a1 + 784);
    sub_141bd7090((void *)a1 + 304); return;
}
