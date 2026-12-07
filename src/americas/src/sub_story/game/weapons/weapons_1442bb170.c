#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442bb170.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465d82f0__vf1(uint64_t a1, struct s_1442bb170_1 *a2)
{
    struct s_1442bb170_32 *v1;
    uint32_t v2, v6, v9;
    struct s_1442bb170_34 *v3;
    struct s_1442bb170_35 *v4;
    struct s_1442bb170_36 *v5;
    struct s_1442bb170_37 *v7;
    void *v8;

    v1 = (struct s_1442bb170_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
    v3 = (struct s_1442bb170_34 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_1442bb170_35 *)v3->f0x1eb0_64;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_1442bb170_36 *)v1->f0x18_64;
    if (v5 == NULL) {
        return (uint64_t)v4;
    }
    if (v5->f0x48_32 != 0x2a680852) {
        return (uint64_t)v4;
    }
    v6 = v4->f0xfc_32;
    if (v6 != 0x2a680852 && v6 != 0xe6dcf84c) {
        return (uint64_t)v4;
    }
    v7 = (struct s_1442bb170_37 *)v4->f0x0_64;
    if (v7 == NULL) {
        v8 = (void *)v4 + 252;
        *(uint32_u *)v8 = 0;
        return (uint64_t)v4;
    }
    v9 = v4->f0x500_32;
    if ((int32_t)v9 < 0 || v9 >= v7->f0x20_16 || *(uint64_u *)(v7->f0x18_64 + ((int64_t)(int32_t)v9 << 3)) == 0) {
        v8 = (void *)v4 + 252;
    } else {
        v4->f0xfc_32 = 0x407ce5ef;
        v8 = (void *)v4 + 260;
        v4 = (struct s_1442bb170_35 *)v8;
    }
    *(uint32_u *)v8 = 0;
    return (uint64_t)v4;
}
