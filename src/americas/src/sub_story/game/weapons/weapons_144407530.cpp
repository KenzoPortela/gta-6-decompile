#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144407530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_144407440.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"

int8_t class_1466125f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144407530_32 *v1;
    struct s_144407530_34 *v2;
    struct s_144407530_33 *v3;
    uint16_t v4;
    uint64_t v5, v7, v8;
    void *v6;
    bool v9;

    v1 = (struct s_144407530_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_144407530_33 *)sub_144de6230(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = NULL;
        } else if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f9f020)(v3->f0x9c_32, 28)   == 0) {
                v2 = NULL;
            } else {
                v2 = (struct s_144407530_34 *)v3->f0x20_64;
                if (v2 != NULL) {
                    v4 = this->f0x20_16;
                    if (v4 == 0) {
                        v2 = NULL;
                    } else {
                        v5 = v2->f0x60_64;
                        v6 = (void *)this->f0x18_64;
                        v7 = (uint64_t)v4 - 1;
                        v8 = 0;
                        for (;;) {
                            v9 = *(uint64_u *)(((char *)(v6)) + (v8 << 3)) == v5;
                            v2 = (struct s_144407530_34 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v9);
                            if (v9) {
                                return (uint64_t)v2;
                            }
                            if (v7 != v8) {
                                v8 = v8 + 1;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        } else {
            v2 = NULL;
        }
    }
    return (uint64_t)v2;
}
