#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c966c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140016fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8f40.h"
#include "americas/src/sub_story/game/audio/audio_141aa7850.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a330.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a340.h"
#include "americas/src/sub_story/game/scene/scene_1422f2890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1454739b0.h"

int32_t class_14619b1c0::vf7(struct s_140003730_35 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_145c966c0_33 *v2;
    void *v3, *v12, *v23;
    uint128_t v4, v5, v6, v7, v8, v11;
    float v9, v10;
    uint64_t v13, v14, v15, v18, v19, v20, v27, v28;
    struct s_145c966c0_34 *v16;
    struct s_145c966c0_35 *v17;
    struct s_145c966c0_36 *v21;
    struct s_1400d0320_1 *v22;
    struct s_145c966c0_37 *v24;
    struct s_145c966c0_38 *v25;
    struct s_1400d0320_1 *v26;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint8_t local_9b8[37];
    uint8_t local_988[176];
    uint8_t local_8c8[1584];
    uint8_t local_298[572];

    v1 = (rbx & 0xffffffffffffff00) | this->f0x28_8;
    sub_141aa7850(local_8c8);
    v2 = ((struct s_140096f50_49 *)(*(ptr_u *)(((char *)(sub_140016fc0(a2, *(uint32_u *)local_8c8))) + 8)));
    sub_144f2b0e0(&local_9c8);
    v3 = (void *)v2->f0xb0_64;
    VCALL(v3, 5)(v3, &local_a08);
    VCALL(v3, 6)(v3, &local_9d8, 3);
    v4 = local_9c8;
    v5 = v_fadd32x4(local_a08, local_9d8);
    local_a08 = v5;
    v6 = v_fsub32x4(v4, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    if (!((float)(int32_t)this->f0x2c_32 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32))))) {
        return v1;
    }
    *(uint32_u *)&local_8c8[1552] = 0;
    *(uint128_u *)&local_8c8[1560] = 0;
    *(ptr_u *)&local_8c8[1576] = local_298;
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1409893b0(((struct s_140095710_0 *)(local_8c8)));
    *(ptr_u *)local_9b8 = local_988;
    *(uint128_u *)&local_9b8[8] = 0;
    v11 = local_a08;
    *(uint64_u *)&local_9b8[24] = 0x3ffffffff;
    *(uint32_u *)&local_9b8[32] = 0;
    *(uint8_t *)&local_9b8[36] = 0;
    *(v256_u *)&local_988[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_988 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_988[32] = 0xffffffff00000000;
    *(uint16_u *)&local_988[40] = 0xffff;
    *(v256_u *)&local_988[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_988[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_988[96] = 0xffffffff00000000;
    *(uint16_u *)&local_988[104] = 0xffff;
    *(v256_u *)&local_988[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_988[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_988[160] = 0xffffffff00000000;
    *(uint16_u *)&local_988[168] = 0xffff;
    v12 = (void *)((void * (*)(FD_ANYARGS))sub_144febb80)(local_8c8, 255);
    local_9f8 = v11;
    local_9e8 = v4;
    sub_1451ae4b0(v12, &local_9e8, &local_9f8);
    sub_144f65410(((struct s_140095710_0 *)(local_8c8)), ((struct s_1400cb5a0_34 *)(local_9b8)));
    v13 = this->f0x8_64;
    v14 = this->f0x10_64;
    v15 = sub_1401e2a10(v13, v14);
    *(uint64_u *)&local_8c8[1136] = (v13 | v14) != 0 ? v15 : 0xe112ac4;
    *(uint64_u *)&local_8c8[1152] = sub_1401e2a10(this->f0x18_64, this->f0x20_64);
    *(uint64_u *)&local_8c8[1144] = 0x400000;
    *(uint32_u *)&local_8c8[1552] = 0;
    if (this->f0x2a_8 == 1) {
        *(uint32_u *)&local_298[568] = 2;
        v16 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8c8));
        v16->f0x1f_8 = v16->f0x1f_8 & 0xfc;
        v16->f0x8_64 = sub_1452b3730(2);
    }
    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v18 = sub_140d0cb10(v17, 0, 0);
    v19 = sub_145073ad0(1, 1, 0);
    if ((uint8_t)v18 != 0 || (uint8_t)v19 != 0) {
        sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), v17, 0);
        if ((uint8_t)v18 != 0) {
            v20 = ((uint64_t)(sub_144f3a1d0(v17->f0x9c_32)));
            if (v20 != 0) {
                v21 = (struct s_145c966c0_36 *)sub_1454739b0(((struct s_1400b2bd0_32 *)(v20 + 5136)), 0);
                if (v21 != NULL) {
                    v22 = (struct s_1400d0320_1 *)v21->f0x340_64;
                    if (v22 != NULL) {
                        sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), v22, 0);
                    }
                }
            }
        }
    } else if (this->f0x29_8 == 1) {
        sub_140ea2430(((struct s_1407f7ed0_32 *)(local_8c8)), v17, 0);
    }
    v23 = (void *)VCALL(v3, 23)(v3);
    if (v23 != NULL) {
        v24 = (struct s_145c966c0_37 *)sub_14224a3b0(v23);
        if (v24 != NULL) {
            sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), v24, 0);
            if (this->f0x2b_8 == 1) {
                v25 = (struct s_145c966c0_38 *)sub_144fbbe70(v24->f0x9c_32);
                if (v25 != NULL) {
                    v26 = (struct s_1400d0320_1 *)sub_140c82270(*(uint64_u *)(v25->f0x40_64 + 24));
                    if (v26 != NULL) {
                        sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), v26, 0);
                    }
                }
            }
        }
    }
    v27 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_9b8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_8c8[1572] = 0;
    v28 = *(uint64_u *)&local_8c8[1576];
    if ((uint64_t)local_298 != v28 && v28 != 0) {
        sub_144d9c130(v28);
    }
    v1 = ((uint64_t)(uint32_t)v27 & 0xffffffffffffff00) | ((uint8_t)v27 ^ 1);
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_8c8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v1;
}
