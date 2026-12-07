#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408c62f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebaf90.h"

uint64_t class_14655f6c0::vf10()
{
    this->sub_1408c6330();
    return this->vt->vf9(this);
}

uint64_t class_14655f6c0::vf9()
{
    return sub_144ffb7c0(((struct s_140034e90_1 *)(*(uint64_u *)(this->f0x8_64 + ((uint64_t)this->f0x20_32 << 3)))), 0);
}

void class_14655f6c0::sub_1408c6330()
{
    int32_t v1;
    uint16_t v2, v6, v12;
    struct s_144e3f570_0 *v3;
    uint64_t v4, v13, v15;
    void *v5, *v7, *v10, *v14;
    struct s_1408c6330_33 *v8;
    uint32_t v9;
    struct s_14521d3d0_0 *v11;
    uint64_t local_38;

    v1 = this->f0x20_32 + 1;
    this->f0x20_32 = v1;
    v2 = this->f0x10_16;
    if (__builtin_expect(!!(v1 < v2), 1)) {
        return;
    }
    if (__builtin_expect(!!((this->f0x24_8 & 2) == 0), 0)) {
        v3 = (struct s_144e3f570_0 *)sub_144f97130(64);
        if (v3 != NULL) {
            sub_144e3f570(v3);
        }
        if (v2 != this->f0x12_16) {
            v4 = v2;
        } else {
            sub_145ebaf90(((struct s_140145b90_0 *)(((char *)((void *)this)) + 8)), (uint64_t)v2 + 16, v2);
            v4 = this->f0x10_16;
        }
        v5 = (void *)this->f0x8_64;
        v6 = v4 + 1;
        this->f0x10_16 = v6;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v3;
        v7 = (void *)this->f0x8_64;
        sub_14521d420(((struct s_140034e90_1 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)v6 << 3) - 8))), ((struct s_140075a70_38 *)(*(uint64_u *)(*(uint64_u *)v7 + 8))), 0, 0, 1);
    } else {
        sub_144fd9dd0(&local_38, sub_14023cb90());
        v8 = ((struct s_1400668b0_32 *)(*(ptr_u *)(*(uint64_u *)this->f0x8_64 + 8)));
        v9 = v8->f0x34_32;
        v10 = (void *)sub_144f97130(v9);
        v11 = (struct s_14521d3d0_0 *)sub_144f97130(64);
        if (v11 != NULL) {
            sub_14521d3d0(v11, ((struct s_140075a70_38 *)(v8)), v10, v9, 1);
        }
        v12 = this->f0x10_16;
        if (__builtin_expect(!!(v12 == this->f0x12_16), 0)) {
            sub_145ebaf90(((struct s_140145b90_0 *)(((char *)((void *)this)) + 8)), (uint64_t)v12 + 16, v12);
            v13 = this->f0x10_16;
        } else {
            v13 = v12;
        }
        v14 = (void *)this->f0x8_64;
        this->f0x10_16 = v13 + 1;
        *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint16_t)v13 << 3)) = v11;
        ((struct s_144fd9d80_16 * (*)(FD_ANYARGS))sub_144fd9d80)(local_38, __noarg);
    }
    v15 = this->f0x18_64;
    if (v15 != 0) {
        *(uint64_u *)(*(uint64_u *)(this->f0x8_64 + ((uint64_t)this->f0x10_16 << 3) - 8) + 16) = v15;
    }
    return;
}
