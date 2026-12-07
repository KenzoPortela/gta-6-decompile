#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d74dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140203f50.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/stats/stats_145b5afe0.h"

void class_146336cf0__vf6(uint64_t a1, struct s_141d74dc0_1 *a2, struct s_141d74dc0_2 *a3)
{
    struct s_141d74dc0_32 *v1;
    uint32_t v2, v8, v11, v12;
    uint64_t v3, v4, v9;
    void *v5, *v13;
    float v6;
    bool v7;
    struct s_141d74dc0_33 *v10;
    struct s_141d74dc0_34 *v14;
    uint8_t v15;

    v1 = (struct s_141d74dc0_32 *)a2->f0x18_64;
    if (v1->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)sub_1450c9890(v1->f0x9c_32) == 0) {
        if ((uint8_t)sub_140203f50(v1) == 0) {
            return;
        }
    }
    v2 = a3->f0x1c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 * 120;
    v4 = 0;
    for (;;) {
        v5 = (void *)a3 + v4;
        v6 = *(float_u *)(v5 + 80);
        v7 = f32_unordered(v6, 0.0f);
        if (f32_lessgreater(v6, 0.0f) || v7) {
            v8 = *(uint32_u *)(v5 + 48);
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 != 0x1ffff) {
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) == v12) {
                            v13 = (void *)v10->f0x0_64;
                            if (v13 != NULL) {
                                v14 = v13 + (uint32_t)v9 * v10->f0x8_32;
                                v15 = *(uint8_t *)((void *)v14 + 48);
                                if (v15 != 3) {
                                    if (v15 != 2) goto L_b8;
                                    v14 = (struct s_141d74dc0_34 *)sub_144eb3750(v14->f0x9c_32);
                                    if (v14 == NULL) goto L_b8;
                                }
                                if ((uint8_t)sub_144e238f0(v14->f0x9c_32) != 0) {
                                    sub_145b5afe0(v1, v6);
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b8:
        v4 = v4 + 120;
        if (v3 == v4) break;
    }
    return;
}
