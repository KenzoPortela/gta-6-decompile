#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af46c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"

uint64_t sub_141af46c0(uint64_t a1, struct s_141af46c0_1 *a2, struct s_141af46c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141af46c0_35 *v1;
    struct s_141af46c0_32 *v2;
    void *v3, *v4;
    struct s_141af46c0_33 *v5;
    uint32_t v6;

    v1 = (struct s_141af46c0_35 *)a6;
    v2 = (struct s_141af46c0_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) == 1) {
        v3 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = v3 + 152;
        v2 = v3 + 128;
    } else {
        v4 = (void *)v2 + 24;
    }
    v5 = (struct s_141af46c0_33 *)a3->f0x10_64;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    if (a2->f0xb8_8 == 0) {
        v4 = (void *)sub_141af4740(v5->f0x88_64, v2);
        a2 = (struct s_141af46c0_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        return sub_140d0a190(v2, a2);
    }
    return (uint64_t)v4;
}

uint64_t sub_141af4740(struct s_141af4740_0 *a1, struct s_141af4740_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0xfc_32;
    if (((uint8_t)v1 & 2) != 0) {
        a1->f0xfc_32 = (v1 & 0xfffefffd) | 0x10000;
    }
    a2->f0x18_32 = a2->f0x18_32 + 1;
    v2 = sub_141af4790(a1, a2->f0x0_64, 0, 1);
    v3 = a2->f0x18_32;
    a2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        return sub_140d0a190(a2, __noarg);
    }
    return v2;
}
