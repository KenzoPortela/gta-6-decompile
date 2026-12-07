#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210d260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/audio/audio_142047fa0.h"
#include "americas/src/sub_story/game/peds/peds_1437ebc00.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_14210d260(struct class_146663950 *a1)
{
    uint64_t v1, v2, v6;
    struct s_14210d260_32 *v3;
    uint32_t v4, v8, v9;
    struct s_14210d260_33 *v5;
    struct s_14210d260_34 *v7;
    void *v10;
    struct s_140c1c360_0 *v11;
    struct s_14210d260_35 *v12;

    a1->f0x340_8 = 0;
    if ((a1->f0x1cb_8 & 0x40) != 0) {
        v1 = a1->f0x4c0_64;
        if (!((v1 >> 27) & 1)) {
            a1->f0x4c0_64 = v1 | 0x8000000;
        }
    }
    v2 = sub_1403fb800(a1->f0x268_32);
    v3 = (struct s_14210d260_32 *)sub_141322050((uint32_t)v2);
    if (v3 != NULL) {
        memcpy((void *)a1 + 1592, (void *)v3 + 8, 136);
        a1->f0x6c0_32 = v3->f0x90_32;
        a1->f0x6c4_64 = v3->f0x94_64;
        a1->f0x6cc_64 = v3->f0x9c_64;
        a1->f0x6d4_8 = v3->f0xa4_8;
    }
    v4 = a1->f0x140_32;
    v5 = (struct s_14210d260_33 *)a1->f0x10_64;
    v6 = (uint64_t)v4 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) == v4 >> 22) {
                v9 = v7->f0x30_32;
                if ((v8 & v9) == v9) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = (struct s_140c1c360_0 *)sub_14074ba60(*(uint32_u *)(v10 + (uint32_t)v6 * v7->f0x8_32 + 156));
                        if (v11 != NULL) {
                            sub_1437ebc00(v11);
                        }
                    }
                }
            }
        }
    }
    v12 = (struct s_14210d260_35 *)sub_144dd7540(v5->f0x9c_32);
    if (v12 != NULL) {
        v12->f0x55c_32 = v12->f0x55c_32 | a1->f0x1b8_32;
        v12->f0x560_32 = v12->f0x560_32 | a1->f0x1bc_32;
        v12->f0x564_32 = v12->f0x564_32 | a1->f0x1c0_32;
        v12->f0x568_32 = v12->f0x568_32 | a1->f0x1c4_32;
        v12->f0x56c_32 = v12->f0x56c_32 | a1->f0x1c8_32;
        v12->f0x570_32 = v12->f0x570_32 | a1->f0x1cc_32;
    }
    return;
}
