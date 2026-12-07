#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144226f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b8020 *class_1465b8020::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_1465bd800::vf3(uint8_t a2)
{
    uint64_t v1;
    struct s_144226f40_32 *v2;
    uint32_t v3, v5;
    uint8_t v4;

    this->f0x28_8 = 0;
    v1 = this->vt->vf4(this);
    if ((uint8_t)v1 == 0) {
        this->f0x27_8 = a2;
    } else {
        v2 = (struct s_144226f40_32 *)this->f0x8_64;
        v3 = v2->f0x18_32;
        if (v3 == 0) {
            this->f0x26_8 = 0;
        } else {
            v4 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), v3);
            this->f0x26_8 = v4;
            if (v4 != 0) {
                v5 = *(uint32_u *)&g_14abbef40;
                if (v5 <= v2->f0x1c_32 + this->f0x20_32) {
                    this->f0x26_8 = 0;
                } else {
                    this->f0x20_32 = v5;
                    this->f0x28_8 = 1;
                }
            }
        }
        v1 = this->sub_144226fc0();
        if (this->f0x26_8 == 1) {
            this->f0x27_8 = this->f0x27_8 ^ 1;
        }
    }
    this->f0x26_8 = 0;
    return v1;
}

int8_t class_1465bd800::sub_144226fc0()
{
    struct s_144226fc0_32 *v1, *v3, *v5;
    uint8_t v2, v10, v23;
    uint128_t v4, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v22;
    void *v6;
    bool v18;
    uint64_t v19, v20;
    struct s_1404dccd0_0 *v21;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (struct s_144226fc0_32 *)this->f0x38_64;
    if (((v1 != NULL) & (this->f0x30_64 != 0)) == 1 && v1->f0x0_8 != 0) {
        v2 = this->f0x26_8;
        this->f0x28_8 = v2;
        return v2;
    }
    v3 = (struct s_144226fc0_32 *)sub_144fce550();
    if (v3->f0x192_8 != 1) {
        v2 = this->f0x26_8;
        this->f0x28_8 = v2;
        return v2;
    }
    v4 = *(uint128_t *)(((char *)((void *)v3)) + 48);
    v5 = (struct s_144226fc0_32 *)sub_14520d610();
    local_d8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    if (v5 == NULL) {
        v2 = this->f0x26_8;
        this->f0x28_8 = v2;
        return v2;
    }
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    v6 = ((char *)((void *)v5)) + 112;
    local_b8 = *(uint128_t *)v6;
    sub_144dc3790(&local_b8, local_88);
    sub_140e1acf0(((struct s_1400016d0_33 *)(v5)), local_88, &local_d8, &local_78, 0, 1, 1);
    v7 = local_d8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v2 = this->f0x26_8;
        this->f0x28_8 = v2;
        return v2;
    }
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_c8 = *(uint128_t *)v6;
    sub_144dc3790(&local_c8, &local_98);
    v9 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4), local_98);
    v10 = this->f0x27_8;
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9), 0x3f800000);
    v16 = v_fmul32x4(v7, v15);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v17) >= 0.0f;
    v19 = sub_144e6ea40(v5->f0x9c_32);
    if (v19 == 0) {
        v20 = 40;
    } else {
        v21 = (struct s_1404dccd0_0 *)sub_144e6e9f0(((void *)(v19)));
        if ((uint8_t)sub_14062f3b0(v21, 0xdaccf8b3) == 0) {
            v20 = 40;
        } else {
            sub_1404dccd0(v21, &local_a8, 0xdaccf8b3);
            v22 = v_fmul32x4(v15, local_a8 ^ u128(0x8000000080000000, 0x8000000080000000));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.0f) {
                v20 = 44;
            } else {
                v20 = 40;
            }
        }
    }
    if (v10 != (uint8_t)v18) {
        v23 = f32_max_x86(as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v17)) - *(float_u *)(this->f0x8_64 + v20) >= 0.0f;
    } else {
        v23 = 0;
    }
    this->f0x26_8 = v23;
    v2 = this->f0x26_8;
    this->f0x28_8 = v2;
    return v2;
}

void class_1465b8020::dtor()
{
    this->vt = ((struct class_1465b8020_vtbl *)((void *)&g_1465b8020));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    ((struct class_1465bd800 *)((struct class_1465bd800 *)this))->dtor(); return;
}

void class_1465bd800::dtor()
{
    this->vt = ((struct class_1465bd800_vtbl *)((void *)&g_1465bd800));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bd800 *class_1465bd800::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
