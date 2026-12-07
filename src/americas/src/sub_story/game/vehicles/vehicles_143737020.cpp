#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143737020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/peds/peds_14304cce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143736fc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813db0.h"

int32_t class_1464edbc0::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143737020_32 *v1;
    uint32_t v2, v9, v15, v19, v20, v21, v24, v25, v26, v30;
    struct s_143737020_34 *v3;
    uint64_t v4, v5, v6, v7, v10, v16, v18, v28;
    bool v8;
    void *v11, *v12, *v14, *v27;
    struct s_143737020_35 *v13;
    struct s_143737020_38 *v17;
    uint8_t v22;
    struct s_143737020_37 *v23;
    struct s_143737020_36 *v29;
    struct s_145813db0_0 *v31;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143737020_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v2) == 0) {
        return 0;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 173) != 0) {
        return 0;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            local_48 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_58 = 0;
            ((struct class_1463be8d0 *)((struct class_1463be8d0 *)v12))->ctor(7, 0, &local_58, 1, ((uint64_t)(&local_48)), 0x7f800000);
            v13 = (struct s_143737020_35 *)sub_144e6ea20(a2, 1);
            v14 = ((char *)(v12)) + 296;
            v15 = *(uint32_u *)v14;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 != 0x1ffff) {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v17 == NULL) {
                    v18 = 0;
                } else {
                    v19 = v17->f0x30_32;
                    v20 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    v18 = (((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64 : 0;
                }
            } else {
                v18 = 0;
            }
            if (v18 != (uint64_t)v13) {
                if (v13 == NULL) {
                    v21 = 0x1ffff;
                } else {
                    v22 = v13->f0x30_8;
                    v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
                    v24 = (uint32_t)(((uint64_t)v13 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                    v21 = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)v14 = v21;
            }
            *(uint8_t *)(((char *)(v12)) + 395) = this->f0x10_8;
            v25 = v1->f0x9c_32;
            if (this->f0x11_8 != 1) {
                v26 = v25;
            } else {
                v27 = (void *)sub_144e23bb0(v25);
                if (v27 == NULL || ((*(uint8_t *)(((char *)(v27)) + 16) & 0x10) == 0 && (*(uint8_t *)(((char *)(v27)) + 20) & 1) == 0)) {
                    v26 = v25;
                } else {
                    v28 = sub_145130f70(v27, 0);
                    if (v28 == 0) {
                        v26 = v25;
                    } else {
                        v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                        v30 = (uint32_t)((v28 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                        *(uint32_u *)(((char *)(v12)) + 428) = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                        v26 = v1->f0x9c_32;
                    }
                }
            }
            v31 = (struct s_145813db0_0 *)sub_140512920(v26);
            if (v31 != NULL) {
                ((void (*)(FD_ANYARGS))sub_145813db0)(v31, 3, 0);
            }
            *(ptr_u *)a3 = v12;
            return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
