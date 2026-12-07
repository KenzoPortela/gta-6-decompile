#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e4cb0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"

int8_t class_146610d90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e4cb0_32 *v1;
    uint64_t v2, v5, v6;
    struct s_1401ff310_0 *v3;
    uint128_t v4;
    void *v7, *v15;
    uint8_t v8, v9, v10, v11, v12, v13, v14;
    float v16, v17;
    bool v18;
    uint32_t local_14;

    v1 = (struct s_1420e4cb0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    local_14 = 0xbf800000;
    if (v1->f0x30_8 == 3) {
        if (this->f0x26_8 == 0) {
            v2 = sub_144e6ea40(v1->f0x9c_32);
            if (v2 == 0) {
                return 0;
            }
            v3 = (struct s_1401ff310_0 *)sub_144e6e9f0(((void *)(v2)));
            if ((uint8_t)sub_1401ff310(v3, this->f0x14_32) != 0) {
                v4 = sub_1401ff510(v3, this->f0x14_32);
                goto L_b17;
            }
            return 0;
        }
    }
    v5 = sub_144d9fa40(v1->f0x9c_32);
    if (v5 == 0) {
        return 0;
    }
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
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
                            return 0;
                        }
                        v9 = v14;
                    }
                }
            }
        }
    }
    v15 = *(ptr_u *)(v5 + ((uint64_t)v9 << 3) + 160);
    if (v15 == NULL) {
        return 0;
    }
    sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v15)) + 168)), this->f0x14_64, &local_14);
    v4 = local_14;
L_b17:
    v16 = this->f0x1c_f32;
    if (as_f32((uint32_t)v4) > v16) {
        v17 = this->f0x20_f32;
        if (v17 > as_f32((uint32_t)v4)) {
            return 1;
        }
        return !f32_lessgreater(as_f32((uint32_t)v4), v17) & !f32_unordered(as_f32((uint32_t)v4), v17) & this->f0x25_8;
    }
    v18 = f32_unordered(as_f32((uint32_t)v4), v16);
    if (f32_lessgreater(as_f32((uint32_t)v4), v16) || v18) {
        return 0;
    }
    if (this->f0x24_8 == 0) {
        return 0;
    }
    v17 = this->f0x20_f32;
    if (v17 > as_f32((uint32_t)v4)) {
        return 1;
    }
    return !f32_lessgreater(as_f32((uint32_t)v4), v17) & !f32_unordered(as_f32((uint32_t)v4), v17) & this->f0x25_8;
}
