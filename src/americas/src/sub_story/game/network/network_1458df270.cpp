#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458df270.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140321650.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/stats/stats_140d8b880.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb400.h"
#include "americas/src/sub_story/game/camera/camera_14178ad10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

struct class_1465c7250 *class_14638b170::vf1(struct s_1458df2b0_2 *a2)
{
    struct class_1465c7250 *v1;

    v1 = (struct class_1465c7250 *)sub_141bf7160();
    if (v1 != NULL) {
        ((struct class_1465c7250 *)(v1))->ctor(this, a2);
    }
    return v1;
}

struct class_1465c7250 *class_1465c7250::ctor(struct class_14638b170 *a2, struct s_1458df2b0_2 *a3)
{
    struct s_1458df2b0_32 *v1;
    struct s_1458df2b0_33 *v2;
    struct s_1458df2b0_34 *v3;
    struct s_1458df2b0_35 *v4;
    void *v5;
    uint32_t v6;
    struct s_1458df2b0_36 *v7;
    float v8;
    uint32_t local_40;

    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = (uint64_t)a3;
    this->f0x20_64 = (uint64_t)a2;
    this->vt = ((struct class_1465c7250_vtbl *)((void *)&g_1465c7250));
    this->f0x28_64 = 0;
    this->f0x30_64 = 0x41f000003f19999a;
    this->f0x38_64 = 0;
    this->f0x3e_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_16 = 0;
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0x7e6f02d5, ((uint64_t)(a2)));
    if (a3 == NULL) {
        return this;
    }
    v1 = (struct s_1458df2b0_32 *)a3->f0x10_64;
    if (v1 == NULL) {
        return this;
    }
    v2 = (struct s_1458df2b0_33 *)sub_141bf71f0(((struct s_140212fd0_33 *)(v1->f0x20_64)));
    if (v2 == NULL) {
        return this;
    }
    v3 = (struct s_1458df2b0_34 *)sub_1404e2c40(v2->f0x48_32);
    if (v3 == NULL || v3->f0x30_8 != 2) {
        return this;
    }
    sub_144e72fd0(((struct s_14242bfd0_0 *)(&local_40)));
    if ((uint8_t)sub_145123910(((struct class_1463e5de0 *)(v3->f0x20_64)), ((struct s_1400095e0_35 *)(&local_40))) != 0) {
        this->f0x34_32 = local_40;
    }
    v4 = (struct s_1458df2b0_35 *)sub_144fe37f0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x38_64;
        v6 = (uint32_t)sub_14519e820(v4->f0x30_32, v5, *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104));
        if (v6 != -1) {
            v7 = ((struct s_1458df2b0_36 *)(*(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v5)) + (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3) + 20) << 3))));
            if (v7 != NULL) {
                v8 = v7->f0x14_f32;
                this->f0x30_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8);
            }
        }
    }
    return this;
}
