#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144226700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b7ed0 *class_1465b7ed0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_1465b7ed0::vf3(uint8_t a2)
{
    uint64_t v1;
    struct s_144226730_32 *v2;
    uint32_t v3, v5;
    uint8_t v4;

    this->f0x28_8 = 0;
    v1 = this->vt->vf4(this);
    if ((uint8_t)v1 == 0) {
        this->f0x27_8 = a2;
    } else {
        v2 = (struct s_144226730_32 *)this->f0x8_64;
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
        v1 = this->sub_1442267b0();
        if (this->f0x26_8 == 1) {
            this->f0x27_8 = this->f0x27_8 ^ 1;
        }
    }
    this->f0x26_8 = 0;
    return v1;
}

int32_t class_1465b7ed0::sub_1442267b0()
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = sub_1442267f0(&local_c);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = local_c;
    if (v2 == 1) {
        if (this->f0x27_8 != 0) {
            return (uint64_t)v2;
        }
    } else if (v2 != 0 || this->f0x27_8 == 0) {
        return (uint64_t)v2;
    }
    this->f0x26_8 = 1;
    return (uint64_t)v2;
}

int32_t sub_1442267f0(void *a1)
{
    struct s_1442267f0_32 *v1;
    uint64_t v2, v4;
    struct s_140140130_0 *v3;
    uint32_t local_14;

    v1 = (struct s_1442267f0_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
            local_14 = 0;
            v4 = sub_140140130(v3, 0x42a542e0, &local_14);
            *(uint32_u *)a1 = local_14;
            return v4;
        }
    }
    return 0;
}

void class_1465b7ed0::dtor()
{
    this->vt = ((struct class_1465b7ed0_vtbl *)((void *)&g_1465b7ed0));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}
