#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14576fed0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14159e370.h"
#include "americas/src/sub_story/game/scene/scene_14159e3e0.h"
#include "americas/src/sub_story/game/physics/physics_141c682c0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_1456b7bb0.h"

void sub_14576fed0(struct class_1463b57f0 *a1, struct s_14576fed0_1 *a2)
{
    struct s_14159e370_1 *v1;
    uint128_t v2, v4, v6;
    uint64_t v3, v5, v7;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (struct s_14159e370_1 *)sub_14134d010(a1->f0x2298_64);
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf36)(a1, 0)   == 0) {
        return;
    }
    if ((uint8_t)sub_14159e370(a1, v1) != 0) {
        if ((uint8_t)sub_14159e3e0(a1) != 0) {
            local_c0 = (uint64_t)sub_1456b7bc0;
            sub_144dd57c0(local_b8, a1, 0, &local_c0, 8);
            *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
            v2 = *(uint128_u *)local_b8;
            v3 = *(uint64_u *)&local_b8[24];
            *(uint64_u *)&local_58[16] = *(uint64_u *)&local_b8[16];
            *(uint64_u *)&local_58[24] = v3;
            *(uint128_u *)local_58 = v2;
            sub_140a53010(a2->f0x50_64, (void *)a1 + 0x2a28, 0xe90cdaad, local_58, 0);
        }
    }
    local_c0 = (uint64_t)sub_1456b7bb0;
    sub_144dd57c0(local_b8, a1, 0, &local_c0, 8);
    *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
    v4 = *(uint128_u *)local_b8;
    v5 = *(uint64_u *)&local_b8[24];
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_78[24] = v5;
    *(uint128_u *)local_78 = v4;
    sub_140a53010(a2->f0x50_64, (void *)a1 + 0x2a40, 0xd6ad822d, local_78, 0);
    local_c0 = (uint64_t)sub_142fbd5f0;
    sub_144dd57c0(local_b8, a1, 0, &local_c0, 8);
    *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
    v6 = *(uint128_u *)local_b8;
    v7 = *(uint64_u *)&local_b8[24];
    *(uint64_u *)&local_98[16] = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_98[24] = v7;
    *(uint128_u *)local_98 = v6;
    sub_140a53010(a2->f0x50_64, (void *)a1 + 0x2a58, 0xbc7c13b5, local_98, 0);
    return;
}
