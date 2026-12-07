#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e6120.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e60f0.h"

int32_t class_1461b1bb0::vf3(uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1422e6120_32 *v1;
    uint16_t v2, v12, v14, v17;
    uint8_t v3;
    uint64_t v4, v5, v18;
    uint32_t v6, v7, v15, v16;
    struct s_1422e6120_33 *v8;
    float v9, v10, v11, v19, v20, v21;
    void *v13, *v22;
    uint8_t local_78;
    uint64_t local_70;
    uint8_t local_54[6];
    uint32_t local_4c;
    uint8_t local_48[6];

    v1 = (struct s_1422e6120_32 *)a9;
    v2 = v1->f0x4_16;
    v3 = a8;
    v4 = a6;
    v5 = a7;
    v6 = v1->f0x0_32;
    *(uint32_u *)local_48 = 0;
    *(uint16_u *)&local_48[4] = 0xff00;
    *(uint32_u *)local_54 = v6;
    *(uint16_u *)&local_54[4] = v2;
    sub_140592930(((struct s_14127ac00_0 *)(&local_4c)), 4, (a3 & 0xffffffffffffff00) | 7, ((struct s_140063cc0_0 *)(local_48)), v4, v5, v3, ((uint64_t)(local_54)));
    if (a4 != 11) {
        v7 = 0;
    } else {
        v8 = (struct s_1422e6120_33 *)a5;
        v9 = as_f32(local_4c);
        v10 = this->f0x2c_f32;
        v11 = this->f0x28_f32;
        v12 = v8->f0x4_16;
        *(uint32_u *)local_54 = v8->f0x0_32;
        *(uint16_u *)&local_54[4] = v12;
        v13 = (void *)(uint64_t)this->vt;
        local_70 = (uint64_t)local_54;
        local_78 = 11;
        if (((uint32_t (*)(FD_ANYARGS))((struct class_1461b1bb0_vtbl *)v13)->vf6)(this, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v11), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v10, v9))), a2, a3)   == 0) {
            v7 = 0;
        } else {
            v14 = v1->f0x4_16;
            v15 = v1->f0x0_32;
            v16 = v8->f0x0_32;
            v17 = v8->f0x4_16;
            *(uint32_u *)local_48 = 0;
            *(uint16_u *)&local_48[4] = 0xff00;
            *(uint32_u *)local_54 = v15;
            v18 = a6;
            *(uint16_u *)&local_54[4] = v14;
            sub_140592930(((struct s_14127ac00_0 *)(&local_4c)), 4, (__clobbered_r8 & 0xffffffffffffff00) | 7, ((struct s_140063cc0_0 *)(local_48)), v18, v5, a8, ((uint64_t)(local_54)));
            v19 = as_f32(local_4c);
            v20 = this->f0x2c_f32;
            v21 = this->f0x28_f32;
            *(uint32_u *)local_54 = v16;
            *(uint16_u *)&local_54[4] = v17;
            v22 = (void *)(uint64_t)this->vt;
            local_70 = (uint64_t)local_54;
            local_78 = 11;
            v7 = ((uint32_t (*)(FD_ANYARGS))((struct class_1461b1bb0_vtbl *)v22)->vf6)(this, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < v21), (uint128_t)as_u32(v21), (uint128_t)as_u32(f32_min_x86(v20, v19))), a2, a3);
        }
    }
    return v7;
}
