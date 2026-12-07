#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452f3af0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3a70.h"

void sub_1452f3af0(struct s_1452f3af0_0 *a1, struct s_1452f3af0_1 *a2)
{
    uint16_t v1, v6;
    void *v2, *v8, *v10;
    uint64_t v3, v4, v7, v9;
    uint32_t v5, v11, v12;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x8_16 = 0;
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    v5 = a2->f0x8_16;
    v6 = a2->f0xa_16;
    for (;;) {
        v7 = *(uint64_u *)(v2 + v4);
        v8 = (void *)a2->f0x0_64;
        if (__builtin_expect(!!((uint16_t)v5 == v6), 0)) {
            v9 = (uint64_t)v6 << 3;
            v10 = (void *)sub_144d9c140(8, v9 + 128);
            memcpy(v10, v8, v9);
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            v11 = (uint32_t)v6 + 16;
            a2->f0xa_16 = v11;
            a2->f0x0_64 = (uint64_t)v10;
            v5 = a2->f0x8_16;
            v8 = v10;
            v6 = v11;
        }
        v12 = v5 + 1;
        v4 = v4 + 8;
        a2->f0x8_16 = v12;
        *(uint64_u *)(v8 + ((uint64_t)(uint16_t)v5 << 3)) = v7;
        if (v3 == v4) break;
        v5 = v12;
    }
    a1->f0x8_16 = 0;
    return;
}
