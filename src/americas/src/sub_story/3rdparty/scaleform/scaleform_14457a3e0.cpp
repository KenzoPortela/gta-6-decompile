#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457a3e0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14455f6a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457a2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d750.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

void class_146633340::vf6(void *a2)
{
    struct s_14457a3e0_32 *v1;
    struct s_14457a3e0_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_14457a3e0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14457a3e0_33 *)VCALL(v1, 21)(v1, 0);
    if (v2 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(v2)));
        v3 = this->f0x8_64 + 76;
        *(uint32_u *)v3 = *(uint32_u *)v3 | 0x20;
        if ((uint64_t)v2 != ((uint64_t)(sub_14455ab70(((struct s_140f94dd0_33 *)(*(uint64_u *)(v2->f0x28_64 + 16))))))) {
            VCALL(v2, 11)(v2);
            sub_14457a460(((struct s_14457a460_0 *)(*(uint64_u *)a2)));
        }
        sub_14503e5c0(((struct class_146568df0 *)(v2))); return;
    }
    v4 = this->f0x8_64 + 76;
    *(uint32_u *)v4 = *(uint32_u *)v4 | 0x20;
    return;
}

void sub_14457a460(struct s_14457a460_0 *a1)
{
    void *v1;
    struct s_14457a460_32 *v2;

    sub_14457a4b0(((struct s_14457a4b0_0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 304;
    v2 = (struct s_14457a460_32 *)a1->f0x148_64;
    while (v1 != v2) {
        VCALL(v2, 12)(v2, a1);
        sub_14503d750(((struct class_146633e00 *)(v2)));
        sub_14503d800(((struct s_14503d800_0 *)(v2)), ((struct s_1400bf940_16 *)(a1)));
        v2 = (struct s_14457a460_32 *)v2->f0x18_64;
    }
    return;
}

void sub_14457a4b0(struct s_14457a4b0_0 *a1)
{
    void *v1, *v2;
    struct s_14457a4b0_32 *v3;

    v1 = (void *)(VCALL(a1, 29)(a1)   + 16);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 304;
    v3 = (struct s_14457a4b0_32 *)a1->f0x138_64;
    while (v3 != v2) {
        sub_14457a510(((struct s_14455fc50_0 *)(((char *)((void *)v3)) - 144)), a1);
        v3 = (struct s_14457a4b0_32 *)v3->f0x8_64;
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14457a510(struct s_14457a510_0 *a1, void *a2)
{
    void *v1, *v2, *v8, *v9, *v12, *v13;
    uint64_t v3, v4, v5, v7;
    uint32_t v6;
    struct s_14503e5b0_0 *v10;
    struct s_14503e5c0_0 *v11;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = (void *)a1->f0x50_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 13))(v1)   == 0) {
        return;
    }
    v2 = *(ptr_u *)a2;
    *(ptr_u *)&local_b8[24] = a2;
    v3 = VTCALL(v2, 37)(a2);
    v4 = a1->f0xe8_64;
    if (v4 == 0) {
        sub_144560670(a1, *(uint64_u *)&local_b8[24], ((struct s_14455fc50_35 *)(((char *)((void *)a1)) + 192)));
        return;
    }
    v5 = 0;
    v6 = 1;
    do {
        v7 = a1->f0xe0_64 + v5 * 56;
        if (*(uint64_u *)v7 == 0) goto continue_b13;
        sub_140182f60(((struct s_140182f60_0 *)(local_98)), 3);
        sub_140182f60(((struct s_140182f60_0 *)(local_78)), 3);
        *(uint128_t *)local_b8 = 0;
        v8 = (void *)a1->f0x50_64;
        VCALL(v8, 11)(v8, local_98, a1->f0x84_32, *(uint32_u *)(v7 + 44), a1->f0x88_32);
        v9 = (void *)a1->f0x50_64;
        VCALL(v9, 11)(v9, local_78, a1->f0x84_32, *(uint32_u *)(v7 + 48), a1->f0x88_32);
        v10 = (struct s_14503e5b0_0 *)sub_1445602b0(((struct s_1401851d0_0 *)(a1->f0xa0_64)), *(uint32_u *)(v7 + 52), *(uint64_u *)(*(uint64_u *)v7 + 48), ((struct s_1445602b0_3 *)(local_98)), ((uint64_t)(local_78)), ((uint64_t)(local_b8)), ((uint64_t)(&local_b8[8])), v3, a1->f0x80_32);
        if (v10 != NULL) {
            sub_14503e5b0(v10);
            v11 = ((struct class_146568df0 *)(*(ptr_u *)v7));
            if (v11 != NULL) {
                sub_14503e5c0(v11);
            }
            *(ptr_u *)v7 = v10;
            sub_14503e5c0(v10);
        }
        v12 = *(ptr_u *)&local_b8[8];
        if (v12 != NULL) {
            VCALL(v12, 2)(v12);
        }
        v13 = *(ptr_u *)local_b8;
        if (v13 != NULL) {
            VCALL(v13, 2)(v13);
        }
        v4 = a1->f0xe8_64;
    continue_b13:
        v5 = v6;
        v6 = v6 + 1;
    } while (v4 > v5);
    sub_144560670(a1, *(uint64_u *)&local_b8[24], ((struct s_14455fc50_35 *)(((char *)((void *)a1)) + 192)));
    return;
}
