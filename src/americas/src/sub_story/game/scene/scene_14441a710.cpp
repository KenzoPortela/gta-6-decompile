#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14441a710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/camera/camera_14441a5f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"

int32_t class_146609e30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441a710_32 *v1;
    struct s_14441a710_33 *v2;
    struct s_1450caf90_0 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    struct s_1450cb0e0_0 *v7;
    uint64_t local_88;
    uint8_t local_78[88];

    v1 = (struct s_14441a710_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14441a710_33 *)((void * (*)(FD_ANYARGS))sub_1450da490)(v1->f0x9c_32, 28);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1450caf90_0 *)v2->f0xbb0_64;
    local_88 = (uint64_t)v3;
    if (v3 != NULL) {
        sub_1450caf90(v3, &local_88);
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_78)), ((struct s_1404e9720_34 *)(((char *)((void *)v2)) + 3008)));
    *(uint64_u *)&local_78[80] = v2->f0xc10_64;
    *(uint128_t *)&local_78[64] = *(uint128_t *)(((char *)((void *)v2)) + 3072);
    if (this->f0x18_8 == 1) {
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_78)), ((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 400)), 1.1920929e-7f) == 0 || *(uint32_u *)&local_78[68] != v2->f0x1d0_32) {
            v4 = 0;
            v5 = 0;
            goto L_b10;
        }
    }
    v6 = *(uint32_u *)&local_78[76];
    v4 = !((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v6 >> 5) << 2) + 20) >> (v6 & 0x1f)) & 1);
    v5 = ((uint64_t)this & 0xffffffffffffff00) | 1;
L_b10:
    v7 = (struct s_1450cb0e0_0 *)local_88;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &local_88);
    }
    if (v4 == 0) {
        return v5;
    }
    return 0;
}
