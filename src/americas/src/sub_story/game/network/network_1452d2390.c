#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d2390.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/network/network_14043a470.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/network/network_1452d2550.h"

struct s_1452d2390_0 *sub_1452d2390(struct s_1452d2390_0 *a1, struct s_1452d2390_1 *a2)
{
    struct s_1452d2390_32 *v1, *v3;
    struct s_1452d2550_1 *v2;
    struct s_1452d2390_33 *v4;
    struct s_1452d2390_34 *v5;
    uint32_t v6, v7, v13, v15, v16, v20;
    void *v8, *v10, *v17;
    uint64_t v9, v19, v21;
    uint16_t v11, v12, v14;
    uint8_t v18;
    bool v22;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x10_64 = 0;
    v1 = (void *)a1 + 8;
    v2 = (struct s_1452d2550_1 *)a2->f0x10_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v3 = (void *)a2 + 8;
        if ((void *)a1 != a2) {
            sub_1452d2550(v1, v2);
        }
    }
    if (v3->f0x8_64 == 0) {
        return a1;
    }
    sub_140004b40(&g_14abbf350);
    v4 = (struct s_1452d2390_33 *)v3->f0x8_64;
    if (v4 != NULL) {
        v5 = *(ptr_u *)&g_14abbf370;
        v6 = v3->f0x0_16;
        v7 = v5->f0x8_32;
        v8 = (void *)v5->f0x28_64;
        v9 = v5->f0x0_64;
        v10 = (void *)(((uint32_t)*(uint8_t *)(v8 + (v6 >> 3)) >> (v6 & 7)) & 1 ? v7 * v6 + v9 : 0);
        v11 = *(uint16_u *)(v10 + 8);
        if (v11 == 0xffff) {
            v12 = *(uint16_u *)(v10 + 10);
            v4->f0x8_16 = v12;
            v13 = v12;
        } else {
            v14 = *(uint16_u *)(v10 + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v8 + ((uint32_t)v11 >> 3)) >> ((uint32_t)v11 & 7)) & 1 ? v7 * v11 + v9 : 0) + 10) = v14;
            v13 = v14;
        }
        if ((uint16_t)v13 != 0xffff) {
            v15 = (uint16_t)v13;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v8 + (v15 >> 3)) >> (v13 & 7)) & 1 ? v15 * v5->f0x8_32 + v5->f0x0_64 : 0) + 8) = v11;
        }
        v16 = ((uint64_t)v10 - v9) / v7;
        v17 = v8 + (v16 >> 3);
        v18 = atomic_and8((uint64_t)v17, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v16 & 7)));
        v19 = v5->f0x20_64;
        v20 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v5->f0x0_64 + v5->f0x8_32 * v16) = v19;
            v21 = atomic_cas64((uint64_t)&v5->f0x20_64, v19, ((v19 & 0xffffffff00000000) | v16) + 0x100000000);
            v22 = v19 == v21;
            if (v19 != v21) {
                v19 = v22 ? v19 : v21;
            } else {
                break;
            }
        }
        if (v5->f0x18_64 != 0) {
            sub_140189080(v5, v10);
        }
    }
    v3->f0x8_64 = 0;
    sub_144d9dab0(&g_14abbf350);
    return a1;
}
