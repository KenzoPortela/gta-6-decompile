#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a83e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4260.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a82f0.h"
#include "americas/src/sub_story/game/audio/audio_1412a8530.h"
#include "americas/src/sub_story/game/audio/audio_1412a8570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1370.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_1463b67e0::vf4(struct s_1400016d0_33 *a2, uint8_t a3)
{
    void *v1, *v7;
    uint32_t v2, v4;
    struct s_1404b8950_0 *v3;
    uint64_t v5, v6;
    uint8_t v8, v9, v10, v11, v12, v13, v14;
    struct s_142bde740_0 *v15;

    if (a2->f0x30_8 == 3) {
        if (((uint32_t)this->f0x30_16 & 0x180) == 0) {
            v1 = (void *)sub_144e6ea40(a2->f0x9c_32);
            if (v1 == NULL) {
                return;
            }
            v2 = this->f0x1c_32;
            if (v2 == 0) {
                v3 = (struct s_1404b8950_0 *)sub_144e6e9f0(v1);
                v4 = this->f0x18_32;
                sub_1404b8950(v3, this->f0x8_32, ((char *)((void *)this)) + 56, (uint16_t)((uint16_t)v4 != 0 ? v4 : 0x8000));
                ((struct class_1463b4280 *)((struct class_1463b4280 *)this))->vf4(a2, a3); return;
            }
            sub_1412a8530(v1, this->f0x8_32, this->f0x38_32, v2);
            ((struct class_1463b4280 *)((struct class_1463b4280 *)this))->vf4(a2, a3); return;
        }
    }
    v5 = sub_144d9fa40(a2->f0x9c_32);
    if (v5 == 0) {
        return;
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
                            return;
                        }
                        v9 = v14;
                    }
                }
            }
        }
    }
    v15 = ((struct s_140001140_32 *)(*(ptr_u *)(v5 + ((uint64_t)v9 << 3) + 160)));
    if (v15 == NULL) {
        return;
    }
    if ((this->f0x31_8 & 1) != 0) {
        sub_142bde740(v15, 0xe2c1b4ec, this->f0x38_32);
        ((struct class_1463b4280 *)((struct class_1463b4280 *)this))->vf4(a2, a3); return;
    }
    sub_141ad1370(((struct s_1400716e0_0 *)(((char *)((void *)v15)) + 168)), (uint64_t)this->f0x8_32 | 0x2deefadd00000000, this->f0x38_32, 2);
    ((struct class_1463b4280 *)((struct class_1463b4280 *)this))->vf4(a2, a3); return;
}
