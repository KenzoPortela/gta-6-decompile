#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14038e820.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140283bc0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9d80.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int8_t sub_14038e820(struct s_14038e820_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_14038e820_32 *v1;
    struct s_14038e820_33 *v2;
    uint64_t v3, v4, v5, v6, v7;
    uint8_t local_40[32];

    v1 = (struct s_14038e820_32 *)a1->f0x18_64;
    sub_140008c80(a2, local_40);
    v2 = *(ptr_u *)&local_40[8];
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2->f0x8_64;
    v4 = v3 != 1 ? v3 + (uint64_t)v2 + 8 : 0;
    v5 = (uint64_t)v2->f0x4_32 & 0x7fffffff;
    if (v5 == 0) {
        return 1;
    }
    v6 = v5 << 2;
    v7 = 0;
    do {
        if (*(uint32_u *)(v4 + v7) == 0xde7ecd51) {
            *(uint64_u *)local_40 = a1->f0x10_64;
            *(ptr_u *)&local_40[8] = (void *)sub_1407a9d80;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_140283bc0(a2, *(uint64_u *)a1->f0x0_64, *(uint64_u *)a1->f0x8_64, local_40);
            v1->f0x135_8 = 1;
            return 1;
        }
        v7 = v7 + 4;
    } while (v6 != v7);
    return 1;
}
