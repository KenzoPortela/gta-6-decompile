#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420c1820.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/peds/peds_140c7dc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8f20.h"
#include "americas/src/sub_story/game/control/control_141974da0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465cb8a0::vf4(struct s_1420c1820_1 *a2)
{
    struct s_1420c1820_32 *rbx;
    struct s_1420c1820_33 *v1;
    struct s_1420c1820_34 *v2;
    struct s_1420c1820_36 *v3;
    uint32_t v4, v5, v6, v13, v16;
    uint64_t v7, v9;
    uint128_t v8;
    bool v10;
    struct s_1420c1820_35 *v11;
    struct s_1420c1820_37 *v12;
    struct s_1420c1820_39 *v14;
    float v15;
    uint8_t v17;

    v1 = (struct s_1420c1820_33 *)sub_140a7bac0(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    if (v1 == NULL) {
        v2 = (struct s_1420c1820_34 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
        if (v2 != NULL) {
            v3 = (struct s_1420c1820_36 *)v2->f0x28_64;
            rbx = (struct s_1420c1820_32 *)v2->f0x30_64;
            if (rbx != NULL) {
                v4 = atomic_add32((uint64_t)&rbx->f0x8_32, 1);
                v5 = atomic_add32((uint64_t)&rbx->f0x8_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(rbx, 1)(rbx);
                    v6 = atomic_add32((uint64_t)&rbx->f0xc_32, 0xffffffff);
                    if (v6 == 1) {
                        VCALL(rbx, 2)(rbx);
                    }
                }
            }
            if (v3 != NULL) {
                v7 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v3->f0x40_32 - 1 < 2);
                v8 = v3->f0x124_32;
                v9 = sub_1415b8ee0(v8, v7);
                v10 = this->f0x10_32 == (uint32_t)v9;
                return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v10;
            }
        }
        if (this->f0x14_8 != 0) {
            return 0;
        }
        rbx = (struct s_1420c1820_32 *)a2->f0x90_64;
        v11 = (struct s_1420c1820_35 *)sub_1415b8f20(((struct s_140a7bac0_0 *)(rbx)));
        if (v11 != NULL) {
            v10 = this->f0x10_32 == v11->f0x34_32;
            return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v10;
        }
        v12 = (struct s_1420c1820_37 *)sub_140db7a60(((struct s_140a7bac0_0 *)(rbx)));
        if (v12 != NULL) {
            v10 = this->f0x10_32 == v12->f0x40_32;
            return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v10;
        }
        v13 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0))) + 156);
        v14 = (struct s_1420c1820_39 *)sub_144d9f7c0(v13);
        if (v14 == NULL) {
            return 0;
        }
        v15 = v14->f0x14a0_f32;
        if (v15 >= 2.001f) {
            v10 = this->f0x10_32 == 4;
            rbx = NULL;
            return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v10;
        }
        if (v15 >= 1.501f) {
            v10 = this->f0x10_32 == 3;
            rbx = NULL;
            return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v10;
        }
        v16 = this->f0x10_32;
        if (v15 >= 0.551f) {
            v10 = v16 == 2;
            rbx = NULL;
            return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v10;
        }
        v10 = v16 == 1;
        rbx = NULL;
        return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v10;
    }
    v17 = v1->f0x88_8;
    if (v17 >> 7 != this->f0x14_8) {
        return 0;
    }
    v7 = ((uint64_t)a2 & 0xffffffffffffff00) | ((v17 & 0x20) >> 5);
    v8 = v1->f0x48_32;
    v9 = sub_1415b8ee0(v8, v7);
    v10 = this->f0x10_32 == (uint32_t)v9;
    return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v10;
}
