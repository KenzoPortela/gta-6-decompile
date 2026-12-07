#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142acfcb0.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfdb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142acfcb0(struct s_142acfcb0_0 *a1)
{
    uint16_t v1, v5;
    struct s_142acfcb0_32 *v2, *v4;
    void *v3;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = a1->f0x82_16;
    if (v1 != 0) {
        v2 = (struct s_142acfcb0_32 *)a1->f0x78_64;
        v3 = (void *)v2 + (uint64_t)v1 * 24;
        v4 = v2;
        do {
            v5 = v4->f0x12_16;
            if (v5 == 0) goto continue_b7;
            v6 = v4->f0x8_64;
            v7 = (uint32_t)v5 << 5;
            v8 = 0;
            do {
                sub_142acfdb0(v6 + v8);
                v8 = v8 + 32;
            } while (v7 != v8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b7:
            v4 = (void *)v4 + 24;
        } while (v4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v9 = a1->f0x60_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v10 = a1->f0x50_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v11 = a1->f0x40_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v12 = a1->f0x20_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v13 = a1->f0x10_64;
        if (v13 != 0) {
            sub_144d9c130(v13); return;
        }
    }
    return;
}
