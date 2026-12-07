#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144444b60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_140398d30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_140a61440.h"
#include "americas/src/sub_story/game/physics/physics_141297be0.h"
#include "americas/src/sub_story/game/physics/physics_1420f1570.h"
#include "americas/src/sub_story/game/renderer/renderer_144103570.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1466228f0::sub_144444b60(struct s_14002cd70_0 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v2, v17, v18, v19, v22;
    bool v3, v16, v20;
    uint128_t v4;
    uint32_t v5;
    void *v6, *v7;
    uint16_t v8, v9;
    struct s_144444b60_32 *v10;
    struct s_144444b60_33 *v11;
    struct s_144444b60_34 *v12;
    uint64_t v13, v14, v15, v21, v23, v24;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a6;
    v2 = a5;
    v3 = (((uint8_t)a3 != 2) | a4) != 0;
    if (!v3) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
        v5 = (uint32_t)(uint16_t)v4 | 0x10000;
        sub_14026db50(&local_e8, a2, v5);
        xmm6 = local_e8;
        sub_14026e160(&local_e8, a2, v5);
        xmm7 = local_e8;
    }
    if (a2->f0x28_64 != 0) {
        v6 = ((char *)((void *)this)) + 176;
        sub_140004b40(((struct s_140004b40_0 *)(v6)));
        if (a2->f0x28_64 != 0) {
            v7 = (void *)this->f0xa0_64;
            v8 = a2->f0x13a_16;
            v9 = this->f0xa8_32 - 1;
            this->f0xa8_16 = v9;
            v10 = ((struct s_144105530_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)v9 << 3))));
            *(ptr_u *)(((char *)(v7)) + ((uint64_t)v8 << 3)) = v10;
            v10->f0x13a_16 = v8;
            a2->f0x13a_16 = 0xffff;
            v11 = (struct s_144444b60_33 *)a2->f0x28_64;
            a2->f0x28_64 = 0;
            if (v11 != NULL) {
                v12 = (struct s_144444b60_34 *)this->f0xd0_64;
                sub_140a61440(((struct s_14002cd70_0 *)(v11->f0xc0_64)));
                v13 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v11 - v12->f0x8_32) / v12->f0x14_32) << 32;
                v14 = v12->f0x0_64;
                for (;;) {
                    v11->f0x0_16 = (uint16_t)(v14 >> 32);
                    v15 = atomic_cas64((uint64_t)v12, v14, (uint32_t)(v14 + 1) | (((v14 & 0xffff000000000000) | v13) + 0x1000000000000));
                    v16 = v14 == v15;
                    if (v14 != v15) {
                        v14 = v16 ? v14 : v15;
                    } else {
                        break;
                    }
                }
            }
            sub_140989ea0(a2);
            local_78 = 0;
            sub_141297be0(a2, ((uint64_t)(&local_78)));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
    }
    if (v3) {
        return VCALL(a2, 135)(a2, a3);
    }
    v17 = a2->f0x1a_8;
    v18 = a2->f0x156_8;
    v19 = (v17 & 0x20) | (v18 ^ 2);
    v20 = v19 == 0;
    if ((v17 & 0x40) != 0 || v20) {
        if (((v2 ^ 1) | (v18 == 3)) == 0 && (a2->f0x18_8 & 0x20) == 0) {
            if (v18 != 1) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 97))(a2, &g_149dd7238, v19)   == 0) goto L_b20;
            }
            local_88 = xmm7;
            local_98 = xmm6;
            v21 = sub_1420f1570(a2, &local_98, &local_88);
            if ((uint8_t)v21 != 0) {
                return v21;
            }
        }
    L_b20:
        v22 = a2->f0x156_8;
        if (v22 == 3 || (a2->f0x18_8 & 0x20) != 0) {
            return VCALL(a2, 135)(a2, a3);
        }
        if (v22 != 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 97))(a2, &g_14ab440c8)   == 0) {
                return VCALL(a2, 135)(a2, a3);
            }
        }
        v23 = (uint64_t)local_a8;
        v24 = (uint64_t)local_b8;
    } else {
        if (((v1 ^ 1) | (v18 != 1)) != 0) {
            return VCALL(a2, 135)(a2, a3);
        }
        v23 = (uint64_t)local_c8;
        v24 = (uint64_t)local_d8;
    }
    *(uint128_t *)v23 = xmm7;
    *(uint128_t *)v24 = xmm6;
    sub_140398ed0(a2, ((void *)(v24)), ((void *)(v23)));
    return VCALL(a2, 135)(a2, a3);
}
