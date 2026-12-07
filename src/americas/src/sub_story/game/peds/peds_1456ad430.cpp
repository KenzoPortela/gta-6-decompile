#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ad430.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1456ad430(void *a1, struct class_14663bde0 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2->f0x18_64;
    sub_1456ad4c0(((struct s_140712890_32 *)(a2->f0xa8_64)));
    a2->vt->vf0(a2, 0);
    v2 = *(ptr_u *)a1;
    return VCALL(v2, 4)(v2, a2, v1, 8);
}

struct class_14663bde0 *class_14663bde0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14663bde0_vtbl *)((void *)&g_1466395f0));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184, &g_1466395f0);
    }
    return this;
}

void sub_1456ad4c0(struct s_1456ad4c0_0 *a1)
{
    uint128_t xmm6;
    struct s_1456ad4c0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_1456ad4c0_32 *)a1->f0x228_64;
    v2 = ((char *)((void *)a1)) + 544;
    if (__builtin_expect(!!(v1 != v2), 0)) {
        for (;;) {
            v3 = (void *)v1->f0x8_64;
            *(ptr_u *)(v1->f0x0_64 + 8) = v3;
            *(uint64_u *)v3 = v1->f0x0_64;
            *(uint128_u *)v1 = v_eq32x4(xmm6, xmm6);
            sub_140284f00(((struct s_140284f00_0 *)(*(uint64_u *)&g_149e306e8)), v1);
            v1 = (struct s_1456ad4c0_32 *)a1->f0x228_64;
            if (v1 == v2) break;
        }
    }
    sub_141724480(((char *)((void *)a1)) + 24);
    a1->f0x250_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 560) = 0;
    return;
}
