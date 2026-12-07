#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7b1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"

int8_t sub_142e7b1f0(struct s_142e7b1f0_0 *a1, uint32_t a2, void *a3, uint8_t a4, uint64_t a5)
{
    struct s_142e7b1f0_32 *v1;
    struct s_142e7b1f0_34 *v2;
    struct s_142e7b1f0_37 *v3;
    struct s_142e7b1f0_35 *v4;
    struct s_142e7b1f0_33 *v5;
    uint32_t v6;
    void *v7;
    uint32_t local_6c;
    uint8_t local_68[64];

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_142e7b1f0_32 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        v2 = (struct s_142e7b1f0_34 *)sub_144e258f0(a1);
        if (v2 == NULL) {
            v3 = (struct s_142e7b1f0_37 *)a1->f0x20_64;
            if (v3 == NULL) {
                return 0;
            }
            v4 = (struct s_142e7b1f0_35 *)sub_144e4c850(v3->f0x58_32, v3->f0x84_8);
            if (v4 == NULL) {
                return 0;
            }
        } else {
            v4 = (struct s_142e7b1f0_35 *)v2->f0x1a8_64;
        }
        v5 = *(ptr_u *)(v4->f0x18_64 + 24);
        if (v5 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_140047dc0(v5, a2, &local_6c) == 0) {
            return 0;
        }
    } else {
        v5 = (struct s_142e7b1f0_33 *)v1->f0x18_64;
        if (v5 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1400746e0(v1, a2, &local_6c) == 0) {
            return 0;
        }
        if (a4 == 0) {
            v6 = local_6c;
            v7 = (void *)a5;
            sub_144ec0a70(v1, v6, a3);
            sub_145026220(v1, v6, local_68);
            *(uint128_t *)v7 = *(uint128_t *)&local_68[48];
            return 1;
        }
    }
    sub_144f4f860(v5->f0x28_64, v5->f0x38_64, local_6c, a3);
    return 1;
}
