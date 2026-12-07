#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c43d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/audio/audio_144c438a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146715370::vf20(void *a2, uint32_t a3)
{
    uint32_t v1, v19;
    struct s_144c43d70_33 *v2;
    struct s_144c43d70_34 *v3;
    uint64_t v4, v5, v16, v18;
    void *v6, *v15, *v21;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    struct s_144c43d70_35 *v14;
    float v17;
    struct s_144c43d70_36 *v20;
    uint64_t local_f0;
    uint8_t local_e8[24];
    uint64_t local_d0;

    if (a3 != 0) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 32) == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf17)(this)   == 0) {
        return;
    }
    if (this->f0x40_8 != 1) {
        return;
    }
    this->f0x40_8 = 0;
    v1 = this->f0x34_32;
    if (v1 == 0) {
        return;
    }
    if (v1 != this->f0x24_32) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)(a2)) + 80)), &local_d0);
    v2 = (struct s_144c43d70_33 *)local_d0;
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   == 0) {
        return;
    }
    v3 = (struct s_144c43d70_34 *)sub_144dd0bd0(v2->f0x110_32);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144d9fa40(v3->f0x9c_32);
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v6 = (void *)(v4 + v5);
    v7 = *(uint8_t *)(((char *)(v6)) + 24);
    if (v7 != 30) {
        v8 = v7;
    } else {
        v9 = *(uint8_t *)(((char *)(v6)) + 25);
        if (v9 != 30) {
            v8 = v9;
        } else {
            v10 = *(uint8_t *)(((char *)(v6)) + 26);
            if (v10 != 30) {
                v8 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v6)) + 27);
                if (v11 != 30) {
                    v8 = v11;
                } else {
                    v12 = *(uint8_t *)(((char *)(v6)) + 28);
                    if (v12 != 30) {
                        v8 = v12;
                    } else {
                        v13 = *(uint8_t *)(((char *)(v6)) + 29);
                        if (v13 == 30) {
                            return;
                        }
                        v8 = v13;
                    }
                }
            }
        }
    }
    v14 = ((struct s_1401139d0_34 *)(*(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160)));
    if (v14 == NULL || this->f0x34_32 == 0 || this->f0x24_32 == 0) {
        return;
    }
    v15 = *(ptr_u *)&g_14ab83db8;
    local_f0 = (uint64_t)v14 + 208;
    v16 = 1;
    for (;;) {
        v17 = *(float_u *)(this->f0x28_64 + (v16 << 2) - 4);
        v18 = *(uint64_u *)(this->f0x38_64 + (v16 << 3) - 8);
        v19 = *(uint32_u *)(this->f0x8_64 + 32);
        sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_e8)), 2);
        *(uint8_t *)&local_e8[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v17), 0.5f)), 0, 32))));
        sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_e8)));
        *(uint64_u *)&local_e8[8] = v18;
        *(uint32_u *)&local_e8[16] = v19;
        sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_e8)));
        sub_140117760(v15, ((struct s_140117760_1 *)(&local_d0)), v14->f0xd4_32, 24, local_f0);
        v20 = (struct s_144c43d70_36 *)local_d0;
        if (v20 != NULL) {
            v21 = ((char *)((void *)v20)) + 4;
            *(uint128_u *)v21 = 0;
            v20->f0x14_64 = 0;
            *(uint128_u *)v21 = *(uint128_u *)local_e8;
            v20->f0x14_64 = *(uint64_u *)&local_e8[16];
        }
        sub_140117740(((struct s_140117740_0 *)(&local_d0)));
        if (v16 >= this->f0x34_32) {
            return;
        }
        if (v16 < this->f0x24_32) {
            v16 = v16 + 1;
        } else {
            break;
        }
    }
    return;
}
