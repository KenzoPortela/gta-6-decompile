#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145205100.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/stats/stats_14034c500.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_145205100(struct class_14653e240 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_145205100_32 *v3;
    uint64_t v4, v5;
    void *v6;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    struct s_145205100_33 *v14;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)(a1->f0x860_64 + 342) == 1) {
        return v1;
    }
    v2 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v3 = (struct s_145205100_32 *)sub_1450f21c0(v2);
    if (v3 != NULL && (int32_t)(v3->f0x4ac_32 << 28) > 536870912) {
        return v1;
    }
    v4 = sub_144d9fa40(v2);
    if (v4 != 0) {
        v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
        v6 = (void *)(v4 + v5);
        v7 = *(uint8_t *)(v6 + 24);
        if (v7 == 30) {
            v8 = *(uint8_t *)(v6 + 25);
            if (v8 != 30) {
                v9 = v8;
            } else {
                v10 = *(uint8_t *)(v6 + 26);
                if (v10 != 30) {
                    v9 = v10;
                } else {
                    v11 = *(uint8_t *)(v6 + 27);
                    if (v11 != 30) {
                        v9 = v11;
                    } else {
                        v12 = *(uint8_t *)(v6 + 28);
                        if (v12 != 30) {
                            v9 = v12;
                        } else {
                            v13 = *(uint8_t *)(v6 + 29);
                            if (v13 == 30) goto L_b7;
                            v9 = v13;
                        }
                    }
                }
            }
        } else {
            v9 = v7;
        }
        v14 = *(ptr_u *)(v4 + ((uint64_t)v9 << 3) + 160);
        if (v14 != NULL) {
            if ((uint8_t)sub_14034c500(v14->f0x8_64) != 0) {
                return v1;
            }
        }
    }
L_b7:
    if ((a1->f0x220_8 & 1) != 0) {
        if ((uint8_t)sub_144dd11b0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
            return v1;
        }
    }
    return 0;
}
