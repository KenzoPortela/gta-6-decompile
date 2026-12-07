#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c2af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/system/system_140c4c140.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

void class_1465c8bb0::vf6()
{
    struct s_1420c2af0_32 *v1;
    uint64_t v2, v3;
    void *v4, *v12, *v13, *v14;
    uint8_t v5, v6, v7, v8, v9, v10, v11;

    v1 = (struct s_1420c2af0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v4 = (void *)(v2 + v3);
        v5 = *(uint8_t *)(((char *)(v4)) + 24);
        if (v5 == 30) {
            v6 = *(uint8_t *)(((char *)(v4)) + 25);
            if (v6 != 30) {
                v7 = v6;
            } else {
                v8 = *(uint8_t *)(((char *)(v4)) + 26);
                if (v8 != 30) {
                    v7 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v4)) + 27);
                    if (v9 != 30) {
                        v7 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v4)) + 28);
                        if (v10 != 30) {
                            v7 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v4)) + 29);
                            if (v11 == 30) goto L_b4;
                            v7 = v11;
                        }
                    }
                }
            }
        } else {
            v7 = v5;
        }
        v12 = *(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160);
        if (v12 != NULL) {
            sub_145147b60(((struct s_1400716e0_0 *)(((char *)(v12)) + 168)), 0x2deefadd57524d27, 2);
        }
    }
L_b4:
    if (this->f0x3c_8 == 1) {
        if (sub_1402096b0(v1, 0, 0, __noarg) == 0) {
            v13 = ((char *)((void *)this)) + 68;
            v14 = ((char *)((void *)this)) + 64;
            sub_143850c10(((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))), v14, v13, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}
