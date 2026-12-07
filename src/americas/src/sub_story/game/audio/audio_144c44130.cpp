#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c44130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/camera/camera_142bd0ce0.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/audio/audio_144c43620.h"
#include "americas/src/sub_story/game/audio/audio_144c43b80.h"
#include "americas/src/sub_story/game/audio/audio_144c44050.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void class_1467152c0::vf19(struct s_144c43620_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint128_t v2;
    struct s_144c44130_32 *v3;
    float v4;
    struct s_144c44130_33 *v5;
    struct s_144c44130_34 *v6;
    uint64_t v7, v8;
    void *v9;
    uint8_t v10, v11, v12, v13, v14, v15, v16;
    struct s_142bddb00_0 *v17;
    uint32_t local_34;
    uint64_t local_30;

    if (a3 != 0) {
        return;
    }
    if (((uint32_t)a2->f0x88_64 & 4) == 0) {
        return;
    }
    v1 = *(uint32_u *)(this->f0x8_64 + 32);
    if (v1 == 0) {
        return;
    }
    if (sub_142bd0ce0(v1) == 0) {
        return;
    }
    v2 = VCALL(a2, 25)(a2);
    local_34 = 0;
    v3 = (struct s_144c44130_32 *)this->f0x8_64;
    sub_145467f40(v3->f0x14_32, ((struct s_145467f50_1 *)(v3->f0x18_64)), v2, &local_34);
    v4 = as_f32(local_34);
    if (!(v4 > 0.0f)) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a2)) + 80)), &local_30);
    v5 = (struct s_144c44130_33 *)local_30;
    if (v5 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 17))(v5)   == 0) {
        return;
    }
    v6 = (struct s_144c44130_34 *)sub_144dd0bd0(v5->f0x110_32);
    if (v6 == NULL) {
        return;
    }
    v7 = sub_144d9fa40(v6->f0x9c_32);
    if (v7 == 0) {
        return;
    }
    v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v9 = (void *)(v7 + v8);
    v10 = *(uint8_t *)(((char *)(v9)) + 24);
    if (v10 != 30) {
        v11 = v10;
    } else {
        v12 = *(uint8_t *)(((char *)(v9)) + 25);
        if (v12 != 30) {
            v11 = v12;
        } else {
            v13 = *(uint8_t *)(((char *)(v9)) + 26);
            if (v13 != 30) {
                v11 = v13;
            } else {
                v14 = *(uint8_t *)(((char *)(v9)) + 27);
                if (v14 != 30) {
                    v11 = v14;
                } else {
                    v15 = *(uint8_t *)(((char *)(v9)) + 28);
                    if (v15 != 30) {
                        v11 = v15;
                    } else {
                        v16 = *(uint8_t *)(((char *)(v9)) + 29);
                        if (v16 == 30) {
                            return;
                        }
                        v11 = v16;
                    }
                }
            }
        }
    }
    v17 = ((struct s_142bddb00_0 *)(*(ptr_u *)(v7 + ((uint64_t)v11 << 3) + 160)));
    if (v17 != NULL) {
        sub_142bddb00(v17, *(uint32_u *)(this->f0x8_64 + 32), f32_min_x86(v4, 1.0f));
    }
    return;
}
