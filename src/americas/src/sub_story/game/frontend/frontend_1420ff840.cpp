#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff840.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"

uint64_t class_146635500::vf40(double a2, uint64_t a3, uint128_t a4)
{
    double v1, v4;
    struct s_1420ff840_32 *v2;
    struct class_14663bde0 *v3;
    uint32_t local_1c;

    if ((((~as_u64(a2) & 0x7ff0000000000000) == 0) & (as_u64(a2) << 12 != 0)) != 0) {
        return as_u64(a2);
    }
    if ((as_u64(a2) & 0x7fffffffffffffff) == 0x7ff0000000000000) {
        v1 = 0.0;
    } else {
        v1 = a2;
    }
    v2 = (struct s_1420ff840_32 *)this->f0x58_64;
    if (v2 == NULL) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_1c = 322;
        v2 = (struct s_1420ff840_32 *)v3->vt->vf14__purecall(v3, this, 80, &local_1c);
        if (v2 != NULL) {
            *(v256_u *)&v2->f0x20_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 48) = v256(0, 0, 0, 0);
            *(uint128_t *)v2 = 0;
            v2->f0x20_32 = 0x3f800000;
            v2->f0x34_32 = 0x3f800000;
            v2->f0x48_32 = 0x3f800000;
            v2->f0x10_64 = 0xffc00000ffc00000;
        }
        this->f0x58_64 = (uint64_t)v2;
        a4 = __clobbered_xmm3;
    }
    v4 = v2->f0x0_f64;
    if (v4 != v1) {
        v2->f0x0_f64 = v1;
        v2 = (struct s_1420ff840_32 *)this->vf13(__noarg, __noarg, a4);
    }
    return (uint64_t)v2;
}
