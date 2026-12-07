#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412dc7a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_1412dc8a0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"

uint64_t sub_1412dc7a0(uint64_t a1, struct s_1412dc7a0_1 *a2, struct s_1412dc7a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1412dc7a0_32 *v1;
    struct s_1412dc830_0 *v2;
    struct s_1412dc7a0_33 *v3;
    void *v4, *v5;
    uint32_t v6;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1412dc7a0_32 *)a6;
    v2 = (struct s_1412dc830_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v3 = (struct s_1412dc7a0_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) == 1) {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v5 = v4 + 152;
        v3 = v4 + 128;
    } else {
        v5 = (void *)v3 + 24;
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    local_10 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        v5 = (void *)sub_1412dc830(v2, &local_10);
        a2 = (struct s_1412dc7a0_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        return sub_140d0a190(v3, a2);
    }
    return (uint64_t)v5;
}

uint64_t sub_1412dc830(struct s_1412dc830_0 *a1, void *a2)
{
    struct s_1412dc830_32 *v1, *v3;
    struct s_1412dc830_33 *v2;
    struct s_1412dc830_35 *v4;
    uint32_t v5;
    uint8_t local_20[16];

    v1 = (struct s_1412dc830_32 *)a1->f0x88_64;
    if ((v1->f0x88_8 & 1) != 0) {
        v2 = (struct s_1412dc830_33 *)a1->f0x40_64;
        sub_1417f52e0(local_20, 1074, *(uint64_u *)(v2->f0x10_64 + 536));
        v3 = (struct s_1412dc830_32 *)sub_1445df7b0(v2, local_20);
        v4 = *(ptr_u *)&local_20[8];
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            v3 = (struct s_1412dc830_32 *)sub_140d0a190(v4, __noarg);
        }
    } else {
        sub_1412dc8a0(v1, a2);
        v3 = (struct s_1412dc830_32 *)a1->f0x88_64;
        v3->f0x88_16 = v3->f0x88_16 & 0xfffd;
    }
    return (uint64_t)v3;
}
