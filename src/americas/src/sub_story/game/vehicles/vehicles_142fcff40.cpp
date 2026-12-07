#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcff40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4260.h"
#include "americas/src/sub_story/game/audio/audio_1412a8570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcfd30.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"

void class_1463b4370::vf4(struct s_1400016d0_33 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    void *v3, *v11, *v12;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    uint32_t v13, v15;
    struct s_14017c310_0 *v14;

    if (a2->f0x30_8 != 3 || (int8_t)this->f0x30_8 < 0) {
        v1 = sub_144d9fa40(a2->f0x9c_32);
        if (v1 == 0) {
            return;
        }
        v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v3 = (void *)(v1 + v2);
        v4 = *(uint8_t *)(((char *)(v3)) + 24);
        if (v4 != 30) {
            v5 = v4;
        } else {
            v6 = *(uint8_t *)(((char *)(v3)) + 25);
            if (v6 != 30) {
                v5 = v6;
            } else {
                v7 = *(uint8_t *)(((char *)(v3)) + 26);
                if (v7 != 30) {
                    v5 = v7;
                } else {
                    v8 = *(uint8_t *)(((char *)(v3)) + 27);
                    if (v8 != 30) {
                        v5 = v8;
                    } else {
                        v9 = *(uint8_t *)(((char *)(v3)) + 28);
                        if (v9 != 30) {
                            v5 = v9;
                        } else {
                            v10 = *(uint8_t *)(((char *)(v3)) + 29);
                            if (v10 == 30) {
                                return;
                            }
                            v5 = v10;
                        }
                    }
                }
            }
        }
        v11 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        if (v11 == NULL) {
            return;
        }
        sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v11)) + 168)), (uint64_t)this->f0x8_32 | 0x2deefadd00000000, this->f0x38_32, 2);
    } else {
        v12 = (void *)sub_144e6ea40(a2->f0x9c_32);
        if (v12 == NULL) {
            return;
        }
        v13 = this->f0x1c_32;
        if (v13 == 0) {
            v14 = (struct s_14017c310_0 *)sub_144e6e9f0(v12);
            v15 = this->f0x18_32;
            sub_14017c310(v14, this->f0x8_32, ((char *)((void *)this)) + 56, (uint16_t)((uint16_t)v15 != 0 ? v15 : 0x8000));
        } else {
            sub_140917780(v12, this->f0x8_32, this->f0x38_32, v13);
        }
    }
    ((struct class_1463b4280 *)((struct class_1463b4280 *)this))->vf4(a2, a3); return;
}
