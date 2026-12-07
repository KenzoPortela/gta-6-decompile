#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdbf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

int32_t sub_141fdbf10(struct s_141fdbf10_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_141fdbf10_32 *v2;
    struct s_141fdbf10_33 *v3;
    struct s_141fdbf10_34 *v4;
    uint8_t v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)sub_1451cada0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141fdbf10_32 *)sub_144f3a0f0(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450aae20(v2->f0xc4_32) == 0) {
        return 0;
    }
    v3 = (struct s_141fdbf10_33 *)v2->f0x10_64;
    v4 = (struct s_141fdbf10_34 *)v2->f0x28_64;
    if (v3 == NULL) {
        v5 = 1;
    } else if (a2 == 0) {
        v5 = 0;
    } else {
        v5 = v3->f0x4_32 != a2;
    }
    if (v4 != NULL && (v5 | (v4->f0x4_32 != a3)) == 0) {
        sub_1404832e0(v2, v4);
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
