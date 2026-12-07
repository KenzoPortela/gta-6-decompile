#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455732f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/peds/peds_1451b8980.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5150.h"

int32_t class_1463d1380__vf13(uint64_t a1, struct s_1455732f0_1 *a2)
{
    struct s_1455732f0_32 *v1;
    struct class_1463d1380 *v2;
    uint64_t v3, v5, v6;
    uint8_t v4, v8, v9, v10, v11, v12, v13, v14;
    void *v7, *v15;
    uint32_t v16, v17;
    uint32_t local_c;

    v1 = (struct s_1455732f0_32 *)sub_144dd0bd0(a2->f0x28_32);
    v2 = *(ptr_u *)&g_14ab7ef10;
    v3 = (uint64_t)v2->vt->vf35;
    if (v3 != (uint64_t)class_1463d1380__vf35) {
        v4 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(v2, v3, class_1463d1380__vf35);
    } else {
        v4 = v2->f0x720_8;
    }
    if (v1 == NULL || v4 == 0) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v5 = sub_144d9fa40(v1->f0x9c_32);
    local_c = 0;
    if (v5 == 0) {
        return 0;
    }
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v7 = (void *)(v5 + v6);
    v8 = *(uint8_t *)(v7 + 24);
    if (v8 == 30) {
        v9 = *(uint8_t *)(v7 + 25);
        if (v9 != 30) {
            v10 = v9;
        } else {
            v11 = *(uint8_t *)(v7 + 26);
            if (v11 != 30) {
                v10 = v11;
            } else {
                v12 = *(uint8_t *)(v7 + 27);
                if (v12 != 30) {
                    v10 = v12;
                } else {
                    v13 = *(uint8_t *)(v7 + 28);
                    if (v13 != 30) {
                        v10 = v13;
                    } else {
                        v14 = *(uint8_t *)(v7 + 29);
                        if (v14 == 30) {
                            return 0;
                        }
                        v10 = v14;
                    }
                }
            }
        }
    } else {
        v10 = v8;
    }
    v15 = *(ptr_u *)(v5 + ((uint64_t)v10 << 3) + 160);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        sub_144efd710(v15 + 168, 0x833288fbb779eeff, &local_c);
        v17 = (uint32_t)sub_1451b8bc0(local_c);
        if (v17 > 4) {
            v16 = 0;
        } else {
            v16 = *(uint32_u *)(g_1463d2d9c + ((uint64_t)v17 << 2));
        }
    }
    return v16;
}
