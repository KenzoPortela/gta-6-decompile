#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

__regs_t class_14647bf90::vf1(struct s_14002dec0_36 *a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    struct s_14203d9f0_32 *v1;
    struct s_14203d9f0_33 *v2, *v7;
    struct s_14203d9f0_34 *v3;
    void *v4, *v5, *v9, *v10;
    uint64_t v6, v8, v11;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    v1 = (struct s_14203d9f0_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_14203d9f0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v3 = (struct s_14203d9f0_34 *)VCALL(v2, 0)(v2, 0x46c0fa09,   &xmm0);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v4 = (void *)v1->f0x18_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            VCALL(v4, 0)(v4, 0x30141933,   &v6);
            v5 = (uint8_t)v6 != 0 ? v4 : NULL;
        }
        v3 = (struct s_14203d9f0_34 *)VCALL(v2, 58)(v2, v5,   &xmm0);
        if (v3 != NULL) goto L_b6;
    }
    v7 = (struct s_14203d9f0_33 *)v1->f0x10_64;
    if (v7 == NULL) {
        return __regs(  (uint64_t)v3,   xmm0);
    }
    v8 = VCALL(v7, 0)(v7, 0x299c2d7b,   &xmm0);
    if ((uint8_t)v8 == 0) {
        return __regs(  v8,   xmm0);
    }
    v3 = (struct s_14203d9f0_34 *)v7->f0x58_64;
    if (v3 == NULL) {
        return __regs(  v8,   xmm0);
    }
L_b6:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x693343f5)   != 0) {
        v9 = (void *)v1->f0x18_64;
        if (v9 != NULL) {
            sub_14519f660(((struct class_14647c8f0 *)(v3)), *(uint64_u *)(VCALL(v9, 16)(v9)   + 8));
        }
    }
    v10 = (void *)v3->f0x0_64;
    v11 = ((uint32_t)this->f0x10_8 ^ 1) << 4;
    __indirect_jump(*(uint64_u *)(((char *)(v10)) + v11 + 48),   v11,   v3,   v10);
}
