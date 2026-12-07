#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14210dd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/network/network_1414955a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

void sub_14210dd90(struct class_146663950 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v10;
    struct s_14210dd90_32 *v2;
    uint64_t v3;
    struct s_14210dd90_33 *v4;
    void *v7;
    struct s_14210dd90_34 *v8;
    struct s_14210dd90_35 *v9;

    v1 = a1->f0x140_32;
    v2 = (struct s_14210dd90_32 *)a1->f0x10_64;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v1 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = (struct s_14210dd90_34 *)sub_1400f7490(*(uint32_u *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 156));
                        if (v8 != NULL) {
                            if ((uint8_t)sub_1451edeb0(v8->f0x8_64, a1->f0x318_32) != 0) {
                                sub_1414955a0((void *)v8 + 64, v2);
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x320_32 = a1->f0x318_32;
    a1->f0x318_32 = a2;
    v9 = (struct s_14210dd90_35 *)sub_144dd7540(v2->f0x9c_32);
    if (v9 != NULL) {
        v10 = v9->f0x5fc_32;
        if (v10 != a2) {
            v9->f0x600_32 = a2 == -1 ? a2 : v10;
        }
        v9->f0x5fc_32 = a2;
    }
    return;
}
