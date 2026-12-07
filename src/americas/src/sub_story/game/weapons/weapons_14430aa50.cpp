#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14430aa50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/weapons/weapons_14430a910.h"
#include "americas/src/sub_story/game/peds/peds_144632440.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

__regs_t class_1465c7930::vf6()
{
    uint128_t xmm0;
    struct s_14430aa50_32 *rax;
    struct s_14430aa50_33 *v1;
    uint32_t v2, v4;
    struct s_14430aa50_34 *v3;

    if (this->f0x30_8 != 1) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_14430aa50_32 *)this->f0x10_64;
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = (struct s_14430aa50_33 *)rax->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14430aa50_34 *)sub_1450f21c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x12_8 = v3->f0x12_8 & 0xfd;
        v4 = v1->f0x9c_32;
    }
    rax = (struct s_14430aa50_32 *)((void * (*)(FD_ANYARGS))sub_141223540)(v4, 1,   &xmm0);
    if (rax != NULL && *(uint8_t *)(((char *)((void *)rax)) + 468) == 1) {
        return __tailcall(sub_144632440(((struct s_140401310_35 *)(rax)), 0));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
