#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a120.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"

uint64_t sub_14458a120(struct s_14458a120_0 *a1, void *a2)
{
    uint32_t v1, v2;
    struct s_14458a120_33 *v3;
    v256_t v4;
    struct s_14458a120_34 *v5;
    uint8_t v6;
    struct s_14458a120_35 *v7;

    v1 = (uint32_t)*(uint16_u *)(sub_145159620(a1) + 10) & 0x200;
    v2 = ((uint32_t)(v1 == 0) << 13) + 1;
    v3 = (struct s_14458a120_33 *)sub_14515ba70(a1, v2);
    v4 = *(v256_u *)(a2 + 16);
    *(v256_u *)((void *)v3 + 16) = *(v256_u *)a2;
    *(v256_u *)((void *)v3 + 32) = v4;
    v3->f0xb_8 = v3->f0xb_8 | 2;
    v5 = (struct s_14458a120_34 *)a1->f0x30_64;
    v6 = (v5 == NULL) | (uint8_t)(v1 >> 9);
    v7 = (struct s_14458a120_35 *)(((uint64_t)v3 & 0xffffffffffffff00) | v6);
    while (v6 == 0) {
        v7 = (struct s_14458a120_35 *)sub_14515ba70(v5, v2);
        v7->f0xb_8 = v7->f0xb_8 | 0x40;
        if (v5->f0x38_64 == 0) {
            v7 = (struct s_14458a120_35 *)sub_1451598a0(v5);
        }
        v5 = (struct s_14458a120_34 *)v5->f0x30_64;
        if (v5 == NULL) break;
        v7 = (struct s_14458a120_35 *)sub_145159620(v5);
        v6 = v7->f0xb_8 & 2;
    }
    if (a1->f0x38_64 == 0) {
        return sub_1451598a0(a1);
    }
    return (uint64_t)v7;
}
