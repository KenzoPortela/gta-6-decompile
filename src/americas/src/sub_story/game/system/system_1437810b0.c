#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1437810b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437810b0(uint64_t a1, struct class_14650a460 *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v7;
    void *v5;

    a2->vt = (void *)&g_14650a460;
    v1 = a2->f0xa8_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a2->f0xa0_64 + v2);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = a2->f0xa8_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    if (a2->f0xaa_16 != 0) {
        v6 = a2->f0xa0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2->f0x12_16 != 0) {
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
