#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429712c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/task/ai_141029680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

uint64_t sub_1429712c0(struct s_1429712c0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    int32_t v1, v4;
    uint64_t v2;
    int64_t v3, v7, v9, v12;
    void *v5, *v6, *v8, *v10, *v13;
    struct s_14266d3d0_0 *v11;
    struct s_14266d3d0_0 *v14;
    uint128_t local_58;

    v1 = a1->f0x1788_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a3 == NULL) {
        if (a4 == 0) {
            v3 = 0;
            v4 = v1;
            for (;;) {
                v5 = *(ptr_u *)((void *)a1 + (v3 << 3) + 5960);
                if (v5 == NULL) goto continue_b27;
                v6 = (void *)sub_144e3bfa0(v5);
                sub_144e8f430(v6, *(uint32_u *)&g_147bba034);
                local_58 = *(uint128_t *)a2;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, &local_58)   != 0) {
                    return (uint64_t)v5;
                }
                v4 = a1->f0x1788_32;
            continue_b27:
                v3 = v3 + 1;
                if (v3 >= v4) {
                    return 0;
                }
            }
        }
        v7 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + (v7 << 3) + 5960);
            if (v5 == NULL) goto continue_b15;
            v8 = (void *)sub_144e3bfa0(v5);
            sub_144e8f430(v8, *(uint32_u *)&g_147bba034);
            if (sub_14266e110(v5) == v2) {
                local_58 = *(uint128_t *)a2;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, &local_58)   != 0) {
                    return (uint64_t)v5;
                }
            }
        continue_b15:
            v7 = v7 + 1;
        } while (v7 < (int32_t)a1->f0x1788_32);
    } else if (a4 == 0) {
        v9 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + (v9 << 3) + 5960);
            if (v5 == NULL) goto continue_b21;
            v10 = (void *)sub_144e3bfa0(v5);
            v11 = (struct s_14266d3d0_0 *)sub_144e8f430(v10, *(uint32_u *)&g_147bba034);
            if ((uint8_t)sub_14266d3d0(v11, *(uint32_u *)a3, v2, 0) != 0) {
                local_58 = *(uint128_t *)a2;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, &local_58, v2, 0)   != 0) {
                    return (uint64_t)v5;
                }
            }
        continue_b21:
            v9 = v9 + 1;
        } while (v9 < (int32_t)a1->f0x1788_32);
    } else {
        v12 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + (v12 << 3) + 5960);
            if (v5 == NULL) goto continue_b8;
            v13 = (void *)sub_144e3bfa0(v5);
            v14 = (struct s_14266d3d0_0 *)sub_144e8f430(v13, *(uint32_u *)&g_147bba034);
            if (sub_14266e110(v5) != v2) goto continue_b8;
            if ((uint8_t)sub_14266d3d0(v14, *(uint32_u *)a3, v2, 1) != 0) {
                local_58 = *(uint128_t *)a2;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, &local_58, v2, 1)   != 0) {
                    return (uint64_t)v5;
                }
            }
        continue_b8:
            v12 = v12 + 1;
        } while (v12 < (int32_t)a1->f0x1788_32);
    }
    return 0;
}
