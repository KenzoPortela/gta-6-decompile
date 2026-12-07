#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143653ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_143653ab0(struct s_143653ab0_0 *a1, void *a2, void *a3)
{
    struct s_1436313d0_0 *v1, *v2;
    uint64_t v3, v5;
    struct s_143653ab0_32 *v4;
    struct s_143653ab0_33 *v6;
    uint8_t local_38[32];

    if (a1->f0x60_64 == 0) {
        sub_143653b70(local_38, a2, a1->f0x20_64, a3);
        v2 = *(ptr_u *)local_38;
        v1 = (struct s_1436313d0_0 *)a1->f0x60_64;
        if (v1 == v2) {
            if (v2 != NULL) {
                sub_143631620(v2);
                sub_144d9c130(v2);
            }
        } else {
            a1->f0x60_64 = (uint64_t)v2;
            if (v1 != NULL) {
                sub_143631620(v1);
                sub_144d9c130(v1);
            }
        }
    }
    v3 = a1->f0x10_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return v3;
    }
    *(uint64_u *)&local_38[24] = 0;
    *(uint32_u *)local_38 = a1->f0x48_32;
    *(uint64_u *)&local_38[8] = v3;
    v4 = (struct s_143653ab0_32 *)a1->f0x20_64;
    if (v4->f0xc_32 == 0) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)v4->f0x10_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x10_64;
        }
    }
    *(uint64_u *)&local_38[16] = v5;
    v3 = sub_1436313d0(a1->f0x60_64, local_38);
    return v3;
}

uint64_t sub_143653b70(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143653bc0_0 *v1;
    struct s_143653bc0_0 *v2;

    v1 = (struct s_143653bc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 == NULL) {
        v2 = (struct s_143653bc0_0 *)v1;
    } else {
        v2 = (struct s_143653bc0_0 *)sub_143653bc0(v1, a2, a3, a4);
    }
    *(ptr_u *)a1 = v1;
    return (uint64_t)v2;
}

struct s_143653bc0_0 *sub_143653bc0(struct s_143653bc0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    a1->f0x0_64 = a4;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = a2;
    *(uint128_u *)((void *)a1 + 24) = 0;
    return a1;
}
