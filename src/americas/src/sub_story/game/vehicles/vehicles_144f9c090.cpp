#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9c090.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/camera/camera_14203f350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9c170.h"
#include "americas/src/sub_story/game/task/ai_144f9c190.h"
#include "americas/src/sub_story/game/physics/physics_144fdddd0.h"
#include "americas/src/sub_story/game/physics/physics_144fddde0.h"

void class_146488470::vf7(struct s_140003910_0 *a2, struct s_140003910_0 *a3)
{
    struct s_144f9c090_32 *v1;
    uint16_t v2, v9;
    void *v3, *v10;
    uint64_t v4, v5, v7, v11, v12;
    struct class_1466a69c0 *v6;
    struct s_144f9c190_0 *v8;
    struct s_144f9c090_33 *v13;
    struct s_144f9c090_34 *v14;
    struct s_144f9c190_0 *v15;

    v1 = (struct s_144f9c090_32 *)sub_1400fd510(this->f0x8_32, this->f0xc_32);
    if (v1 == NULL || (v1->f0x10_8 & 1) != 0) {
        return;
    }
    v2 = v1->f0x20_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x18_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct class_1466a69c0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            v7 = (uint64_t)v6->vt->vf1;
            if (v7 != (uint64_t)class_1466a69c0__vf1) {
                v8 = (struct s_144f9c190_0 *)((fn_t)v7)(v6);
            } else {
                v8 = (struct s_144f9c190_0 *)class_1466a69c0__vf1(v6);
            }
            sub_144f9c190(v8, a2, a3);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v9 = v1->f0x30_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)v1->f0x28_64;
    v11 = (uint32_t)v9 << 3;
    v12 = 0;
    do {
        v13 = ((struct s_140189130_33 *)(*(ptr_u *)(((char *)(v10)) + v12)));
        v14 = (struct s_144f9c090_34 *)sub_144fddde0(v13->f0x40_32, v13->f0x44_32);
        if (v14 != NULL) {
            v15 = (struct s_144f9c190_0 *)sub_144fdddd0(v14->f0x14_32, v14->f0x18_32);
            sub_144f9c190(v15, a2, a3);
        }
        v12 = v12 + 8;
    } while (v11 != v12);
    return;
}
