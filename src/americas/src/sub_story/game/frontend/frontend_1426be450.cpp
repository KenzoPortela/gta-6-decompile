#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426be450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/physics/physics_1401140d0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/scene/scene_140955c90.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/peds/peds_142d5b6a0.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"

int32_t class_146282d00::vf97(struct s_1400016d0_33 *a2)
{
    sub_1426be4d0(this, a2);
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

int8_t class_146282d00__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b8ad0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b8ad4;
    return 1;
}

uint128_t class_146282d00__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b8ab4, *(float_u *)&g_1477b8abc);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

void sub_1426be4d0(struct class_146282d00 *a1, struct s_1426be4d0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v10, v12, v13;
    uint64_t v3;
    struct s_1426be4d0_32 *v4;
    void *v7, *v8, *v14, *v15;
    struct s_1426be4d0_33 *v9;
    struct s_1426be4d0_34 *v11;
    struct s_1426be4d0_35 *v16;
    struct s_1426be4d0_36 *v17;
    struct s_1426be4d0_37 *v18;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    v2 = a1->f0xf0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    if (*(uint8_t *)(((char *)(v8)) + 48) != 2) {
        return;
    }
    if ((uint8_t)sub_1401140d0(((struct s_14006bfa0_0 *)(*(uint64_u *)(((char *)(v8)) + 32))), *(uint32_u *)(((char *)(v8)) + 156)) == 0) {
        return;
    }
    v9 = (struct s_1426be4d0_33 *)sub_145226dc0(v1);
    if (v9 == NULL) {
        return;
    }
    local_2b = 0;
    local_29 = 0;
    local_2a = 0;
    if ((uint8_t)sub_14060ca50(((struct class_1467149b0 *)(a1)), a2, ((uint64_t)(&local_2b)), ((uint64_t)(&local_29)), ((uint64_t)(&local_2a)), 1, 1, 1) == 0 || (local_29 == 0 && local_2b == 0 && local_2a != 1) || v9->f0x684_32 != 1) {
        return;
    }
    v10 = v9->f0x664_32;
    if (v10 == 0x1ffff) {
        return;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v12 = v10 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((~v13 & v11->f0x30_32) != 0) {
        return;
    }
    if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
        return;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        return;
    }
    v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
    v16 = (struct s_1426be4d0_35 *)sub_141680e70(a2->f0x9c_32);
    if (v16 != NULL) {
        if ((uint8_t)sub_140b8ef90(v16->f0x13c_32) != 0) {
            sub_142d942d0(((struct s_142d942d0_0 *)(v16)), ((struct s_1400016d0_33 *)(v15)), ((struct s_14003d350_38 *)(v8)), (__clobbered_r9 & 0xffffffffffffff00) | local_2b);
            return;
        }
    }
    v17 = (struct s_1426be4d0_36 *)sub_144f68b80(*(uint32_u *)(((char *)(v15)) + 156));
    if (v17 == NULL) {
        return;
    }
    if ((uint8_t)sub_1454387e0(((struct s_1409f1ff0_33 *)(v17))) == 0 || (v17->f0x58cc_8 & 8) != 0) {
        return;
    }
    v18 = (struct s_1426be4d0_37 *)sub_1452fb8a0(v17->f0x56f0_32, 0);
    if (v18 != NULL && v18->f0xaca4_32 == 0 && (v18->f0xb246_8 & 1) == 0) {
        sub_142d5b6a0(a2, ((struct s_1400016d0_33 *)(v15)));
    }
    return;
}
