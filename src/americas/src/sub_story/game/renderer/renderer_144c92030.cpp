#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c92030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/task/ai_144839e20.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t class_14670cd30::sub_144c92030(uint8_t a2)
{
    void *v1, *v4, *v12;
    struct s_144c92030_32 *v2;
    uint64_t v3, v13;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c92030_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v2 != NULL) {
        v2 = (struct s_144c92030_32 *)sub_144d9fa40(v2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v4 = ((char *)((void *)v2)) + v3;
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
                                if (v11 == 30) goto L_b14;
                                v6 = v11;
                            }
                        }
                    }
                }
            }
            v12 = *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v6 << 3) + 160);
            if (v12 != NULL) {
                v2 = (struct s_144c92030_32 *)this->f0x8_64;
                v13 = ((uint64_t)*(uint32_u *)*(uint64_u *)(((char *)((void *)v2)) + 72) << 32) | *(uint32_u *)(((char *)((void *)v2)) + 56);
                if (v13 != 0) {
                    if (*(uint8_t *)(((char *)((void *)v2)) + 61) != 1) {
                        if (this->f0x99_8 == 1) {
                            v2 = (struct s_144c92030_32 *)sub_144f7bd40(((struct s_1400716e0_0 *)(((char *)(v12)) + 168)), v13, this->f0x98_8, 2);
                        }
                    } else {
                        v2 = (struct s_144c92030_32 *)sub_144839e20(((struct s_1400716e0_0 *)(((char *)(v12)) + 168)), v13, 2);
                    }
                }
            }
        }
    }
L_b14:
    if (a2 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_144c92030_32 *)sub_141191450(((struct s_141191450_0 *)(local_20)), this);
    }
    return (uint64_t)v2;
}
