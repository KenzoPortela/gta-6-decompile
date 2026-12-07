#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8fbb0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145b789c0.h"

struct s_141d8fbb0_0 *sub_141d8fbb0(struct s_141d8fbb0_0 *a1, struct s_141d8fbb0_1 *a2)
{
    uint32_t v1, v7;
    struct s_141d8fbb0_33 *v2, *v10;
    uint64_t v3, v4, v6, v9, v12, v15, v16;
    void *v5, *v14;
    struct s_141d8fbb0_32 *v8;
    uint16_t v11, v13;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_141d8fbb0_33 *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = (void *)v2 + v4;
            if (*(uint16_u *)(v5 + 10) != 0) {
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v7 = a2->f0x4_32;
    if (v7 == 0) {
        return a1;
    }
    v8 = (struct s_141d8fbb0_32 *)a2->f0x8_64;
    v9 = ((uint64_t)v7 << 4) + (uint64_t)v8;
    sub_145b789c0(a1, v7);
    v10 = (struct s_141d8fbb0_33 *)a1->f0x8_64;
    do {
        if (v10 == NULL) goto continue_b9;
        v10->f0x0_64 = 0;
        v10->f0x8_32 = 0;
        v11 = v8->f0x8_16;
        if (v11 == 0) goto continue_b9;
        v10->f0x8_16 = v11;
        v10->f0xa_16 = v11;
        v12 = sub_144d9c140(16, (uint32_t)v11 << 4);
        v10->f0x0_64 = v12;
        v13 = v10->f0x8_16;
        if (v13 == 0) goto continue_b9;
        v14 = (void *)v8->f0x0_64;
        v15 = (uint32_t)v13 << 4;
        v16 = 0;
        do {
            *(uint128_t *)(v12 + v16) = *(uint128_t *)(v14 + v16);
            v16 = v16 + 16;
        } while (v15 != v16);
    continue_b9:
        v8 = (void *)v8 + 16;
        v10 = (void *)v10 + 16;
    } while ((uint64_t)v8 != v9);
    a1->f0x4_32 = v7;
    return a1;
}
