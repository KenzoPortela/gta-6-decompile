#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b6080.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/network/network_1417fccd0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

uint64_t class_1465ab260::vf29()
{
    uint64_t v1, v8, v9, v10, v11, v14, v18, v19, v20, v21, v24;
    struct s_1418b6080_33 *v2;
    uint32_t v3, v13, v23;
    int32_t v4;
    struct s_1418b6080_36 *v5;
    uint16_t v6;
    struct s_1418b6080_37 *v7;
    bool v12, v22;
    void *v15, *v16, *v25, *v26;
    struct s_1418b6080_38 *v17;

    v1 = this->f0x48_64 + 30;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x200;
    v2 = (struct s_1418b6080_33 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    if (v2->f0x20_64 == 0) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 32) + 392);
    v2 = (struct s_1418b6080_33 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 76);
    this->f0x68_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    this->f0x70_64 = 0xffffffffffffffff;
    this->f0x308_16 = 0;
    this->f0x30a_8 = 0;
    this->f0x88_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    memset(((char *)((void *)this)) + 152, 0, 292);
    sub_1417fd0f0(this);
    v4 = f32_to_i32_trunc(*(float_u *)(g_1499fc6c0 + ((uint64_t)*(uint8_t *)&g_1499fc6cc << 2)));
    v5 = (struct s_1418b6080_36 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v6 = v4 - (uint32_t)(v5->f0xf8_16 % (uint64_t)((uint32_t)(uint16_t)f32_to_i32_trunc(*(float_u *)(g_1499fc6c0 + ((uint64_t)*(uint8_t *)&g_1499fc6cc << 2))) << 1));
    this->f0x30c_16 = v6;
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc8f0));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1461d74c0 *)((struct class_1461d74c0 *)v16))->ctor_2();
            *(ptr_u *)v16 = (void *)&g_1465ab680;
            *(uint32_u *)(((char *)(v16)) + 32) = 0x3f800000;
            *(uint128_u *)(((char *)(v16)) + 48) = 0;
            this->f0x2c8_64 = (uint64_t)v16;
            *(ptr_u *)(((char *)(v16)) + 40) = this;
            v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc8f0));
            v18 = v17->f0x20_64;
            for (;;) {
                if ((uint32_t)v18 == 0x1fffe) break;
                v19 = (uint64_t)(uint32_t)v18 << 2;
                v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
                v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
                v22 = v18 == v21;
                if (v18 == v21) {
                    v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                    v24 = v17->f0x28_64 + v19;
                    *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
                    v25 = (void *)v17->f0x0_64;
                    if (v25 == NULL) break;
                    v26 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
                    if (v17->f0x18_64 != 0) {
                        sub_14004c030(v17, v26);
                    }
                    ((struct class_1461d74c0 *)((struct class_1461d74c0 *)v26))->ctor_2();
                    *(ptr_u *)v26 = (void *)&g_1465ab680;
                    *(uint32_u *)(((char *)(v26)) + 32) = 0x3f800000;
                    *(uint128_u *)(((char *)(v26)) + 48) = 0;
                    this->f0x2d0_64 = (uint64_t)v26;
                    *(ptr_u *)(((char *)(v26)) + 40) = this;
                    return (uint64_t)&g_1465ab680;
                }
                v18 = v22 ? v18 : v21;
            }
            __trap("bp");
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

struct class_1461d74c0 *class_1461d74c0::ctor_2()
{
    this->vt = ((struct class_1461d74c0_vtbl *)((void *)&g_1461d74c0));
    this->f0x8_32 = 0;
    sub_14525fbb0(((char *)((void *)this)) + 12);
    this->f0x14_32 = 0;
    this->f0x18_8 = 0;
    return this;
}
