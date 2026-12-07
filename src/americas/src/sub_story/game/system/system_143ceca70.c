#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ceca70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/scene/scene_143cee650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145b6c4c0.h"

uint32_t sub_143ceca70(struct s_143ceca70_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v9, v10;
    uint64_t v3, v7, v11;
    void *v4, *v5, *v8;

    v1 = a1->f0xc4_32;
    if (v1 == a1->f0xc0_32) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145b6c4c0)((void *)a1 + 192, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0xc4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0xc8_64;
    a1->f0xc4_32 = v3 + 1;
    if (v4 != NULL) {
        v5 = v4 + (uint64_t)(uint32_t)v3 * 104;
        *(ptr_u *)(v5 + 80) = (void *)sub_143cee650;
        *(ptr_u *)(v5 + 88) = (void *)sub_1422b2820;
        *(ptr_u *)(v5 + 96) = (void *)sub_140004380;
    }
    v6 = a1->f0xd4_32;
    if (v6 != a1->f0xd0_32) {
        v7 = v6;
        v8 = (void *)a1->f0xd8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a1->f0xd4_32;
        if (v10 != 0) {
            memcpy(v8, a1->f0xd8_64, (uint64_t)v10 << 3);
        }
        v11 = a1->f0xd8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0xd8_64 = (uint64_t)v8;
        a1->f0xd0_32 = v9;
        v7 = a1->f0xd4_32;
    }
    a1->f0xd4_32 = v7 + 1;
    *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = a2;
    return v6;
}
