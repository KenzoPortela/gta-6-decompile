#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142549b80.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

int32_t sub_142549b80(uint32_t a1, struct s_142549b80_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v3, v9;
    void *v2, *v4, *v5, *v8, *v10, *v11;
    uint128_t v6, v7, v12, v13;
    uint128_t local_e8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_140347fd0(&local_d0, &g_1476454b8);
    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 == -1) {
        v2 = (void *)&g_147645500;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)v2;
            if (v4 == NULL) goto continue_b14;
            local_e8 = *(uint128_t *)(v4 + 96);
            v5 = (void *)a2->f0x18_64;
            if (v5 == NULL) goto continue_b14;
            v6 = *(uint128_t *)((void *)a2 + 144);
            v7 = local_e8;
            local_a8 = *(uint128_t *)((void *)a2 + 160);
            local_98 = v6;
            local_b8 = v7;
            local_c8 = v7;
            if ((uint8_t)sub_144ea88c0(&local_98, &local_a8, &local_b8, &local_c8) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, &local_e8, &local_b8, &local_c8)   != 0) {
                    sub_1402c59f0(local_d0);
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
        continue_b14:
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v3 < 31);
            if (v3 == 31) {
                sub_1402c59f0(local_d0);
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v2 = v2 + 8;
            v3 = v3 + 1;
        }
    }
    v8 = (void *)&g_147645500;
    v9 = 0;
    do {
        v10 = *(ptr_u *)v8;
        if (v10 == NULL || *(uint32_u *)v10 != a1) goto continue_b7;
        local_e8 = *(uint128_t *)(v10 + 96);
        v11 = (void *)a2->f0x18_64;
        if (v11 == NULL) goto continue_b7;
        v12 = *(uint128_t *)((void *)a2 + 144);
        v13 = local_e8;
        local_68 = *(uint128_t *)((void *)a2 + 160);
        local_58 = v12;
        local_78 = v13;
        local_88 = v13;
        if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 8))(v11, &local_e8, &local_78, &local_88)   != 0) {
                sub_1402c59f0(local_d0);
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    continue_b7:
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v9 < 31);
        v8 = v8 + 8;
        v9 = v9 + 1;
    } while (v9 != 32);
    sub_1402c59f0(local_d0);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
