#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405009f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e3d0.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14044be00.h"
#include "americas/src/sub_story/game/peds/peds_14047ed60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void class_1461fcc80::sub_1405009f0(struct class_1463ca1c0 *a2, struct s_140481920_32 *a3, uint32_t a4)
{
    sub_140500b20(a2, ((struct class_1463ca1c0 *)(a3)), a4);
    a3->f0x10_64 = this->f0x8_64;
    VCALL(a3, 41)(a3);
    VCALL(a3, 39)(a3);
    this->vt->vf13(this, a3); return;
}

uint64_t class_1465f5c80::vf13(struct s_140481a60_1 *a2)
{
    struct s_140500a40_32 *v1;

    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)this))->vf13(a2);
    v1 = (struct s_140500a40_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v1 = (struct s_140500a40_32 *)sub_144e23bb0(v1->f0x9c_32);
        if (v1 != NULL && *(uint16_u *)(((char *)((void *)v1)) + 36) != 0) {
            *(uint8_t *)(((char *)((void *)v1)) + 32) = 1;
        }
    }
    return (uint64_t)v1;
}

uint64_t class_1465f5b60::vf13(struct s_140481a60_1 *a2)
{
    struct s_140500a80_32 *v1;

    v1 = (struct s_140500a80_32 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_140500ac0(((struct s_140500ac0_0 *)(sub_144da10f0(v1->f0x9c_32))));
    }
    return ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)this))->vf13(a2);
}

struct s_140500ac0_16 *sub_140500ac0(struct s_140500ac0_0 *a1)
{
    struct s_140500ac0_32 *v1;
    struct s_140500ac0_33 *v2;
    uint8_t v3;
    struct s_140500ac0_16 *v4;

    v1 = (struct s_140500ac0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140500ac0_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = atomic_or8((uint64_t)&v2->f0xfec_8, 1);
        v1 = (struct s_140500ac0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    a1->f0x58c_8 = a1->f0x58c_8 | 1;
    v4 = (struct s_140500ac0_16 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x148c_16 = 257;
    }
    return v4;
}

void sub_140500b20(struct s_140500b20_0 *a1, struct s_1452dfc40_1 *a2, int32_t a3)
{
    int32_t v1, v8, v11;
    void *v2, *v5, *v9, *v12;
    uint64_t v3, v4;
    uint32_t v6, v7;
    struct s_1452dfd90_0 *v10;
    struct s_140500b20_32 *v13;

    v1 = a1->f0x68_32;
    v2 = ((char *)((void *)a1)) + 32;
    if (v1 >= 1) {
        v3 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
    }
    if (v1 > a3) {
        v4 = (uint32_t)a3;
        v5 = *(ptr_u *)(((char *)(v2)) + (v4 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
    } else {
        v6 = a3 + 1;
        a1->f0x68_32 = v6;
        v7 = v1;
        v8 = v6;
        do {
            v9 = ((char *)(v2)) + ((uint64_t)v7 << 3);
            if (*(uint64_u *)v9 == 0) goto continue_b10;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                sub_1452dfd90(v10, v9);
            }
            *(uint64_u *)v9 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v8 = a1->f0x68_32;
        continue_b10:
            v11 = v7 + 1;
            v7 = v11;
        } while ((int32_t)v7 < v8);
        v4 = (uint32_t)a3;
    }
    v12 = ((char *)(v2)) + (v4 << 3);
    sub_1452dfc40(v12, a2);
    v13 = ((struct s_140500b20_32 *)(*(ptr_u *)v12));
    if (v13 == NULL) {
        return;
    }
    v13->f0x18_64 = (uint64_t)a1;
    v13->f0xd0_32 = (v13->f0xd0_32 & 0xfffc3fff) | (a1->f0xd0_32 & 0x3c000);
    return;
}
