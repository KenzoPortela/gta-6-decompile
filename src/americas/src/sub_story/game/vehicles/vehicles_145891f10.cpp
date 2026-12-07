#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145891f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/control/control_141125a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187210.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/task/ai_1433b7870.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/system/system_1452274a0.h"

int32_t class_1463fe3b0::vf4(struct s_145891f10_1 *a2)
{
    struct s_145891f10_32 *v1;
    struct s_145891f10_33 *v2;
    uint64_t v3, v6;
    struct s_145891f10_34 *v4;
    struct s_145891ff0_0 *v5;
    uint8_t local_e8[190];

    v1 = (struct s_145891f10_32 *)a2->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145891f10_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 114) {
        v3 = 0;
    } else {
        sub_141134ca0(((struct s_141134ca0_0 *)(local_e8)));
        v4 = (struct s_145891f10_34 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        if (v4 != NULL) {
            VCALL(v2, 109)(v2, v4, local_e8);
        }
        sub_141187210(this->f0x8_32, ((struct s_1400f9670_36 *)(local_e8)));
        v5 = (struct s_145891ff0_0 *)sub_144fdf400(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = ((uint64_t)(sub_145891ff0(v5, ((struct class_14621da60 *)(v2)))));
            if (v6 != 0) {
                *(uint32_u *)&local_e8[128] = *(uint32_u *)v6;
            }
        }
        *(uint32_u *)&local_e8[152] = 4;
        *(uint8_t *)&local_e8[189] = 1;
        v3 = sub_141187220(((struct s_140e5e5d0_1 *)(local_e8)), v4->f0x9c_32);
    }
    return v3;
}

void *sub_145891ff0(struct s_145891ff0_0 *a1, struct s_145891ff0_1 *a2)
{
    struct s_145891ff0_32 *v1;
    uint32_t v2, v4, v5, v8, v9;
    int64_t v3;
    void *v6;
    uint64_t v7;
    uint128_t local_28;

    v1 = (struct s_145891ff0_32 *)a1->f0xd40_64;
    v2 = a2->f0x38_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = a2->f0x10_32;
    }
    v4 = *(uint32_u *)(((char *)(sub_1452274a0(((void *)(v1->f0x18_64)), v1->f0x20_16, v3))) + 56);
    v5 = (uint32_t)sub_145892080(v4, a2->f0x74_32);
    if (v5 > 4) {
        return NULL;
    }
    v6 = ((char *)((void *)a1)) + *(uint64_u *)(g_146520320 + ((uint64_t)v5 << 3));
    v7 = a1->f0x8_64 & 0xfffffffffffffff0;
    v8 = *(uint32_u *)(v7 + 156);
    local_28 = *(uint128_t *)(v7 + 112);
    v9 = (uint32_t)sub_141125a10(a2, &local_28, v8);
    if (v9 == 1) {
        return v6;
    }
    if (v9 == 3) {
        return ((char *)(v6)) + 8;
    }
    if (v9 == 2) {
        return ((char *)(v6)) + 4;
    }
    return NULL;
}

int32_t sub_145892080(uint32_t a1, uint32_t a2)
{
    return a2 != -1 ? a2 : a1;
}
