#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407689d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_14111a300(struct s_14111a3d0_0 *a1, uint64_t a2, uint64_t a3, struct s_14111a3d0_2 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint8_t local_138[258];

    v1 = a6;
    v2 = a5;
    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[256] = 0;
    sub_144ed0120(local_138, 0, a2);
    sub_144ed0120(local_138, 1, a3);
    sub_144ed0120(local_138, 2, v2);
    *(uint64_u *)&local_138[120] = v1;
    return sub_14111a3d0(a1, local_138, a4);
}

uint64_t sub_14111a3d0(struct s_14111a3d0_0 *a1, struct s_14004dc20_0 *a2, struct s_14111a3d0_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    struct class_146600350 *v4;
    struct s_1400ff2c0_1 *v6;
    struct s_1400ff2c0_3 *v7;
    struct s_1400ff2c0_1 *v8;
    struct s_1400ff2c0_3 *v9;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[24];

    if (a3->f0x28_16 != 0) {
        v1 = 8;
        v2 = 0;
        do {
            v3 = a3->f0x20_64 + v1;
            v4 = *(ptr_u *)(v3 - 8);
            if (v4 == NULL) goto continue_b4;
            if ((uint8_t)sub_14519fae0(v4, a2) == 0) goto continue_b4;
            v5 = sub_1400ff260(a1->f0x2b0_64, a1->f0x2b8_16, *(uint32_u *)v3);
            if (v5 != 0) {
                return v5;
            }
            if (sub_144e6ea20(a2, 0) == 0) goto continue_b4;
            if (sub_144e6ea20(a2, 1) == 0) goto continue_b4;
            if (!(((uint32_t)28 >> (*(uint32_u *)(sub_144e6ea20(a2, 1) + 48) & 0x1f)) & 1)) goto continue_b4;
            v6 = (struct s_1400ff2c0_1 *)sub_1400ff260(a1->f0x328_64, a1->f0x330_16, *(uint32_u *)v3);
            if (v6 == NULL) goto continue_b4;
            v7 = (struct s_1400ff2c0_3 *)sub_144e6ea20(a2, 1);
            local_78 = *(uint128_t *)(sub_144e6ea20(a2, 0) + 112);
            sub_144dc3790(&local_78, local_58);
            v5 = sub_142fef2a0(v6, local_58, v7);
            if (v5 != 0) {
                return v5;
            }
        continue_b4:
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a3->f0x28_16);
    }
    v5 = sub_1400ff260(a1->f0x2b0_64, a1->f0x2b8_16, a3->f0x18_32);
    if (v5 != 0) {
        return v5;
    }
    if (sub_144e6ea20(a2, 0) == 0) {
        return 0;
    }
    if (sub_144e6ea20(a2, 1) != 0) {
        if (((uint32_t)28 >> (*(uint32_u *)(sub_144e6ea20(a2, 1) + 48) & 0x1f)) & 1) {
            v8 = (struct s_1400ff2c0_1 *)sub_1400ff260(a1->f0x328_64, a1->f0x330_16, a3->f0x18_32);
            if (v8 != NULL) {
                v9 = (struct s_1400ff2c0_3 *)sub_144e6ea20(a2, 1);
                local_88 = *(uint128_t *)(sub_144e6ea20(a2, 0) + 112);
                sub_144dc3790(&local_88, local_68);
                v5 = sub_142fef2a0(v8, local_68, v9);
                return v5;
            }
        }
    }
    return 0;
}
