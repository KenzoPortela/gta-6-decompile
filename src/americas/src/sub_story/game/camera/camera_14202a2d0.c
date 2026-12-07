#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14202a2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"

int32_t sub_14202a2d0(struct s_14202a2d0_0 *a1, struct s_14202a2d0_1 *a2, void *a3)
{
    uint64_t v1, v5;
    uint32_t v2, v3;
    struct s_14202a2d0_35 *v4;
    struct s_14202a2d0_32 *v6;
    struct s_14202a2d0_33 *v7;

    *(uint8_t *)a3 = 0;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        sub_140004b40(&g_1499aaa48);
        v2 = a2->f0x9c_32;
        v3 = a1->f0x1798_32;
        if (v3 != 0) {
            v4 = *(ptr_u *)(a1->f0x1790_64 + ((uint64_t)(v2 % v3) << 3));
            if (v4 == NULL) {
                v5 = v2;
                v1 = 0;
            } else {
                while (v2 != v4->f0x0_32) {
                    v4 = (struct s_14202a2d0_35 *)v4->f0x8_64;
                    if (v4 == NULL) {
                        v5 = v2;
                        v1 = 0;
                        goto L_b3;
                    }
                }
                if (a1->f0x17a0_32 == 1 || v4->f0x4_8 != 0) {
                    *(uint8_t *)a3 = v4->f0x5_8;
                    v5 = a2->f0x9c_32;
                    v1 = 1;
                } else {
                    v5 = v2;
                    v1 = 0;
                }
            }
        } else {
            v5 = v2;
            v1 = 0;
        }
    L_b3:
        v6 = (struct s_14202a2d0_32 *)sub_144e23c00(v5);
        if (v6 != NULL) {
            v7 = (struct s_14202a2d0_33 *)sub_1452efd90(v6->f0x48_32);
            if (v7 != NULL) {
                if (*(uint8_t *)(v7->f0x50_64 + 133) == 1) {
                    *(uint8_t *)a3 = 0;
                    v1 = (v1 & 0xffffffffffffff00) | 1;
                }
            }
        }
        sub_144d9dab0(&g_1499aaa48);
    }
    return v1;
}
