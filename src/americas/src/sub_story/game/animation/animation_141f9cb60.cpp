#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141f9cb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404b1fe0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

int32_t class_14625e170::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2, v3, v6, v7, v8, v10, v11, v16, v17;
    uint64_t v4, v12, v15, v20;
    struct s_141f9cb60_32 *v5;
    struct s_141f9cb60_36 *v9;
    struct s_141f9cb60_33 *v13;
    struct s_141f9cb60_34 *v14;
    struct s_141f9cb60_35 *v18;
    int32_t v19;
    struct s_141f9cb60_37 *v21;
    uint16_t v22;

    v1 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if (v1 > 7) {
        v2 = v1;
    } else {
        v3 = this->f0x130_32;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        if (v4 == (uint64_t)a2) {
            return 23;
        }
        v8 = this->f0x134_32;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                v12 = 0;
            } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v12 = 0;
            } else {
                v12 = v10 * v9->f0x8_32 + v9->f0x0_64;
            }
        } else {
            v12 = 0;
        }
        if (v12 == (uint64_t)a2) {
            return 23;
        }
        v13 = (struct s_141f9cb60_33 *)this->vt->vf173(this);
        if (v13 != NULL) {
            if (sub_144dd7510(a2->f0x9c_32) == (uint64_t)v13) {
                return 23;
            }
            v14 = (struct s_141f9cb60_34 *)sub_144db7b80(v13->f0x9c_32);
            if (v14 != NULL && (int32_t)v14->f0x14_32 < 0) {
                return 168;
            }
        }
        v15 = this->vt->vf174(this);
        if (v15 == 0) {
            if (a2 == NULL) {
                return 1;
            }
            v16 = a2->f0x9c_32;
        } else {
            v17 = a2->f0x9c_32;
            if (sub_144dd7510(v17) == v15) {
                return 23;
            }
            v16 = v17;
        }
        v18 = (struct s_141f9cb60_35 *)sub_144da10f0(v16);
        if (v18 == NULL) {
            return 1;
        }
        if ((v18->f0x3c1_8 & 0x40) == 0) {
            return 1;
        }
        v19 = v18->f0x3b8_32;
        if (v19 < 1) {
            return 1;
        }
        v20 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v18)) + (v20 << 2) + 850) << 16 == 0x8e0000) break;
            v20 = v20 + 1;
            if ((uint64_t)v19 == v20) {
                return 1;
            }
        }
        v21 = (struct s_141f9cb60_37 *)sub_144eb7510(((struct class_146628a10 *)(v18->f0x650_64)), 142);
        if (v21 == NULL) {
            v2 = 1;
        } else {
            v22 = v21->f0x298_16;
            if (((uint8_t)v22 & 1) != 0) {
                v2 = 1;
            } else {
                v21->f0x298_16 = v22 | 1;
                v2 = 1;
            }
        }
    }
    return v2;
}
