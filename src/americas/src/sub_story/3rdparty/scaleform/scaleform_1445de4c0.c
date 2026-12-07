#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445de4c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_1416450e0.h"
#include "americas/src/sub_story/game/network/network_141645130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

void sub_1445de4c0(struct s_1445de4c0_0 *a1, uint32_t a2)
{
    struct s_141645130_0 *v1;
    uint32_t v2, v4, v6, v8, v10;
    struct s_1445de4c0_33 *v3, *v5, *v9;
    struct s_1445de4c0_34 *v7;
    void *v11;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint64_t local_48;

    sub_1416450e0(*(uint64_u *)(a1->f0x208_64 + 208), &local_48);
    v1 = (struct s_141645130_0 *)local_48;
    v2 = a2;
    while (v2 != 0) {
        v3 = (struct s_1445de4c0_33 *)a1->f0x58_64;
        v4 = v3->f0x0_32;
        v5 = (void *)v3 - 32;
        *(uint32_u *)local_88 = v4;
        *(uint64_u *)&local_88[8] = v3->f0x8_64;
        *(uint128_u *)&local_88[16] = *(uint128_u *)((void *)v3 + 16);
        a1->f0x58_64 = (uint64_t)v5;
        v6 = v5->f0x0_32;
        *(uint32_u *)local_68 = v6;
        *(uint64_u *)&local_68[8] = *(uint64_u *)((void *)v3 - 24);
        *(uint128_u *)&local_68[16] = *(uint128_u *)((void *)v3 - 16);
        a1->f0x58_64 = (uint64_t)v3 - 64;
        v7 = *(ptr_u *)&local_68[16];
        v7->f0x18_32 = v7->f0x18_32 + 1;
        sub_141645130(v1, v7, local_88, 0);
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
        if ((v6 & 0x1e) >= 10) {
            if ((v6 >> 9) & 1) {
                sub_141a1bbd0(local_68);
            } else {
                sub_145282af0(local_68);
            }
        }
        if ((v4 & 0x1e) < 10) goto continue_1445de5c2;
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(local_88);
        } else {
            sub_145282af0(local_88);
        }
    continue_1445de5c2:
        v2 = v2 - 1;
    }
    *(uint32_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0;
    sub_140d04cd0(local_88, v1);
    v9 = (struct s_1445de4c0_33 *)a1->f0x58_64;
    a1->f0x58_64 = (uint64_t)&v9->f0x20_32;
    v10 = *(uint32_u *)local_88;
    v9->f0x20_32 = v10;
    v11 = *(ptr_u *)&local_88[8];
    v9->f0x28_64 = (uint64_t)v11;
    *(uint128_u *)((void *)v9 + 48) = *(uint128_u *)&local_88[16];
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_140d069b0(v11);
            sub_141a1bbd0(local_88);
        } else {
            sub_145490100(local_88);
            sub_145282af0(local_88);
        }
    }
    return;
}
