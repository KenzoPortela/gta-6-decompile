#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_1404c8310.h"
#include "americas/src/sub_story/game/scene/scene_142786e40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/audio/audio_144ef6470.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/camera/camera_1453ff9c0.h"

int32_t class_1462ea990__vf10(struct class_1462ea990 *self, struct s_1401288e0_1 *a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t rax;
    uint8_t v1, v2, v4, v6, v8, v12;
    struct s_142786e40_1 *v3;
    uint64_t v5, v13, v16, v17, v19, v20;
    void *v7;
    uint32_t v9, v10, v11, v14, v21, v22, v23, v24, v25;
    uint16_t v15;
    uint128_t v18;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_142786e40_1 *)a8;
    v4 = a7;
    v5 = (rax & 0xffffffffffffff00) | v4;
    v6 = self->f0x214_8;
    if ((v6 & 0x20) == 0) {
        self->f0x215_8 = self->f0x215_8 & 0xcf;
    }
    self->f0x214_8 = v6 | 0x20;
    if (((uint8_t)a4 | v4) == 0) {
        v5 = sub_142786e40(self, v3);
    }
    ((struct class_1462ea920 *)((struct class_1462ea920 *)self))->vf10(a2, a3, (uint8_t)a4, v1, v2, (uint8_t)v5, ((uint64_t)(v3)));
    v7 = ((char *)((void *)self)) + 400;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) == 0) {
        *(uint128_t *)v7 = *(uint128_t *)(((char *)((void *)self)) + 16);
    }
    if ((uint8_t)a4 != 0) {
        v8 = a2->f0x30_8;
        if (v8 == 4) {
            if ((*(uint8_t *)a3 & 0x40) != 0) {
                v9 = self->f0x20c_32;
                if ((a2->f0xb0_8 & 2) != 0 || (a2->f0x34_32 & 1) == 0) {
                    v10 = v9 | 0x40;
                } else {
                    v10 = v9 & 0xffffffbf;
                }
                self->f0x20c_32 = v10;
            }
        } else if (v8 == 3) {
            v11 = *(uint32_u *)a3;
            if (((uint8_t)v11 & 8) == 0) {
                v12 = v11;
            } else {
                v13 = sub_144e3fa30(a2->f0x9c_32);
                self->f0x20c_32 = (self->f0x20c_32 & 0xfffffff7) + ((uint64_t)(uint8_t)v13 << 3);
                v12 = *(uint32_u *)a3;
            }
            if ((v12 & 0x20) != 0) {
                if ((uint8_t)sub_144e23920(a2->f0x9c_32) != 0) {
                    self->f0x20c_8 = self->f0x20c_8 | 0x20;
                } else if ((uint8_t)sub_144f54fe0(a2) == 0) {
                    self->f0x20c_8 = self->f0x20c_8 & 0xdf;
                } else {
                    self->f0x20c_8 = self->f0x20c_8 | 0x20;
                }
            }
            v14 = *(uint32_u *)a3;
            if (((uint8_t)v14 & 0x10) == 0) {
                v15 = v14;
            } else {
                v16 = sub_144eb1320(a2->f0x9c_32);
                self->f0x20c_32 = ((uint32_t)(uint8_t)v16 << 4) | (self->f0x20c_32 & 0xffffffef);
                v15 = *(uint32_u *)a3;
            }
            if (((uint8_t)v15 & 4) != 0) {
                v17 = sub_144db7b40(a2->f0x9c_32);
                self->f0x20c_32 = (self->f0x20c_32 & 0xfffffffb) + ((uint64_t)(uint8_t)v17 << 2);
                v15 = *(uint32_u *)a3;
            }
            if (((uint8_t)v15 & 2) != 0) {
                v18 = sub_1404c8310(a2);
                self->f0x20c_32 = (self->f0x20c_32 & 0xfffffffd) + ((uint64_t)(as_f32((uint32_t)v18) >= 0.0f) << 1);
                v15 = *(uint32_u *)a3;
            }
            if ((v15 >> 11) & 1) {
                v19 = sub_14534c870(a2);
                self->f0x20c_32 = ((uint32_t)(uint8_t)v19 << 11) | (self->f0x20c_32 & 0xfffff7ff);
                v15 = *(uint32_u *)a3;
            }
            if ((v15 >> 13) & 1) {
                v20 = sub_144ef6470(a2);
                v21 = self->f0x20c_32;
                if ((uint8_t)v20 == 0) {
                    v22 = v21 & 0xffffdfff;
                } else {
                    v22 = v21 | 0x2000;
                }
                self->f0x20c_32 = v22;
            }
        }
    }
    v23 = *(uint32_u *)a3;
    if ((v23 >> 8) & 1) {
        self->f0x20c_32 = (((uint32_t)self->f0x5c_8 & 4) << 6) | (self->f0x20c_32 & 0xfffffeff);
        v24 = *(uint32_u *)a3;
    } else {
        v24 = v23;
    }
    if ((v24 >> 12) & 1) {
        v25 = (((uint32_t)self->f0x5c_8 & 8) << 9) | (self->f0x20c_32 & 0xffffefff);
        self->f0x20c_32 = v25;
        v24 = v25;
    }
    return v24;
}
