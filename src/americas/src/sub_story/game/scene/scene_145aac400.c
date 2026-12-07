#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145aac400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3a60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_145aac400(struct s_145aac400_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;
    bool v4;
    uint128_t v5;
    uint32_t v6;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_145aac470(v1);
    v3 = sub_145aac4f0(v1);
    v4 = (uint8_t)v2 != 0;
    if (!v4 && (uint8_t)v3 == 0) {
        return v3;
    }
    if (v4) {
        v5 = 0x3dcccccd;
    } else {
        v5 = 0x3ca3d70a;
    }
    sub_14112d920(50, v5, 0);
    v6 = a2 == 0 ? a2 : *(uint32_u *)&g_14abbef40 + a2;
    a1->f0x5c_32 = v6;
    return (uint64_t)v6;
}

int8_t sub_145aac470(void *a1)
{
    struct s_145aac470_32 *v1;
    uint32_t v2;
    struct s_145aac470_35 *v3;
    struct s_145aac470_36 *v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = *(ptr_u *)(*(uint64_u *)(sub_144da6540(v2) + 4256) + 0x3d30);
    if (v3 == NULL) {
        v4 = (struct s_145aac470_36 *)sub_144dd7540(v2);
        if (v4 == NULL || (v4->f0x10_8 & 0x20) == 0) {
            return 0;
        }
        v3 = (struct s_145aac470_35 *)v4->f0x898_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    return (v3 == a1) & ((uint8_t)(v3->f0xfa_8 - 12) < 3);
}

int32_t sub_145aac4f0(struct s_14138ba40_0 *a1)
{
    struct s_145aac4f0_32 *v1;
    uint32_t v2;
    struct s_145aac4f0_35 *v3;
    struct s_145aac4f0_34 *v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = *(ptr_u *)(*(uint64_u *)(sub_144da6540(v2) + 4256) + 0x3d30);
    if (v3 == NULL) {
        v4 = (struct s_145aac4f0_34 *)sub_144dd7540(v2);
        if (v4 == NULL || (v4->f0x10_8 & 0x20) == 0) {
            return 0;
        }
        v3 = (struct s_145aac4f0_35 *)v4->f0x898_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    if ((uint8_t)(v3->f0xfa_8 - 12) <= 2) {
        return sub_14138ba40(a1, v3);
    }
    return 0;
}
