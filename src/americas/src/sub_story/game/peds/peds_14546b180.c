#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546b180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_14546b180(void)
{
    struct s_14546b180_32 *v1;
    uint32_t v2, v4, v9, v10, v12, v13, v15, v18;
    void *v3, *v5;
    struct s_14546b180_33 *v6;
    uint64_t v7, v8, v11, v14, v16;
    bool v17;

    v1 = *(ptr_u *)&g_1499fc910;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_32 == 0) {
        return;
    }
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0x1ffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b6;
        v5 = v3 + v4 * v1->f0x8_32;
        if (*(uint8_t *)(v5 + 5148) != 1) goto continue_b6;
        if (*(uint8_t *)(v5 + 5140) != 0) {
            if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(v5 + 5136) <= 0xea60) goto continue_b6;
            sub_140ad9180(v5);
            sub_140ad7960(v5);
            v6 = *(ptr_u *)&g_1499fc910;
            sub_1455060a0(v6, v5);
        } else {
            ((void (*)(FD_ANYARGS))sub_140ad9180)(v5,   &v7,   &v8);
            sub_140ad7960(v5);
            v6 = *(ptr_u *)&g_1499fc910;
            v9 = ((uint64_t)v5 - v6->f0x0_64) / v6->f0x8_32;
            v10 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2)) & (uint32_t)v8) | v9;
            v11 = v6->f0x20_64;
            v12 = v10 < (uint32_t)v8 ? (uint32_t)(v10 + v7) : (v9 & 0x1ffff) | (uint32_t)v7;
            v13 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            v14 = v12 & 0x1ffff;
            v15 = v12 & (uint32_t)v8;
            for (;;) {
                *(uint32_u *)(v6->f0x28_64 + (v14 << 2)) = ((uint32_t)v11 & 0x1ffff) | v15;
                v16 = atomic_cas64((uint64_t)&v6->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v14) + 0x100000000);
                v17 = v11 == v16;
                if (v11 != v16) {
                    v11 = v17 ? v11 : v16;
                } else {
                    break;
                }
            }
        }
        if (v6->f0x18_64 != 0) {
            sub_140189080(v6, v5);
        }
    continue_b6:
        v18 = v2 + 1;
        v2 = v18;
    } while (v2 < v1->f0xc_32);
    return;
}
