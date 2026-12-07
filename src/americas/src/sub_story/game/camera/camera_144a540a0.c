#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a540a0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"

int8_t sub_144a540a0(struct s_144a540a0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    struct s_144a540a0_33 *v2, *v3, *v6;
    struct s_144a540a0_34 *v4, *v7;
    struct s_1404c8fd0_0 *v5;
    uint64_t v8;
    struct s_1404c8fd0_0 *v9;
    uint32_t local_28;
    uint32_t local_24;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0x3f800000;
    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (!(v1 == 0x100000)) {
        if (v1 != 0xc0000) {
            return 0;
        }
        v9 = *(ptr_u *)(a1->f0x178_64 + 80);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   == 0), 0)) {
            return 0;
        }
        if ((uint8_t)sub_1404c8fd0(v9, 0x21e20f21, a2, a4) == 0) {
            return 0;
        }
        local_24 = 0x3f800000;
        v8 = sub_1404c8fd0(*(uint64_u *)(a1->f0x178_64 + 80), 0xb1444d9c, &local_24, a4);
        if ((uint8_t)v8 != 0) {
            *(uint32_u *)a3 = local_24;
        }
    } else {
        v2 = (struct s_144a540a0_33 *)a1->f0x160_64;
        if (v2 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   == 0) {
            return 0;
        }
        v3 = (struct s_144a540a0_33 *)a1->f0x160_64;
        v4 = (struct s_144a540a0_34 *)v3->f0x7c0_64;
        v5 = *(ptr_u *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)v3 + 1520) + 80);
        if (v5 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1404c8fd0(v5, 0x82d32a3c, a2, a4) == 0) {
            return 0;
        }
        local_28 = 0x3f800000;
        v6 = (struct s_144a540a0_33 *)a1->f0x160_64;
        v7 = (struct s_144a540a0_34 *)v6->f0x7c0_64;
        v8 = sub_1404c8fd0(*(uint64_u *)((v7 != NULL ? (uint64_t)v7 : (uint64_t)v6 + 1520) + 80), 0x4f55c75c, &local_28, a4);
        if ((uint8_t)v8 != 0) {
            *(uint32_u *)a3 = local_28;
        }
    }
    return 1;
}
