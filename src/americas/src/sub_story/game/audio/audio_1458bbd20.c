#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bbd20.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/network/network_141b67370.h"

void sub_1458bbd20(struct s_1458bbd20_0 *a1, void *a2, struct s_141b42800_1 *a3, uint64_t a4)
{
    uint64_t v1, v5, v7, v9;
    uint32_t v2, v4;
    void *v3, *v6, *v8;

    if (a1->f0x8_32 == 0) {
        v1 = 0xffffffffffffffff;
        *(uint64_u *)a2 = v1;
        return;
    }
    v2 = a1->f0x30_32;
    v3 = (void *)a1->f0x38_64;
    v4 = (uint32_t)a4 & v2;
    v5 = (uint64_t)v4 << 4;
    v1 = *(uint64_u *)(v3 + v5);
    if (v1 == -1) {
        *(uint64_u *)a2 = v1;
        return;
    }
    v6 = (void *)a1->f0x10_64;
    v7 = *(uint64_u *)(v6 + (v1 << 3));
    if (v4 != (v2 & (uint32_t)v7)) {
        v1 = 0xffffffffffffffff;
        *(uint64_u *)a2 = v1;
        return;
    }
    for (;;) {
        if (v7 == a4) {
            v8 = (void *)((v1 << 5) + a1->f0x20_64);
            if ((uint8_t)sub_141b42800(v8, a3) != 0) {
                *(uint64_u *)a2 = v1;
                return;
            }
        }
        v9 = *(uint64_u *)(v3 + v5 + 8);
        if (v9 == -1) break;
        v5 = v9 << 4;
        v1 = *(uint64_u *)(v3 + v5);
        v7 = *(uint64_u *)(v6 + (v1 << 3));
    }
    v1 = 0xffffffffffffffff;
    *(uint64_u *)a2 = v1;
    return;
}
