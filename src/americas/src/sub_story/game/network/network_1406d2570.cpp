#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d2570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/scene/scene_14537c450.h"

__regs_t class_1463d1380::vf28(struct s_140001440_32 *a2, uint64_t x1)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v4;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    if ((uint8_t)class_1463d1380__vf20(((uint64_t)((struct class_1463d1380 *)__noarg)), ((struct s_14003d350_38 *)(a2))) == 0) {
        return __regs(  (uint32_t)0xffffffff,   xmm0);
    }
    v1 = class_1463d1380__vf21(((uint64_t)((struct class_1463d1380 *)__noarg)), ((struct s_14003d350_38 *)(a2)));
    v2 = (uint32_t)v1;
    v3 = *(int32_u *)(g_1467558b0 + (v2 << 2)) + (uint64_t)g_1467558b0;
    switch (v2) {
    case 0: case 2:
        break;
    case 1:
        if (a2 == NULL) {
            v2 = 1;
        } else {
            ((void * (*)(FD_ANYARGS))sub_144eaa5a0)(a2->f0x9c_32, 176,   &v4);
            v2 = ((uint64_t)(v4 != 0) << 1) + 1;
        }
        break;
    case 3:
        v2 = 0xffffffff;
        break;
    default:
        __indirect_jump(__undef64(),   v1,   v3,   g_1467558b0,   0xffffffff,   a2,   r8,   r9,   r10,   r11);
    }
    return __regs(  (uint32_t)v2,   xmm0);
}
