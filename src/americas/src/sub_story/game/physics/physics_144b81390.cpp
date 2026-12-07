#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b81390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7db70.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/task/ai_144b80c50.h"
#include "americas/src/sub_story/game/physics/physics_144b815e0.h"
#include "americas/src/sub_story/game/task/ai_144b82fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace430.h"

int32_t class_1466e1570::vf5(struct s_14008e810_0 *a2, struct s_1412eab00_33 *a3)
{
    struct s_140c7cc90_1 *v1;
    struct s_140c05810_0 *v2;
    uint64_t v3, v6, v8, v9, v10, v11, v12;
    uint32_t v4;
    void *v5, *v7;
    uint8_t local_108[64];
    uint8_t local_c8[16];
    uint8_t local_ac[12];
    uint8_t local_a0[24];
    uint8_t local_88[79];

    v1 = (struct s_140c7cc90_1 *)a3->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0x3f80000000000000;
    *(uint128_t *)&local_88[16] = 0;
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_88[48] = 0;
    *(uint32_u *)&local_88[64] = 0x1ffff;
    *(uint64_u *)&local_88[68] = 0;
    *(uint16_u *)&local_88[76] = 255;
    *(uint8_t *)&local_88[78] = 0;
    if ((uint8_t)sub_145ace430(a3, ((struct s_1402da0c0_46 *)(local_88))) == 0) {
        return 0;
    }
    v2 = (struct s_140c05810_0 *)sub_140c05930(this->f0x30_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_140c05810(v2, this->f0x34_32, 0)));
    if (v3 == 0) {
        return 0;
    }
    *(uint32_u *)&local_a0[8] = 0;
    *(ptr_u *)local_a0 = (void *)&g_1466e1760;
    *(uint64_u *)&local_a0[16] = v3;
    sub_144b82fc0(a3, ((struct s_14584fb10_0 *)(local_ac)));
    sub_140c7d270(((struct s_14020bbd0_32 *)(local_108)), ((uint64_t)(local_a0)), ((struct s_14001b020_1 *)(local_ac)));
    sub_140c7cc80(a2, v1, ((struct s_1403823f0_1 *)(local_88)), ((struct s_140c7cc90_3 *)(local_108)), 1);
    *(uint128_t *)local_c8 = 0;
    sub_144b82400(a3, ((struct s_140003fc0_0 *)(local_c8)));
    v4 = *(uint32_u *)&local_c8[4];
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_c8[8];
        v6 = (uint64_t)v4 << 3;
        v7 = (void *)sub_144d9c140(4, v6);
        *(ptr_u *)&local_108[8] = v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)local_108 = v4;
        memcpy(v7, v5, v6);
        *(uint32_u *)&local_108[4] = v4;
    }
    sub_140c7db70(((struct s_140463520_32 *)(sub_141bb7df0(a2->f0x780_64, a2->f0x7c8_32))), v1, ((struct s_140c7e5c0_0 *)(local_108)), 0);
    *(uint32_u *)&local_108[52] = 0;
    v8 = *(uint64_u *)&local_108[56];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_108[48] = 0;
    *(uint64_u *)&local_108[56] = 0;
    *(uint32_u *)&local_108[36] = 0;
    v9 = *(uint64_u *)&local_108[40];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0;
    *(uint32_u *)&local_108[20] = 0;
    v10 = *(uint64_u *)&local_108[24];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_108[16] = 0;
    *(uint64_u *)&local_108[24] = 0;
    *(uint32_u *)&local_108[4] = 0;
    v11 = *(uint64_u *)&local_108[8];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = *(uint64_u *)&local_c8[8];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    return 1;
}
