#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bbd8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_140f13bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/scene/scene_14159ebd0.h"
#include "americas/src/sub_story/game/network/network_14172b330.h"
#include "americas/src/sub_story/game/network/network_14172b3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14172b5c0.h"
#include "americas/src/sub_story/game/system/system_141c06840.h"
#include "americas/src/sub_story/game/task/ai_141f9e720.h"
#include "americas/src/sub_story/game/audio/audio_1426b1170.h"
#include "americas/src/sub_story/game/physics/physics_144bbdd80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"

int8_t sub_144bbd8d0(struct s_144bbd8d0_0 *a1, struct s_14172b5c0_1 *a2, struct s_14172b330_0 *a3)
{
    struct s_144bbd8d0_32 *v1;
    uint64_t v2, v6, v7, v11, v12, v13, v14, v15, v17, v18, v24, v27;
    uint8_t v3, v31;
    bool v4;
    void *v5, *v19, *v32;
    float v8, v9;
    uint32_t v10, v20, v21, v22, v23, v26, v29, v30;
    struct s_144bbd8d0_34 *v16;
    struct s_144bbd8d0_35 *v25;
    struct s_144bbd8d0_36 *v28;
    uint128_t v33;
    uint8_t local_1cd;
    uint8_t local_1cc[20];
    uint128_t local_1b8;
    uint64_t local_1a0;
    uint8_t local_198[28];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[24];
    uint8_t local_128[180];

    *(uint64_u *)&local_1cc[12] = ((uint64_u)(sub_1452f7180(a1->f0x194_32)));
    local_158 = 0;
    local_1b8 = 0;
    *(uint32_u *)local_1cc = 0;
    sub_141091ad0(a1, &local_158, &local_1b8, local_1cc);
    v1 = (struct s_144bbd8d0_32 *)a1->f0x228_64;
    v2 = a1->f0x1e0_64;
    v3 = a1->f0x230_8;
    a1->f0x1e8_64 = v2;
    v4 = v1 == NULL;
    if (((uint8_t)(((uint32_t)v2 >> 9) & 1) | v4) == 0) {
        if ((uint8_t)sub_140f13bb0(v1->f0x9c_32, ((struct s_140008a30_3 *)(((char *)((void *)a1)) + 316)), *(uint32_u *)local_1cc) != 0) {
            a1->f0x1e8_64 = v2 | 0x200;
        }
    }
    v5 = ((char *)((void *)a1)) + 576;
    local_1cd = v3;
    if ((v3 & 0x10) != 0) {
        sub_1453752a0(((struct s_1406b7ae0_0 *)(v5)), ((struct s_1402c5990_0 *)(&local_1a0)));
        v6 = local_1a0;
        local_168 = local_1b8;
        sub_14159ebd0(((struct class_1462e6510 *)(v1)), &local_168, 300.0f, v6);
    }
    v7 = a1->f0x1c8_64;
    if ((v7 & 0xffffffffffff) == 0xffff00000000) {
        sub_14016a100(((struct s_14016a100_0 *)(local_128)), v1, 0x6686685c);
        v7 = *(uint64_u *)local_128;
        a1->f0x1c8_64 = v7;
    }
    v8 = a1->f0x6c_f32;
    v9 = *(float_u *)local_1cc;
    if ((a1->f0x1ec_8 & 8) != 0) {
        v10 = a1->f0x70_32;
        if (v10 == 0) {
            v11 = v7;
        } else {
            v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
            if (*(uint16_u *)(v12 + 8) != (uint16_t)(v10 >> 16)) {
                v13 = 0;
            } else {
                v13 = *(uint64_u *)v12;
            }
            if (v13 != sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x228_64)))) {
                v11 = v7;
            } else {
                v11 = a1->f0x70_64;
            }
        }
        v14 = a1->f0x48_64;
        if (v14 != 0) {
            v15 = *(uint64_u *)&local_1cc[12];
            if (v15 != 0) {
                v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v17 = v16->f0x0_64;
                if (v4) {
                    v18 = v16->f0x8_32;
                    v19 = (void *)v16->f0x28_64;
                    v20 = 0x1ffff;
                } else {
                    v18 = v16->f0x8_32;
                    v19 = (void *)v16->f0x28_64;
                    v21 = (uint32_t)(((uint64_t)v1 - v17) / v18) & 0x1ffff;
                    v20 = (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                }
                v22 = (uint32_t)((v14 - v17) / v18) & 0x1ffff;
                v23 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v22 << 2)) & 0xfffe0000;
                *(ptr_u *)local_128 = local_198;
                *(ptr_u *)&local_128[8] = (void *)sub_144bbdd80;
                *(uint32_u *)local_198 = v20;
                *(uint32_u *)&local_198[4] = v23 | v22;
                *(uint64_u *)&local_198[8] = v15;
                *(ptr_u *)&local_128[16] = (void *)sub_1426b1170;
                *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_128)));
                v14 = a1->f0x48_64;
                if (v14 == 0) {
                    v24 = 0x1ffff;
                    goto L_b24;
                }
            }
            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v26 = (uint32_t)((v14 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            v24 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
        L_b24:
            *(ptr_u *)&local_1cc[4] = a2;
            if (v4) {
                v27 = 0x1ffff;
            } else {
                v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v29 = (uint32_t)(((uint64_t)v1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                v27 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
            }
            ((struct class_146218dc0 *)((struct class_146218dc0 *)local_128))->ctor(v27, v24);
            v30 = a1->f0x1e8_32;
            v31 = *(uint8_t *)&local_128[179];
            *(uint16_u *)&local_198[4] = 0;
            *(uint32_u *)local_198 = 0;
            *(uint32_u *)&local_198[7] = 0x1010000;
            *(uint8_t *)&local_128[179] = (v31 & 0xfd) | ((uint8_t)(v30 >> 13) & 2);
            *(uint64_u *)&local_198[12] = 0x4461000042480000;
            *(uint64_u *)&local_198[20] = 0x1ffff00000000;
            *(uint8_t *)&local_198[6] = 0;
            *(uint8_t *)&local_198[11] = 1;
            sub_1408710a0(local_128, v1, ((struct s_1408710a0_2 *)(local_198)));
            sub_140557e50(((struct class_146209880 *)(local_128)));
            v7 = a1->f0x1c8_64;
            a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_1cc[4]));
        }
    } else {
        v11 = v7;
    }
    v32 = (local_1cd & 0x10) == 0 ? NULL : v5;
    v33 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), (uint128_t)as_u32(v9 / v8), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    local_178 = 0;
    *(uint128_t *)local_148 = *(uint128_u *)(((char *)((void *)a1)) + 400);
    *(uint64_u *)&local_148[16] = a1->f0x1a0_64;
    sub_14172b330(a3, ((struct s_1400016d0_33 *)(a1->f0x40_64)), a1->f0x1f8_32, ((struct s_140001830_35 *)(local_148)), v7, 0, ((uint64_t)(&local_178)));
    sub_14172b3d0(a3, v1, a1->f0x1e8_64, a1, ((uint64_t)(((char *)((void *)a1)) + 240)), v9, ((uint64_t)(v32)), a1->f0x130_32, a1->f0x134_32, (a1->f0x160_8 & 0x20) >> 5, ((uint64_t)(&local_1b8)), v11, (uint32_t)v33);
    return sub_14172b5c0(a3, a2);
}
