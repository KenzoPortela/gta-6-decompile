#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c07b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b860.h"
#include "americas/src/sub_story/game/script/script_1419f9f80.h"
#include "americas/src/sub_story/game/network/network_141a4f2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void class_1463cb698::vf1()
{
    sub_1430c07c0(((struct class_1466503a0 *)(this->f0x20_64))); return;
}

void sub_1430c07c0(struct class_1466503a0 *a1)
{
    struct s_1430c07c0_32 *v1;
    struct s_1430c07c0_34 *v2;
    struct s_1430c07c0_36 *v3;
    uint32_t v4;

    if (a1->f0xb28_64 != 0) {
        v1 = (struct s_1430c07c0_32 *)a1->f0x10_64;
        v2 = (struct s_1430c07c0_34 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 48))), 0);
        sub_140f7b860(v2, 1, 1, 0.0, 0x3e087fcc, 0, 0, 0);
        sub_141a4f2f0(((void *)(*(uint64_u *)(v2->f0x1d0_64 + 8))), ((struct s_140034e90_1 *)(a1->f0xb28_64)));
        sub_1430c0890(((struct s_1430c0890_0 *)(a1->f0x930_64)), v1);
        v3 = (struct s_1430c07c0_36 *)a1->f0xb28_64;
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
        a1->f0xb28_64 = 0;
        a1->f0xb9b_8 = a1->f0xb9b_8 | 0x80;
    }
    return;
}

void sub_1430c0890(struct s_1430c0890_0 *a1, struct s_1430c0890_1 *a2)
{
    v256_t v1;
    struct s_1430c0890_33 *v2;
    struct s_1430c0890_34 *v3;
    uint32_t v4;
    uint128_t v5, v6;
    uint8_t local_78[64];
    uint8_t local_38[12];

    if (*(uint8_t *)(a1->f0x548_64 + 311) != 1) {
        return;
    }
    v1 = *(v256_u *)(((char *)((void *)a1)) + 1520);
    *(v256_u *)&local_78[32] = *(v256_u *)(((char *)((void *)a1)) + 1552);
    *(v256_u *)local_78 = v1;
    v2 = (struct s_1430c0890_33 *)sub_144e63d10(a2->f0x9c_32);
    v3 = (struct s_1430c0890_34 *)v2->f0x928_64;
    if (v3 != NULL) {
        v4 = v3->f0x28_32;
        sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v2)) + 1600)), local_38);
        v5 = *(uint32_u *)&local_38[8];
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        if ((v_fcmp_une32x4(v6, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint128_t *)&local_78[48] = v_shuffle32x4(v_fadd32x4(v6, v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0)), *(uint128_u *)&local_78[48], 4, 5, 2, 7);
        }
    }
    sub_140813ad0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48))), 0))) + 464) + 8))), ((struct s_140118050_0 *)(local_78)));
    return;
}
