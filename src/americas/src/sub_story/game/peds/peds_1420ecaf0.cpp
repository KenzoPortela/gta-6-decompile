#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ecaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401339a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1466029f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ecaf0_32 *v1;
    struct s_1420ecaf0_33 *v2;
    uint32_t v3, v9, v10, v14, v16;
    uint64_t v4, v6, v8, v11, v17, v19;
    int32_t v5, v7;
    struct s_144f3ea40_0 *v12;
    struct s_1420ecaf0_34 *v13;
    struct s_1420ecaf0_35 *v15;
    struct s_1420ecaf0_36 *v18;

    v1 = (struct s_1420ecaf0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420ecaf0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_32;
    if (v3 == this->f0x10_32) {
        v4 = v2->f0x3c0_64;
        if ((v4 >> 41) & 1) {
            v5 = v2->f0x3b8_32;
            if (v5 >= 1) {
                v6 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v6 << 2) + 850) << 16 == 0x1690000) {
                        return 1;
                    }
                    v6 = v6 + 1;
                } while ((uint64_t)v5 != v6);
            }
        }
        if (!((v4 >> 42) & 1)) {
            return 0;
        }
        v7 = v2->f0x3b8_32;
        if (v7 < 1) {
            return 0;
        }
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)((void *)v2)) + (v8 << 2) + 848);
            if ((v9 & 0xffff0000) == 0x16a0000) {
                v10 = v9;
                break;
            }
            v8 = v8 + 1;
            if ((uint64_t)v7 == v8) {
                v10 = 0xffffffff;
                break;
            }
        }
        return v10 != -1;
    }
    v11 = ((uint64_t)(sub_144e6ea00(a2, v3)));
    if (v11 == 0) {
        return 0;
    }
    v12 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    v13 = (struct s_1420ecaf0_34 *)sub_144f3ea40(v12, 361);
    if (v13 != NULL) {
        v14 = v13->f0x418_32;
        if (v14 != 0x1ffff) {
            v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
            if ((~v16 & v15->f0x30_32) == 0) {
                if ((v16 & 0x7fe0000) == (v14 & 0xfffe0000) && v15->f0x0_64 != 0) {
                    v17 = ((uint64_t)(sub_144f3a220(v14)));
                    if (v17 == v11) {
                        return 1;
                    }
                }
            }
        }
    }
    v18 = (struct s_1420ecaf0_36 *)sub_144f3ea40(v12, 362);
    if (v18 != NULL) {
        v19 = ((uint64_t)(sub_144f3a220(v18->f0x1d8_32)));
        return v19 == v11;
    }
    return 0;
}
