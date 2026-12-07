#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ac550.h"
#include "americas/src/sub_story/game/physics/physics_140bf6040.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fb9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a501e0.h"

__regs_t class_1465a0110::vf24(uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm0;
    void *v1;
    struct s_1420ac550_33 *v2;
    uint64_t v3;
    uint8_t v4, v5;

    v1 = (void *)a5;
    v2 = (struct s_1420ac550_33 *)a6;
    v3 = sub_1418fb9c0(*(uint8_t *)(v2->f0x8_64 + 29));
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        return __tailcall(this->vt->vf19(this, a2, a4, v2));
    }
    if (a3 == v1) {
        return __regs(  v3,   xmm0);
    }
    v4 = a3 != NULL;
    v5 = v1 == NULL;
    if (__builtin_expect(!!((v4 & v5) == 0 && (v5 | v4) != 0), 1)) {
        v3 = strcmp(a3, v1);
        if ((uint32_t)v3 == 0) {
            xmm0 = __clobbered_xmm0;
            return __regs(  v3,   xmm0);
        }
    }
    return __tailcall(sub_145a501e0(this));
}
