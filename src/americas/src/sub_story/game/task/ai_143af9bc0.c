#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143af9bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/peds/peds_140216de0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/text/text_141b117c0.h"
#include "americas/src/sub_story/game/task/ai_143af9e10.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_143af9bc0(struct s_143af9bc0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v10, v13, v14, v15;
    struct s_143af9bc0_32 *v2;
    void *v4, *v6;
    struct s_143af9bc0_33 *v9;
    uint64_t v11;
    struct s_143af9bc0_34 *v12;
    uint32_t local_5c;
    uint8_t local_58[32];

    v1 = a1->f0x90_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
        if ((~v5 & v2->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = v2->f0x8_32;
                    v8 = v3 * v7;
                    v9 = (struct s_143af9bc0_33 *)sub_144f3a1d0(*(uint32_u *)(v6 + v8 + 156));
                    if (v9 != NULL) {
                        v10 = v9->f0x18c4_32;
                        if ((uint8_t)sub_140216de0(v9->f0x18c0_32, v10) != 0) {
                            if (v10 == 0x1ffff) {
                                v11 = 0;
                            } else {
                                v12 = *(ptr_u *)&g_14abbe2e8;
                                v13 = v10 & 0x1ffff;
                                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                                if ((~v14 & v12->f0x30_32) != 0) {
                                    v11 = 0;
                                } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                                    v11 = 0;
                                } else {
                                    v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
                                }
                            }
                            if (v11 == sub_145310cd0(a1->f0x8_64)) {
                                v15 = (v8 / v7) & 0x1ffff;
                                local_5c = (*(uint32_u *)(v4 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                                *(ptr_u *)local_58 = &local_5c;
                                *(ptr_u *)&local_58[8] = (void *)sub_143af9e10;
                                *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
                                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, local_58);
                            }
                        }
                    }
                }
            }
        }
    }
    sub_141b117c0((void *)a1 + 144);
    sub_145353900(a1, 54);
    return;
}
