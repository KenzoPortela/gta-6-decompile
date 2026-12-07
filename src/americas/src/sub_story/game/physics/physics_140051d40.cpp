#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/physics/physics_1431a90c0.h"
#include "americas/src/sub_story/game/physics/physics_1431a90f0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452173e0.h"

void class_14651fad0::vf2(void *a2)
{
    struct s_140051d40_32 *v1;
    struct s_140051d40_34 *v2;
    void *v3;
    struct s_144d9e2f0_0 *v4;
    uint64_t v5, v7;
    struct s_1452173e0_0 *v6;
    uint8_t local_48[34];

    if (*(uint32_u *)a2 != 3) {
        return;
    }
    v1 = (struct s_140051d40_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_144da60a0(((struct s_144cd75c0_0 *)(local_48)), ((char *)((void *)v1)) + (uint64_t)v1->f0x78_32 * 48 + 128, 26, 0x9184cb96);
    if (*(uint8_t *)&local_48[33] != 0) {
        return;
    }
    v2 = ((struct s_140051d40_34 *)(*(ptr_u *)*(uint64_u *)(v1->f0x1d0_64 + 8)));
    if (v2->f0x30_8 != 3) {
        return;
    }
    v3 = (void *)sub_144f12500(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    do {
        v4 = ((struct s_1400525e0_35 *)(*(ptr_u *)(*(uint64_u *)&local_48[8] + 40)));
        if (v4 == NULL) goto continue_b11;
        v5 = ((uint64_t)(sub_1431a90c0(v4)));
        if (v5 == 0 || *(uint32_u *)v5 == 0) goto continue_b11;
        sub_1451c3a70();
        v6 = (struct s_1452173e0_0 *)sub_1403004d0(*(uint32_u *)v5);
        if (v6 != NULL) {
            v7 = sub_1431a90f0(v4);
            sub_1452173e0(v6, v3, (uint8_t)v7, 0);
        }
    continue_b11:
        sub_144db7670(((struct s_144cd75c0_0 *)(local_48)));
    } while (*(uint8_t *)&local_48[33] != 1);
    return;
}
