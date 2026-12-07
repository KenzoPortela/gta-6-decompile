#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e51360.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140ac41e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_143e51360(uint64_t a1, struct s_143e51360_1 *a2)
{
    uint64_t v1, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17;
    uint16_t v2, v6, v10, v14;
    void *v3;

    if (a2->f0x9a_16 != 0) {
        v1 = a2->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x8a_16;
    if (v2 != 0) {
        v3 = (void *)a2->f0x80_64;
        v4 = (uint32_t)v2 << 4;
        v5 = 0;
        do {
            sub_140164010(*(uint64_u *)(v3 + v5));
            v5 = v5 + 16;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    v6 = a2->f0x7a_16;
    if (v6 != 0) {
        v7 = a2->f0x70_64;
        v8 = (uint64_t)v6 * 0xffffffffffffffe8;
        v9 = 8;
        for (;;) {
            sub_1403c9020(v7 + v9);
            if (v8 + v9 != -16) {
                v9 = v9 + 24;
            } else {
                break;
            }
        }
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v10 = a2->f0x6a_16;
    if (v10 != 0) {
        v11 = a2->f0x60_64;
        v12 = (uint64_t)v10 * 96;
        v13 = 0;
        do {
            sub_1403c9020(v11 + v13);
            v13 = v13 + 96;
        } while (v12 != v13);
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    v14 = a2->f0x5a_16;
    if (v14 != 0) {
        v15 = a2->f0x50_64;
        v16 = (uint32_t)v14 << 4;
        v17 = 0;
        do {
            sub_1403c9020(v15 + v17);
            v17 = v17 + 16;
        } while (v16 != v17);
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    sub_140ac41e0((void *)a2 + 32);
    sub_1403c9020((void *)a2 + 16);
    return sub_1403c9020(a2);
}
