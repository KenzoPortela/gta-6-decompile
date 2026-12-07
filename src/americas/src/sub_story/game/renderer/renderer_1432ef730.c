#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ef730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/scene/scene_14066fab0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"

void sub_1432ef730(struct s_1432ef730_0 *a1, struct s_1432ef730_1 *a2)
{
    uint64_t r9;
    uint32_t v1, v6, v7, v8, v9, v11, v12;
    uint64_t v2, v5, v10, v13;
    void *v3, *v4;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x10_64;
    v3 = (void *)a2 + 8;
    v4 = (void *)(v2 + 4);
    v5 = 0;
    v6 = v1;
    do {
        v7 = *(uint32_u *)(v3 + ((v5 << 8) + (v5 << 3)) + 24);
        if (v7 == 0) goto continue_b10;
        v8 = a1->f0x8_32;
        if (v8 == 0) goto continue_b10;
        v9 = v8 - 1;
        v10 = v9 & v7;
        v11 = *(uint32_u *)(v2 + (v10 << 2));
        r9 = (r9 & 0xffffffffffffff00) | (uint8_t)(v11 != 0);
        if (((v11 == v7) | (v11 == 0)) == 0) {
            do {
                v10 = (uint32_t)(((uint64_t)v4 + (v10 << 2) - v2) >> 2) & v9;
                v12 = *(uint32_u *)(v2 + (v10 << 2));
                r9 = (r9 & 0xffffffffffffff00) | (uint8_t)(v12 != 0);
            } while (v12 != 0 && v12 != v7);
        }
        if ((uint8_t)r9 != 0) {
            v13 = sub_141211b00(a2, (uint32_t)v5) + 240;
            *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
            v6 = a2->f0x4_32;
            r9 = __clobbered_r9;
        }
    continue_b10:
        v5 = v5 + 1;
    } while (v5 < v6);
    return;
}
