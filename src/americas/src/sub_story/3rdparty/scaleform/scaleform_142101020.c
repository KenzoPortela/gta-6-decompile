#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142101020.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

__regs_t sub_142101020(struct s_142101020_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint128_t v3;
    struct s_142101020_34 *v4;
    uint32_t v5, v9;
    struct s_142101020_32 *v6;
    void *v7, *v8;
    uint8_t local_20[16];

    v1 = a4;
    if ((uint64_t)((int64_t)(a2 - (uint64_t)a3 + 32) >> 5) <= v1) {
        sub_1417f52e0(local_20, 2006, *(uint64_u *)(a1->f0x10_64 + 536));
        ((void (*)(FD_ANYARGS))sub_145b86540)(a1, local_20,   &v2,   &v3);
        v4 = *(ptr_u *)&local_20[8];
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v4, __noarg,   &v3,   &v2);
        }
    } else {
        v6 = (struct s_142101020_32 *)a1->f0x58_64;
        v2 = v1 << 5;
        a1->f0x58_64 = (uint64_t)&v6->f0x20_32;
        v7 = a3 + v2;
        v6->f0x20_32 = *(uint32_u *)v7;
        v8 = v7 + 8;
        v6->f0x28_64 = *(uint64_u *)v8;
        v3 = *(uint128_u *)(v7 + 16);
        *(uint128_u *)((void *)v6 + 48) = v3;
        v9 = *(uint32_u *)v7;
        if ((v9 & 0x1e) >= 10) {
            if ((v9 >> 9) & 1) {
                return __tailcall(sub_140d069b0(*(uint64_u *)v8));
            }
            return __tailcall(sub_145490100(v7));
        }
    }
    return __regs(  v2,   v3);
}
