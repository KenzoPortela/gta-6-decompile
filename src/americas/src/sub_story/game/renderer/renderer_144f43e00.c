#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43e00.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/control/control_140bb8ac0.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1456a4fd0.h"

void *sub_144f43e00(struct s_144f43e00_0 *a1)
{
    uint32_t v1, v2, v9;
    uint64_t v3, v4, v5, v10, v12;
    void *v6, *v11;
    struct s_144f43e00_32 *v7;
    uint128_t v8;

    v1 = *(uint32_u *)&g_148f05dd8;
    if (v1 == 0) {
        sub_1456a4fd0();
        v2 = *(uint32_u *)&g_148f05dd8;
    } else {
        v2 = v1;
    }
    v3 = (int32_t)a1->f0x4_32;
    v4 = v2;
    v5 = (((uint64_t)a1->f0x0_32 << 32) | v3) % v4;
    v6 = *(ptr_u *)&g_148f05dd0;
    v7 = *(ptr_u *)(v6 + (v5 << 3));
    if (v7 != NULL) {
        v8 = *(uint128_t *)a1;
        do {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, *(uint128_u *)v7)) & 3) == 0) {
                return (void *)v7 + 16;
            }
            v7 = (struct s_144f43e00_32 *)v7->f0x58_64;
        } while (v7 != NULL);
        v3 = (uint32_t)(v8 >> 32);
    }
    v9 = *(uint32_u *)&g_148f05de0 + 1;
    *(uint32_u *)&g_148f05de0 = v9;
    if (v9 == v2) {
        if (*(uint8_t *)&g_148f05de7 != 0) {
            v10 = sub_1400f6200(v2);
            sub_143749db0((uint32_t)v10);
            v3 = a1->f0x4_32;
            v4 = *(uint32_u *)&g_148f05dd8;
            v6 = *(ptr_u *)&g_148f05dd0;
        }
        v5 = ((int32_t)v3 | ((uint64_t)a1->f0x0_32 << 32)) % v4;
    }
    v11 = v6 + ((uint64_t)(uint32_t)v5 << 3);
    v12 = *(uint64_u *)v11;
    v7 = (struct s_144f43e00_32 *)sub_144f97130(96);
    if (v7 != NULL) {
        *(uint128_t *)v7 = *(uint128_t *)a1;
        v7->f0x10_8 = 0;
        v7->f0x57_8 = 0;
        *(uint128_u *)((void *)v7 + 24) = 0;
        *(uint128_u *)((void *)v7 + 36) = 0;
        *(uint128_u *)((void *)v7 + 55) = 0;
        *(uint128_u *)((void *)v7 + 68) = 0;
        v7->f0x58_64 = v12;
    }
    *(ptr_u *)v11 = v7;
    return (void *)v7 + 16;
}
