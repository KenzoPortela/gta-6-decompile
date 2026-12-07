#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c65c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/renderer/renderer_141025670.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t class_1467065b0::vf15(struct s_1401b17f0_34 *a2)
{
    void *v1;
    struct s_14023f610_0 *v2;
    uint64_t v3, v9, v12;
    uint32_t v4, v6, v7, v8, v10;
    uint8_t v5;
    bool v11;
    uint64_t local_20;

    if ((a2->f0x82_8 & 2) != 0) {
        return 0;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return 5;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_14023f610_0 *)local_20;
    if (v2 == NULL) {
        v3 = 5;
    } else {
        v3 = sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
        if ((uint32_t)v3 != 0) {
            return v3;
        }
        v4 = this->f0xac_32;
        if ((int8_t)v4 < 0) {
            v5 = v4;
        } else {
            sub_14065de60(((struct s_14065de60_0 *)(v2)), this);
            v6 = this->f0xac_32 | 0x80;
            this->f0xac_32 = v6;
            v5 = v6;
        }
        v7 = this->f0xa8_32;
        if (v7 == 2) {
            v3 = (uint64_t)((v5 & 0x40) == 0) * 5;
        } else if (v7 == 1) {
            v3 = 0;
        } else {
            if (v7 != 0) {
                return 5;
            }
            v8 = *(uint32_u *)&g_14ab43b60;
            v9 = *(uint32_u *)&g_14ab43b64;
            for (;;) {
                if ((uint32_t)v9 == v8) {
                    return 2;
                }
                v10 = atomic_cas32((uint64_t)&g_14ab43b64, (uint32_t)v9, (uint32_t)(v9 + 1));
                v11 = (uint32_t)v9 == v10;
                v12 = v11 ? (uint64_t)(uint32_t)v9 : (uint64_t)v10;
                if ((uint32_t)v9 != v10) {
                    v9 = v12;
                } else {
                    break;
                }
            }
            *(ptr_u *)(*(uint64_u *)&g_14ab43b68 + (v12 << 3)) = this;
            v3 = 2;
        }
    }
    return v3;
}
