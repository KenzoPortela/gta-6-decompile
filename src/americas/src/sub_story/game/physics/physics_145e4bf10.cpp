#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e4bf10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14440a530.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

int8_t class_146610df0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4bf10_32 *v1;
    uint64_t v2, v3, v13, v14, v15;
    void *v4, *v12;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_140066b50_0 *v16;
    uint8_t local_11;

    v1 = (struct s_145e4bf10_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    local_11 = 0;
    if (v1->f0x30_8 != 3 || this->f0x19_8 != 0) {
        v2 = sub_144d9fa40(v1->f0x9c_32);
        if (v2 == 0) {
            return 0;
        }
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v4 = (void *)(v2 + v3);
        v5 = *(uint8_t *)(((char *)(v4)) + 24);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v4)) + 25);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v4)) + 26);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v4)) + 27);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v4)) + 28);
                        if (v10 != 30) {
                            v6 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v4)) + 29);
                            if (v11 == 30) {
                                return 0;
                            }
                            v6 = v11;
                        }
                    }
                }
            }
        }
        v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
        if (v12 == NULL) {
            return 0;
        }
        v13 = sub_144ee4200(((struct s_1400716e0_0 *)(((char *)(v12)) + 168)), ((uint64_t)this->f0x1c_32 << 32) | this->f0x14_32, &local_11);
        if ((uint8_t)v13 == 0) {
            return 0;
        }
        v14 = (v13 & 0xffffffffffffff00) | local_11;
    } else {
        v15 = sub_144e6ea40(v1->f0x9c_32);
        if (v15 == 0) {
            return 0;
        }
        v16 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v15)));
        if ((uint8_t)sub_14044d3a0(v16, this->f0x14_32) == 0) {
            return 0;
        }
        v14 = sub_140066b50(v16, this->f0x14_32);
    }
    return (uint8_t)v14 == this->f0x18_8;
}
