#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142044b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/text/text_141240c80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0c90.h"

int8_t class_1464fc590::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142044b00_32 *v1;
    struct s_142044b00_33 *v2, *v3;
    uint32_t v4, v6;
    void *v5;
    struct s_142044b00_34 *v7;
    struct s_142044b00_35 *v8;
    uint8_t v9, v10;
    uint64_t v11;

    v1 = (struct s_142044b00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_142044b00_33 *)sub_144e587b0(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return this->f0x1c_8;
    }
    if (this->f0x18_8 == 1) {
        v3 = (struct s_142044b00_33 *)sub_1451540e0(v1->f0x9c_32, 1);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return this->f0x1c_8 ^ 1;
        }
    }
    v3 = (struct s_142044b00_33 *)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 1, 0))));
    if ((uint32_t)(uint64_t)v3 != 4) {
        v3 = (struct s_142044b00_33 *)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0))));
        if ((uint32_t)(uint64_t)v3 != 4) {
            v2 = v3;
            return this->f0x1c_8;
        }
    }
    if (this->f0x19_8 == 1) {
        v4 = v1->f0x9c_32;
        v5 = (void *)sub_144f3a1d0(v4);
        if (v5 == NULL) {
            v6 = v4;
            v7 = NULL;
        } else {
            v7 = (struct s_142044b00_34 *)sub_144f3a0a0(v5);
            v6 = v1->f0x9c_32;
        }
        v3 = (struct s_142044b00_33 *)sub_144d9f7c0(v6);
        if (v3 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_142044b00_35 *)v3->f0x1eb0_64;
        }
        v9 = 1;
        if (v7 != NULL) {
            v3 = (struct s_142044b00_33 *)sub_141241af0(((struct s_1404832b0_32 *)(v7->f0x8_64)), ((void *)(v7->f0x28_64)));
            if ((uint8_t)(uint64_t)v3 != 0) {
                v3 = (struct s_142044b00_33 *)sub_1411f9e80(v7->f0xc4_32);
                v9 = (uint8_t)(uint64_t)v3;
            }
        }
        if (v8 != NULL) {
            v10 = v8->f0x100_32 != 0x407ce5ef;
            v3 = (struct s_142044b00_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v10);
            if ((v9 | v10) == 0) {
                v2 = v3;
                return this->f0x1c_8;
            }
        }
    }
    if (this->f0x1a_8 == 1) {
        v3 = (struct s_142044b00_33 *)sub_1451e0c90(v1);
        if (v3 != NULL) {
            if ((v3->f0x19_8 & 0x20) != 0) {
                v3 = (struct s_142044b00_33 *)sub_144e6ea40(v1->f0x9c_32);
                if (v3 != NULL) {
                    v3 = (struct s_142044b00_33 *)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(v3))), 0xa9892a23);
                    if ((uint8_t)(uint64_t)v3 != 0) {
                        return this->f0x1c_8 ^ 1;
                    }
                }
            }
        }
    }
    if (this->f0x1b_8 == 1) {
        v11 = sub_140bd27a0(v1, ((struct s_1400016d0_33 *)(v2)), 0xf7550002);
        return this->f0x1c_8 == (uint8_t)v11;
    }
    v2 = v3;
    return this->f0x1c_8;
}
