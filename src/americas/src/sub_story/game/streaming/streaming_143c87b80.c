#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143c87b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c87b80(struct s_143c87b80_0 *a1)
{
    uint16_t v1, v3, v5, v9;
    uint64_t v2, v6, v7, v8, v10, v12, v13;
    void *v4, *v11;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x10_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x32_16;
    if (v5 != 0) {
        v6 = a1->f0x28_64;
        v7 = (uint64_t)v5 * 56;
        v8 = 0;
        do {
            sub_143c87b80(v6 + v8);
            v8 = v8 + 56;
        } while (v7 != v8);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v9 = a1->f0x22_16;
    if (v9 == 0) {
        if (a1->f0x12_16 != 0) {
            v10 = a1->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10); return;
            }
        }
        return;
    }
    v11 = (void *)a1->f0x18_64;
    v12 = (uint32_t)v9 << 4;
    v13 = 0;
    do {
        sub_140164010(*(uint64_u *)(v11 + v13 + 8));
        v13 = v13 + 16;
    } while (v12 != v13);
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    if (a1->f0x12_16 != 0) {
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}
