#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a3260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/streaming/streaming_140c67960.h"
#include "americas/src/sub_story/game/task/ai_140f16640.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d5e50.h"

void sub_1437a3260(struct s_1437a3260_0 *a1, struct s_1437a3260_1 *a2, struct s_1437a3260_2 *a3)
{
    struct s_1437a3260_32 *v1;
    struct s_145302dc0_1 *v2;
    uint32_t v3, v9;
    void *v4, *v7;
    uint64_t v5, v6, v10;
    v256_t v8;
    uint8_t local_330[376];
    uint8_t local_1b8[376];
    uint8_t local_40[16];

    sub_140c67960(local_330);
    if (a2->f0xf0_64 == 0) {
        a2->f0xf0_64 = (uint64_t)local_330;
        v1 = (struct s_1437a3260_32 *)a2->f0x0_64;
        v2 = (struct s_145302dc0_1 *)sub_144de7c70(v1->f0x6e0_32);
        sub_140c67ab0(local_330, v1->f0x890_64, v2);
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v6);
            VCALL(v7, 13)(v7, a2);
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    if (a2->f0x21_8 != 0) {
        sub_141899ff0(a2, a3);
    }
    if ((a2->f0x180_8 & 2) != 0) {
        v8 = *(v256_u *)((void *)a2 + 304);
        *(v256_u *)((void *)a3 + 32) = *(v256_u *)((void *)a2 + 320);
        *(v256_u *)((void *)a3 + 16) = v8;
        sub_144fdafd0((void *)a3 + 64, (void *)a2 + 352);
        v9 = a2->f0x17b_32;
        a3->f0x58_32 = a2->f0x178_32;
        a3->f0x5b_32 = v9;
    }
    a2->f0xf0_64 = 0;
    sub_140f16640(local_40);
    v10 = *(uint64_u *)&local_40[8];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)&local_40[8] = 0;
    sub_1454d5e50(local_1b8);
    sub_1454d5e50(local_330);
    return;
}
