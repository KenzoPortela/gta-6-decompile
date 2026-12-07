#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442277c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b9890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b8170 *class_1465b8170::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd6b0 *)((struct class_1465bd6b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_1465bd6b0::vf3(uint8_t a2)
{
    uint64_t v1;
    struct s_1442277f0_32 *v2;
    uint32_t v3, v5;
    uint8_t v4;

    this->f0x28_8 = 0;
    v1 = this->vt->vf4(this);
    if ((uint8_t)v1 == 0) {
        this->f0x27_8 = a2;
    } else {
        v2 = (struct s_1442277f0_32 *)this->f0x8_64;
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
        v1 = this->sub_144227870();
        if (this->f0x26_8 == 1) {
            this->f0x27_8 = this->f0x27_8 ^ 1;
        }
    }
    this->f0x26_8 = 0;
    return v1;
}

uint64_t class_1465bd6b0::sub_144227870()
{
    struct s_144227870_32 *v1;
    uint64_t v2, v4;
    struct s_14004d4a0_0 *v3;
    uint8_t v5, v7, v11;
    struct s_144227870_33 *v6;
    uint32_t v8;
    struct s_144db8640_0 *v9;
    uint128_t v10;
    uint8_t local_21;
    uint64_t local_20;

    v1 = (struct s_144227870_32 *)sub_14520d610();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return v2;
    }
    v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v2)));
    local_21 = 0;
    v4 = sub_14004d4a0(v3, 0x5f2457d9, &local_21);
    if (local_21 != 1) {
        return v4;
    }
    v5 = 1;
    v6 = (struct s_144227870_33 *)sub_1450718b0(v1, 1);
    if (v6 == NULL) {
        v7 = 1;
    } else {
        sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, &local_20, v6->f0x2b54_16, v6->f0x2b56_8);
        v8 = *(uint32_u *)&g_14a9b3f50;
        v9 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_20)));
        v10 = ((uint128_t (*)(FD_ANYARGS))sub_14501bc80)(v9, v8,   &v6);
        v7 = !(as_f32((uint32_t)v10) >= 0.65f);
        v5 = !(-0.65f >= as_f32((uint32_t)v10));
    }
    v11 = this->f0x27_8;
    v1 = (struct s_144227870_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | v11);
    if (((v11 ^ 1) | v7) != 1 || (v5 | v11) == 0) {
        this->f0x26_8 = 1;
    }
    return (uint64_t)v1;
}

void class_1465bd6b0::dtor()
{
    this->vt = ((struct class_1465bd6b0_vtbl *)((void *)&g_1465bd6b0));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bd6b0 *class_1465bd6b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
