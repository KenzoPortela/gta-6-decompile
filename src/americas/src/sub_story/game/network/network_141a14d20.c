#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a14d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/physics/physics_141906080.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/camera/camera_144d9e3f0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1458064a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458064f0.h"

void sub_141a14d20(struct s_141a14d20_0 *a1, uint8_t a2)
{
    if (*(uint8_t *)(a1->f0x20_64 + 275) != 1) {
        sub_141a14d40(a1, a2); return;
    }
    sub_14284e970(a1, a2); return;
}

__regs_t sub_141a14d40(struct s_141a14d40_0 *a1, uint8_t a2)
{
    struct s_141a14d40_33 *rax;
    uint128_t xmm0;
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    uint32_t local_28;
    uint32_t local_24;

    if (__builtin_expect(!!(a1->f0x13_8 == a2), 1)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    a1->f0x13_8 = a2;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        sub_144fde940(&local_28);
        v1 = local_28;
        if ((uint8_t)sub_144d9e3f0(v1, a1->f0x14_32) != 0) {
            a1->f0x14_32 = v1;
        }
    } else {
        if ((uint8_t)sub_1458064f0(a1) == 0) {
            v2 = a1->f0x18_32 + 1;
        } else {
            v2 = 1;
        }
        a1->f0x18_32 = v2;
        sub_144fde940(&local_24);
        a1->f0x14_32 = local_24;
        v3 = sub_1458064a0(v2, a1->f0x20_64);
        sub_141906110((void *)a1 + 20, (uint32_t)v3);
    }
    rax = *(ptr_u *)(a1->f0x20_64 + 384);
    if (rax != NULL) {
        v4 = (void *)rax->f0x38_64;
        if (v4 != NULL) {
            return __tailcall(sub_145308840(v4));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
