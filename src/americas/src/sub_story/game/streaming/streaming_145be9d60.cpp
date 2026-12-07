#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/network/network_141c86b00.h"
#include "americas/src/sub_story/game/network/network_141de2e50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

__regs_t class_1465d7e50__vf1(uint64_t a1, struct s_145be9d60_1 *a2)
{
    uint128_t xmm0;
    struct s_145be9d60_32 *v1;
    struct s_145be9d60_33 *v2;
    struct s_145be9d60_34 *v3;
    uint64_t v4;
    struct s_1404b8950_0 *v5;
    uint32_t v6, v8;
    struct s_145be9d60_36 *v7;
    uint32_t local_14;

    v1 = (struct s_145be9d60_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = (struct s_145be9d60_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = (struct s_145be9d60_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v3 = (struct s_145be9d60_34 *)v2->f0x10_64;
        if (v3 == NULL) {
            return __regs(  (uint64_t)v2,   xmm0);
        }
    }
    v2 = (struct s_145be9d60_33 *)((void * (*)(FD_ANYARGS))sub_141c86b00)(v3->f0x20_64,   &xmm0);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v4 = sub_144e6ea40(v1->f0x9c_32);
    if (v4 != 0) {
        v5 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v4)));
        local_14 = *(uint32_u *)(((char *)((void *)v2)) + 136);
        sub_1404b8950(v5, 0x33247b79, &local_14, 2);
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf40(0, 0, 0);
        sub_141de2e50(v1->f0x9c_32);
        v6 = v1->f0x9c_32;
        v7 = (struct s_145be9d60_36 *)sub_144e63d10(v6);
        if (v7 == NULL) {
            v8 = v6;
        } else {
            v7->f0x237_8 = v7->f0x237_8 & 0xef;
            v8 = v1->f0x9c_32;
        }
        return __tailcall(sub_140fc33c0(((struct s_140fc3090_32 *)(sub_144d9f7c0(v8)))));
    }
    return __regs(  v4,   xmm0);
}
