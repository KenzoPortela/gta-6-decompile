#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ebd120.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"

void sub_145ebd120(struct s_145ebd120_0 *a1, struct s_145ebd120_1 *a2)
{
    uint16_t v1, v2, v4;
    uint64_t v3, v6, v7;
    void *v5, *v8, *v9;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_141d07a20(v2);
        a1->f0x0_64 = v3;
        v4 = a1->f0x8_16;
    } else {
        v4 = v1;
        v3 = a1->f0x0_64;
    }
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = (uint64_t)((uint32_t)v4 << 2) * 5;
    v7 = 0;
    for (;;) {
        v8 = v5 + v7;
        v9 = (void *)(v3 + v7);
        *(uint32_u *)(v9 + 16) = *(uint32_u *)(v8 + 16);
        *(uint128_u *)v9 = *(uint128_u *)v8;
        v7 = v7 + 20;
        if (v6 == v7) {
            return;
        }
    }
}
