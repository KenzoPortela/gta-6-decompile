#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14038e6e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"

int8_t sub_14038e6e0(struct s_14038e6e0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_14038e6e0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v13;
    struct s_14038e6e0_33 *v7;
    uint32_t v8, v11, v12;
    void *v10;
    uint8_t local_40[16];

    sub_140008c80(a2, local_40);
    v1 = *(ptr_u *)&local_40[8];
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x8_64;
    v3 = v2 != 1 ? v2 + (uint64_t)v1 + 8 : 0;
    v4 = (uint64_t)v1->f0x4_32 & 0x7fffffff;
    if (v4 == 0) {
        return 1;
    }
    v5 = v4 << 2;
    v6 = 0;
    while (*(uint32_u *)(v3 + v6) != 0xde7ecd51) {
        v6 = v6 + 4;
        if (v5 == v6) {
            return 1;
        }
    }
    v7 = (struct s_14038e6e0_33 *)a1->f0x8_64;
    v8 = v7->f0x4_32;
    if (v8 != v7->f0x0_32) {
        v9 = v8;
        v10 = (void *)v7->f0x8_64;
    } else {
        v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v10 = (void *)sub_144d9c140(8, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5));
        v12 = v7->f0x4_32;
        if (v12 != 0) {
            memcpy(v10, v7->f0x8_64, ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5));
        }
        v13 = v7->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v7->f0x8_64 = (uint64_t)v10;
        v7->f0x0_32 = v11;
        v9 = v7->f0x4_32;
    }
    v7->f0x4_32 = v9 + 1;
    if (v10 != NULL) {
        sub_144e3b980(v10 + (uint64_t)(uint32_t)v9 * 40, a2, 1.0f, 0.0f, 0xffffffff, a1->f0x0_64);
    }
    return 1;
}
