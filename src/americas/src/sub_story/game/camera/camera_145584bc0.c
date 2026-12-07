#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_145ef5140.h"

void sub_145584bc0(struct s_145584bc0_0 *a1, uint32_t a2, uint32_t a3, struct s_145584bc0_3 *a4)
{
    void *v1, *v7, *v9, *v14, *v17, *v18, *v20, *v22;
    uint8_t v2;
    struct s_145584bc0_33 *v3;
    uint64_t v4, v5, v6, v10, v11, v12, v19, v21;
    uint32_t v8, v13, v15, v16;

    a4->f0x4_32 = 0;
    if (a2 != 1) {
        if (a2 != 0) {
            return;
        }
        v1 = (void *)a1->f0x30_64;
        if (v1 == NULL) {
            return;
        }
        v2 = *(uint8_t *)(v1 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
        if (v2 == 30) {
            return;
        }
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 160);
        if (v3 == NULL || (v3->f0x12_8 & 4) != 0) {
            return;
        }
        v4 = v3->f0x18_64;
        if (v4 == 0) {
            return;
        }
        v5 = 0;
        v6 = v4 + 224;
    } else {
        if (a3 <= 8) {
            v7 = (void *)a1 + ((uint64_t)a3 << 4);
            v8 = *(uint32_u *)(v7 + 692);
            if (v8 == 0) {
                return;
            }
            v9 = *(ptr_u *)(v7 + 696);
            v10 = (uint64_t)v8 << 3;
            v11 = 0;
            for (;;) {
                v12 = *(uint64_u *)(*(uint64_u *)(v9 + v11) + 80);
                if (v12 != 0) {
                    v13 = a4->f0x4_32;
                    if (v13 == a4->f0x0_32) {
                        v14 = (void *)a4 + 16;
                        v15 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                        if (v15 < 9) {
                            v16 = v13;
                            v17 = v14;
                        } else {
                            v17 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                            v16 = a4->f0x4_32;
                        }
                        if (v16 != 0) {
                            memcpy(v17, a4->f0x8_64, (uint64_t)v16 << 3);
                        }
                        v18 = (void *)a4->f0x8_64;
                        if (((v18 == NULL) | (v14 == v18)) == 0) {
                            sub_144d9c130(v18);
                        }
                        a4->f0x8_64 = (uint64_t)v17;
                        a4->f0x0_32 = v15;
                        v19 = a4->f0x4_32;
                    } else {
                        v19 = v13;
                        v17 = (void *)a4->f0x8_64;
                    }
                    a4->f0x4_32 = v19 + 1;
                    *(uint64_u *)(v17 + ((uint64_t)(uint32_t)v19 << 3)) = v12 + 224;
                }
                v11 = v11 + 8;
                if (v10 == v11) {
                    return;
                }
            }
        }
        if (a3 - 9 > 1) {
            return;
        }
        v20 = (void *)a1->f0x30_64;
        if (v20 == NULL) {
            return;
        }
        v21 = *(uint64_u *)(sub_144f124c0(v20, 0) + 576);
        if (v21 == 0) {
            return;
        }
        v5 = 0;
        v6 = v21 + 224;
    }
    if (a4->f0x0_32 == 0) {
        sub_145ef5140(a4, 1);
        v5 = a4->f0x4_32;
    }
    v22 = (void *)a4->f0x8_64;
    a4->f0x4_32 = v5 + 1;
    *(uint64_u *)(v22 + ((uint64_t)(uint32_t)v5 << 3)) = v6;
    return;
}
