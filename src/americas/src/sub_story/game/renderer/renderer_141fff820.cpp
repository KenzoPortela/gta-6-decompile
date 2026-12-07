#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/physics/physics_1452f16a0.h"

uint64_t class_1463cf2e0::vf3(struct s_140001440_32 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7, v8, v9;
    struct s_141fff820_32 *v4;
    struct s_141fff820_33 *v5;
    uint64_t local_48;

    v1 = this->f0x20_32;
    if (v1 != 0) {
        if (a2 == NULL) {
            v2 = v1;
        } else {
            v3 = a2->f0x9c_32;
            if ((uint8_t)sub_1452f16a0(v3) == 0) {
                v2 = v1;
            } else {
                v4 = (struct s_141fff820_32 *)sub_144f12500(v3);
                if (v4 == NULL) {
                    v2 = v1;
                } else {
                    v5 = (struct s_141fff820_33 *)v4->f0x7d0_64;
                    if (v5 == NULL) {
                        v2 = v1;
                    } else {
                        v2 = this->f0x20_64;
                        if (v5->f0x64_32 != 0) {
                            v6 = 88;
                            v7 = 0;
                            do {
                                v8 = v5->f0x68_64 + v6;
                                ((fn_t)*(uint64_u *)v8)((v8 - 65) & 0xfffffffffffffff0, a2, v2);
                                v7 = v7 + 1;
                                v6 = v6 + 112;
                            } while (v7 < v5->f0x64_32);
                            v2 = this->f0x20_32;
                        }
                    }
                }
            }
        }
        sub_140073530(((struct class_14670d520 *)(&local_48)), (uint32_t)v2, this->f0x24_32);
        ((struct class_14670d520 *)((struct class_14670d520 *)&local_48))->vf3();
    }
    sub_14525fbb0(&local_48);
    v9 = local_48;
    this->f0x20_64 = v9;
    this->f0x28_32 = 0;
    return v9;
}
