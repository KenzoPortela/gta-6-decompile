#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ccec00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_142cceb60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int8_t class_146361fa0::vf21(struct s_14004dc20_0 *a2, struct s_1401013c0_1 *a3)
{
    struct s_142ccec00_32 *v1;
    struct s_142ccec00_33 *v2;
    struct s_142ccec00_34 *v3;
    uint32_t v4, v6, v7;
    struct s_142ccec00_35 *v5;
    void *v8;

    v1 = (struct s_142ccec00_32 *)sub_144e6ea20(a2, this->f0x68_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_142ccec00_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_142ccec00_34 *)v2->f0x88_64;
        if (v3 == NULL) {
            sub_145224ba0(a3, v1, 0);
            return 1;
        }
        v4 = v3->f0x18_32;
        if (v4 == 0x1ffff) {
            sub_145224ba0(a3, v1, 0);
            return 1;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    v1 = ((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32));
                }
            }
        }
    }
    sub_145224ba0(a3, v1, 0);
    return 1;
}
