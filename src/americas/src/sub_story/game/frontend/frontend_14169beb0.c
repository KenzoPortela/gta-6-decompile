#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169beb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140736230.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6d990.h"
#include "americas/src/sub_story/game/scene/scene_14102e070.h"
#include "americas/src/sub_story/game/frontend/frontend_14102e100.h"
#include "americas/src/sub_story/game/weapons/weapons_141509f20.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_145218a50.h"
#include "americas/src/sub_story/game/frontend/frontend_145218ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145218b70.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"

void sub_14169beb0(uint64_t a1, struct s_14169beb0_1 *a2, struct s_14169beb0_2 *a3)
{
    struct s_14169beb0_32 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_20;
    uint64_t local_18;

    local_20 = (uint64_t)a2;
    v1 = (struct s_14169beb0_32 *)a2->f0x38_64;
    v1->f0x18_8 = v1->f0x18_8 | 0x40;
    sub_1454355a0(v1, 1);
    v2 = sub_144e258f0(a2);
    if (v2 != 0) {
        sub_14102e070(v2, -1.0f, 0, 1);
    }
    local_18 = (uint64_t)&local_20;
    v3 = sub_14150a0a0(a3->f0x8_64, a3->f0x40_64);
    sub_14169bf40(&local_18, (uint32_t)v3);
    v4 = sub_14150a0e0(a3->f0x8_64, a3->f0x40_64);
    sub_14169bf40(&local_18, (uint32_t)v4);
    return;
}

void sub_14169bf40(void *a1, uint32_t a2)
{
    struct s_144e25680_0 *v1;
    struct s_140736230_0 *v2;
    void *v3;
    uint64_t local_38;
    uint8_t local_30[10];

    if (a2 != -1) {
        v1 = *(ptr_u *)*(uint64_u *)a1;
        v2 = (struct s_140736230_0 *)sub_144e258f0(v1);
        if (v2 != NULL) {
            sub_144e25ab0(v2, local_30, a2);
            local_38 = 0;
            *(uint16_u *)&local_30[8] = 11;
            sub_1453f8770(v2, &local_38);
            v3 = (void *)sub_144e25a70(v2, a2);
            VCALL(v3, 124)(v3);
            v1 = *(ptr_u *)*(uint64_u *)a1;
        }
        sub_145218ac0(&local_38, v1, a2);
        sub_14102e100(*(uint64_u *)*(uint64_u *)a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_145218a50(*(uint64_u *)*(uint64_u *)a1, a2, 0xc0000000);
        sub_145218b70(*(uint64_u *)*(uint64_u *)a1, a2, 1.0f);
    }
    return;
}
