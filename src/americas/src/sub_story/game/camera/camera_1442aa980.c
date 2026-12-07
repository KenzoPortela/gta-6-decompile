#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442aa980.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_142037a20.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/camera/camera_14362fb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e6620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint32_t sub_1442aa980(struct s_1442aa980_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v6, v9, v10;
    uint64_t v2, v7, v11;
    void *v4, *v5, *v8;

    v1 = a1->f0xf4_32;
    if (v1 != a1->f0xf0_32) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        sub_142037a20((void *)a1 + 240, (v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = a1->f0xf4_32;
    }
    v4 = (void *)a1->f0xf8_64;
    a1->f0xf4_32 = v2 + 1;
    if (v4 != NULL) {
        v5 = v4 + (uint64_t)(uint32_t)v2 * 104;
        *(ptr_u *)(v5 + 80) = (void *)sub_1442e6620;
        *(ptr_u *)(v5 + 88) = (void *)sub_1422b2820;
        *(ptr_u *)(v5 + 96) = (void *)sub_140004380;
    }
    v6 = a1->f0x104_32;
    if (v6 != a1->f0x100_32) {
        v7 = v6;
        v8 = (void *)a1->f0x108_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a1->f0x104_32;
        if (v10 != 0) {
            memcpy(v8, a1->f0x108_64, (uint64_t)v10 << 3);
        }
        v11 = a1->f0x108_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x108_64 = (uint64_t)v8;
        a1->f0x100_32 = v9;
        v7 = a1->f0x104_32;
    }
    a1->f0x104_32 = v7 + 1;
    *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = a2;
    return v6;
}
