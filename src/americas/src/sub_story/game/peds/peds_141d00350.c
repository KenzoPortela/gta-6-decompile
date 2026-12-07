#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d00350.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410c6100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141d00350_0 *sub_141d00350(struct s_141d00350_0 *a1, struct s_141d00350_1 *a2)
{
    void *v1, *v3, *v4, *v7, *v8, *v9, *v10, *v12, *v14;
    uint32_t v2, v11;
    uint64_t v5, v6, v13;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1 + 16;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_64 = 4;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return a1;
    }
    v3 = (void *)a2->f0x8_64;
    if (__builtin_expect(!!(v2 > 4), 0)) {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v2 * 56);
        if (v4 == NULL) {
            v4 = v1;
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = v2;
        v1 = v4;
    }
    v5 = (uint64_t)v2 * 0xffffffffffffffc8;
    v6 = 24;
    v7 = v1 + 32;
    for (;;) {
        v8 = v3 + v6;
        *(uint32_u *)(v7 - 24) = *(uint32_u *)(v8 - 16);
        *(ptr_u *)(v7 - 32) = (void *)&g_14671a208;
        v9 = v7 - 8;
        *(ptr_u *)v9 = v7;
        v10 = v7 - 16;
        *(uint64_u *)v10 = 1;
        v11 = *(uint32_u *)(v8 - 4);
        if (v11 == 0) goto continue_b6;
        v12 = *(ptr_u *)v8;
        v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
        if (v11 != 1) {
            local_48 = (uint64_t)v12;
            local_50 = v13;
            v14 = (void *)sub_144d9c140(8, v13);
            if (v14 == NULL) {
                v14 = v7;
            }
            *(ptr_u *)v9 = v14;
            *(uint32_u *)v10 = v11;
        } else {
            v14 = v7;
        }
        memcpy(v14, v12, v13);
        *(uint32_u *)(v7 - 12) = v11;
    continue_b6:
        if (v5 + v6 != -32) {
            v6 = v6 + 56;
            v7 = v7 + 56;
        } else {
            break;
        }
    }
    a1->f0x4_32 = v2;
    return a1;
}
