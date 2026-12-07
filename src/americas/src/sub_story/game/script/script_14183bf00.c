#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183bf00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_141a143b0.h"
#include "americas/src/sub_story/game/audio/audio_141fffdd0.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/script/script_144f62f50.h"

uint64_t class_1463ce850__vf3(uint64_t a1, struct s_14183bf00_1 *a2)
{
    void *v1;
    uint8_t v2, v5, v6;
    struct s_14183bf00_32 *v3;
    uint32_t v4, v8;
    v256_t v7;
    uint8_t local_a8[8];
    uint8_t local_a0[92];
    uint8_t local_38[32];

    v1 = (void *)a2->f0x8_64;
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_144f62f50(v3->f0x88_64);
    if (*(uint8_t *)(v1 + 48) != 3) {
        return (uint64_t)v1;
    }
    v4 = a2->f0x28_32;
    *(uint32_u *)&local_a0[88] = v4;
    *(v256_u *)&local_a0[56] = *(v256_u *)&a2->f0x8_64;
    v5 = a2->f0x2c_8;
    if ((v5 & 1) != 0) {
        v6 = v5;
    } else if (sub_144de6230(*(uint32_u *)(v1 + 156)) != 0) {
        v6 = 1;
    } else {
        sub_141fffdd0(local_a8, v1);
        v6 = *(uint32_u *)local_a8 != 0;
    }
    v7 = *(v256_u *)&local_a0[56];
    v8 = *(uint32_u *)&local_a0[88];
    *(ptr_u *)local_a8 = v3;
    *(uint32_u *)&local_a0[40] = v8;
    *(v256_u *)&local_a0[8] = v7;
    *(uint8_t *)&local_a0[44] = v6;
    *(ptr_u *)local_a0 = (void *)&g_1462fe9e8;
    *(ptr_u *)&local_a0[48] = v1;
    if ((v6 & 1) == 0) {
        v1 = (void *)sub_144f62380(v3->f0x28_64);
        if (v1 != NULL) {
            v1 = (void *)VCALL(v1, 11)(v1, local_a0);
        }
    } else {
        *(ptr_u *)local_38 = local_a8;
        *(ptr_u *)&local_38[8] = (void *)sub_141a143b0;
        *(ptr_u *)&local_38[16] = (void *)sub_14319bd90;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v1 = (void *)sub_1402e5b80(4, local_38);
    }
    return (uint64_t)v1;
}
