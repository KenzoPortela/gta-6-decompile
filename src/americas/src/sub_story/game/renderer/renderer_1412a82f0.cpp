#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a82f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1463b67e0::vf6(struct s_140051d40_34 *a2)
{
    uint64_t v1, v2, v12, v13;
    void *v3, *v11;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_1401ff310_0 *v14;
    uint8_t local_c[4];

    if (a2->f0x30_8 != 3 || ((uint32_t)this->f0x30_16 & 0x180) != 0) {
        v1 = sub_144d9fa40(a2->f0x9c_32);
        if (v1 == 0) {
            return 0;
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
                                return 0;
                            }
                            v5 = v10;
                        }
                    }
                }
            }
        }
        v11 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        if (v11 != NULL) {
            if ((this->f0x31_8 & 1) != 0) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
            v12 = sub_1406e9ce0(((struct s_1400716e0_0 *)(((char *)(v11)) + 168)), (uint64_t)this->f0x8_32 | 0x2deefadd00000000, local_c);
            return v12;
        }
    } else {
        v13 = sub_144e6ea40(a2->f0x9c_32);
        if (v13 != 0) {
            v14 = (struct s_1401ff310_0 *)sub_144e6e9f0(((void *)(v13)));
            return sub_1401ff310(v14, this->f0x8_32);
        }
    }
    return 0;
}
