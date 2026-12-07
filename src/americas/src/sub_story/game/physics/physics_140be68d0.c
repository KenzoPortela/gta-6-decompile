#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140be68d0.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"

void sub_140be68d0(struct s_140be68d0_0 *a1, void *a2)
{
    struct s_140be68d0_32 *v1, *v4, *v9, *v13;
    struct s_140be68d0_33 *v2, *v10;
    uint64_t v3, v5, v12, v14;
    uint32_t v6, v15;
    uint8_t v7, v16;
    void *v8, *v17;
    struct s_140be68d0_35 *v11;

    v1 = (struct s_140be68d0_32 *)a1->f0x0_64;
    v2 = (struct s_140be68d0_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x26e_8 & 2) == 0) {
        return;
    }
    v3 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
    v4 = (struct s_140be68d0_32 *)a1->f0x0_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = v4->f0x10_32;
        v5 = v6 + (v6 == 0);
    }
    v7 = (uint8_t)sub_145022f60(v2, ((uint64_t)(uint16_t)v3 << 32) | v5 | 0xffff000000000000);
    if (v7 == 255) {
        return;
    }
    v8 = *(ptr_u *)((void *)v2 + ((uint64_t)v7 << 3) + 1048);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_140be68d0_32 *)a1->f0x0_64;
    v10 = (struct s_140be68d0_33 *)v9->f0x20_64;
    if (v10 == NULL || (v10->f0x26e_8 & 2) == 0) {
        v11 = (struct s_140be68d0_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
        if (v11->f0x8c_8 != 0) {
            return;
        }
        sub_140be6a60(v8, (void *)v2 + 768, *(uint32_u *)a2); return;
    }
    v12 = sub_1401c0010(v9, *(uint16_u *)(*(uint64_u *)(v9->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
    v13 = (struct s_140be68d0_32 *)a1->f0x0_64;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v15 = v13->f0x10_32;
        v14 = v15 + (v15 == 0);
    }
    v16 = (uint8_t)sub_145022f60(v10, ((uint64_t)(uint16_t)v12 << 32) | v14 | 0xffff000000000000);
    if (v16 != 255) {
        v17 = *(ptr_u *)((void *)v10 + ((uint64_t)v16 << 3) + 1048);
        if (v17 != NULL) {
            v11 = v17 + 16;
            if (v11->f0x8c_8 != 0) {
                return;
            }
            sub_140be6a60(v8, (void *)v2 + 768, *(uint32_u *)a2); return;
        }
    }
    v11 = (struct s_140be68d0_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
    if (v11->f0x8c_8 == 0) {
        sub_140be6a60(v8, (void *)v2 + 768, *(uint32_u *)a2); return;
    }
    return;
}

uint64_t sub_140be6a60(void *a1, void *a2, float a3)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a3);
    local_18 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(a1 + 928));
    return sub_140be6a90(a1, a2, &local_18);
}
