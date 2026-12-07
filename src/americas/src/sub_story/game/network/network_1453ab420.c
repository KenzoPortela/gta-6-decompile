#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453ab420.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/system/system_140515990.h"
#include "americas/src/sub_story/game/network/network_140734840.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/system/system_1452e7d70.h"
#include "americas/src/sub_story/game/physics/physics_1453ab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d41f0.h"

struct s_1453ab420_16 *sub_1453ab420(struct s_1453ab420_0 *a1, struct class_1461ecb50 *a2, uint8_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v5;
    uint8_t v4, v8;
    struct s_1453ab420_16 *v6;
    uint32_t v7;

    v1 = (void *)a5;
    v2 = *(uint64_u *)(a1->f0x0_64 + 968);
    if (v2 != (uint64_t)class_146208640__vf121) {
        if (v2 != (uint64_t)sub_14503f490) {
            v3 = ((fn_t)v2)(a1);
            v4 = v3;
        } else {
            v4 = 0;
        }
    } else {
        v5 = class_146208640__vf121((struct class_146208640 *)a1, a2);
        v4 = v5;
    }
    v6 = (struct s_1453ab420_16 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(a2, 80, 16);
    if (v6 != NULL) {
        sub_1453ab520(v6, a1, a2, a3);
    }
    if ((uint8_t)sub_1452e7d70(a1, v4) == 0) {
        return v6;
    }
    sub_140734840(v6, v4);
    v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 122))(a1, v6, 0);
    if (v7 != 0) {
        if (v7 == 2) {
            *(uint8_t *)v1 = 1;
        }
        sub_1456d41f0(v6);
    } else {
        v8 = *(uint8_t *)a4 + v6->f0x2c_8;
        if (v8 > 31) {
            sub_1447b73f0(v6);
        } else {
            *(uint8_t *)a4 = v8;
        }
    }
    return v6;
}
