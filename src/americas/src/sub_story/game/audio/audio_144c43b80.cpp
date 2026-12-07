#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c43b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/physics/physics_140657880.h"
#include "americas/src/sub_story/game/audio/audio_144c438a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void class_146715370::vf19(struct s_140657880_0 *a2, uint32_t a3)
{
    uint128_t v1;
    struct s_144c43b80_32 *v2;
    struct s_144c43b80_33 *v3;
    struct s_144c43b80_34 *v4;
    uint64_t v5, v6;
    void *v7;
    uint8_t v8, v9, v10, v11, v12, v13, v14;
    struct s_144c43b80_35 *v15;
    float v16;
    uint32_t v17;
    struct s_144c43b80_36 *v18;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint64_t local_40;

    if (a3 != 1) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 32) == 0) {
        return;
    }
    if ((a2->f0x88_8 & 0x20) != 0) {
        return;
    }
    v1 = VCALL(a2, 25)(a2);
    local_4c = 0;
    v2 = (struct s_144c43b80_32 *)this->f0x8_64;
    sub_145467f40(v2->f0x14_32, ((struct s_145467f50_1 *)(v2->f0x18_64)), v1, &local_4c);
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a2)) + 80)), &local_40);
    v3 = (struct s_144c43b80_33 *)local_40;
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3)   == 0) {
        return;
    }
    v4 = (struct s_144c43b80_34 *)sub_144dd0bd0(v3->f0x110_32);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_144d9fa40(v4->f0x9c_32);
    if (v5 == 0) {
        return;
    }
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v7 = (void *)(v5 + v6);
    v8 = *(uint8_t *)(((char *)(v7)) + 24);
    if (v8 != 30) {
        v9 = v8;
    } else {
        v10 = *(uint8_t *)(((char *)(v7)) + 25);
        if (v10 != 30) {
            v9 = v10;
        } else {
            v11 = *(uint8_t *)(((char *)(v7)) + 26);
            if (v11 != 30) {
                v9 = v11;
            } else {
                v12 = *(uint8_t *)(((char *)(v7)) + 27);
                if (v12 != 30) {
                    v9 = v12;
                } else {
                    v13 = *(uint8_t *)(((char *)(v7)) + 28);
                    if (v13 != 30) {
                        v9 = v13;
                    } else {
                        v14 = *(uint8_t *)(((char *)(v7)) + 29);
                        if (v14 == 30) {
                            return;
                        }
                        v9 = v14;
                    }
                }
            }
        }
    }
    v15 = ((struct s_1401139d0_34 *)(*(ptr_u *)(v5 + ((uint64_t)v9 << 3) + 160)));
    if (v15 != NULL) {
        this->f0x40_8 = 1;
        v16 = as_f32(local_4c);
        v17 = *(uint32_u *)(this->f0x8_64 + 32);
        sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_48)), 3);
        *(uint8_t *)&local_48[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v16), 255.0f, 0.5f)), 0, 32))));
        sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_48)));
        *(uint32_u *)&local_48[4] = v17;
        sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_48)));
        sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), v15->f0xd4_32, 8, ((uint64_t)(((char *)((void *)v15)) + 208)));
        v18 = (struct s_144c43b80_36 *)local_40;
        if (v18 != NULL) {
            v18->f0x4_64 = 0;
            v18->f0x4_64 = *(uint64_u *)local_48;
        }
        sub_140117740(((struct s_140117740_0 *)(&local_40)));
    }
    return;
}
