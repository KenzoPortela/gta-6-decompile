#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420e7c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t class_14660b090::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e7c60_32 *v1;
    struct s_1420e7c60_33 *v2;
    struct s_1420e7c60_34 *v3;
    uint128_t v4;
    struct s_1420e7c60_35 *v5;
    uint64_t v6, v8;
    uint32_t v7;

    v1 = (struct s_1420e7c60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e7c60_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420e7c60_34 *)v2->f0x90_64;
    v4 = *(uint128_u *)(v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_14abb6900);
    if (v4 == *(uint128_u *)&g_14abb6900) {
        return this->f0x18_8;
    }
    v2 = (struct s_1420e7c60_33 *)sub_140a1bb10(((struct s_1405322e0_0 *)(((char *)((void *)v2)) + 88)), (uint64_t)v4, (uint64_t)(v4 >> 64), 1);
    v5 = (struct s_1420e7c60_35 *)v2->f0x0_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x30_32;
    }
    if (v2->f0x20_32 == -1) {
        if (v3 == NULL) {
            return this->f0x18_8;
        }
        v6 = v3->f0x30_32;
    }
    v7 = this->f0x14_32;
    if (v7 != 0xe33eec99 && v7 != 0) {
        return v7 == (uint32_t)v6;
    }
    v8 = sub_140087aa0(v6);
    return (uint8_t)v8 ^ 1;
}
