#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14210b250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/scene/scene_141857420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int8_t sub_14210b250(struct s_14210b250_0 *a1, struct s_144e258f0_0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5, v7;
    struct s_14210b250_32 *v2;
    struct s_14210b250_33 *v3;
    uint32_t v4;
    struct s_14210b250_35 *v6;

    v1 = sub_141857420(a1->f0x170_64, a1->f0x178_16, a2, a3, 0, a4, 0);
    if (((a2 == NULL) | (v1 != 0)) != 0) {
        return v1 != 0;
    }
    v2 = (struct s_14210b250_32 *)sub_144e258f0(a2);
    if (v2 == NULL) {
        return (uint64_t)0 != 0;
    }
    v3 = (struct s_14210b250_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return (uint64_t)0 != 0;
    }
    v4 = v3->f0x4ac_32;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) == (uint16_t)(v4 >> 16)) {
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v7 = v6->f0x48_64;
            if (((v7 == 0) | ((v6->f0x154_8 & 1) == 0)) == 0) {
                v1 = sub_141857420(a1->f0x170_64, a1->f0x178_16, v7, a3, 0, a4, 0);
                return v1 != 0;
            }
        }
    }
    return (uint64_t)0 != 0;
}
