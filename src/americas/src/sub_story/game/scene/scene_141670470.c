#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141670470.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"

int32_t sub_141670470(struct s_141670470_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9;
    uint64_t v6, v10;
    void *v7;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = *(uint32_u *)a3;
    local_4c = v1;
    sub_1406d25e0(a2 + 312, local_48, &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v2 = *(uint32_u *)&local_48[12];
        *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_48 + ((uint64_t)(v2 & 0xf) << 2) + 16) = v1;
    }
    sub_145051b80(local_48, a2, 0);
    v3 = *(uint32_u *)local_48;
    v4 = *(uint32_u *)a3;
    v5 = a1->f0x114_32;
    if (v5 != a1->f0x110_32) {
        v6 = v5;
        v7 = (void *)a1->f0x118_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v8 << 3, 0);
        v9 = a1->f0x114_32;
        if (v9 != 0) {
            memcpy(v7, a1->f0x118_64, (uint64_t)v9 << 3);
        }
        v10 = a1->f0x118_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x118_64 = (uint64_t)v7;
        a1->f0x110_32 = v8;
        v6 = a1->f0x114_32;
    }
    a1->f0x114_32 = v6 + 1;
    *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v3;
    *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3) + 4) = v4;
    return v6;
}
