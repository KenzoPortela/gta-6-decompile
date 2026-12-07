#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145806770.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/network_14190f1b0.h"
#include "americas/src/sub_story/game/network/network_14190f1c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145806770(struct class_1465f7200 *a1, uint32_t a2)
{
    uint8_t v1, v2;
    void *v3, *v5, *v6, *v7;
    uint64_t v4, v9, v10, v11, v12;
    uint32_t v8, v13, v14;

    v1 = a1->f0x10_8;
    v2 = v1;
    if (v1 == 0) {
        return;
    }
    v3 = (void *)a1 + 2080;
    v4 = 0;
    v5 = (void *)a1 + 2088;
    do {
        if (!((*(uint64_u *)((void *)a1 + (v4 >> 6 << 3) + 8) >> (v4 & 0x3f)) & 1)) goto continue_b8;
        v6 = v3 + v4 * 24;
        v7 = v6 + 4;
        v8 = *(uint32_u *)v7;
        if (v8 == 0) goto continue_b8;
        if (a2 == 0) {
            v9 = 0;
            for (;;) {
                if ((uint8_t)sub_14190f1c0(*(uint32_u *)(*(uint64_u *)(v5 + (v9 << 3)) + 52)) != 0) break;
                v9 = v9 + 1;
                if (v8 == v9) goto continue_b8;
            }
        } else {
            v9 = 0;
            for (;;) {
                if ((uint8_t)sub_14190f1b0(*(uint32_u *)(*(uint64_u *)(v5 + (v9 << 3)) + 52)) != 0) break;
                v9 = v9 + 1;
                if (v8 == v9) goto continue_b8;
            }
        }
        v10 = (uint32_t)v9;
        v11 = (uint64_t)v6 + (v10 << 3) + 8;
        v12 = *(uint64_u *)v11;
        if (v12 == 0) {
            v13 = v8;
        } else {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 80);
            v13 = *(uint32_u *)v7;
        }
        v14 = v13 - 1;
        if (v14 != (uint32_t)v9) {
            *(uint64_u *)v11 = *(uint64_u *)(v6 + ((uint64_t)v14 << 3) + 8);
        }
        *(uint32_u *)v7 = v14;
        v2 = a1->f0x10_8;
    continue_b8:
        v4 = v4 + 1;
        v5 = v5 + 24;
    } while (v4 < v2);
    return;
}
