#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144585310.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

void sub_144585310(struct s_144585320_0 *a1)
{
    sub_144585320(a1); return;
}

void sub_144585320(struct s_144585320_0 *a1)
{
    uint128_t xmm7;
    uint64_t v1;
    void *v2;
    struct s_144585320_32 *v3;
    struct s_144585320_34 *v4;
    struct class_14663bde0 *v5;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 24;
    v3 = (struct s_144585320_32 *)a1->f0x28_64;
    if (v3 != v2) {
        do {
            *(uint128_u *)(((char *)((void *)v3)) + 32) = 0;
            v4 = (struct s_144585320_34 *)v3->f0x10_64;
            *(ptr_u *)(v3->f0x8_64 + 16) = v4;
            v4->f0x8_64 = v3->f0x8_64;
            *(uint128_u *)&v3->f0x8_64 = v_eq32x4(xmm7, xmm7);
            VCALL(v3, 1)(v3, v4);
            v3 = (struct s_144585320_32 *)a1->f0x28_64;
        } while (v3 != v2);
        v1 = a1->f0x0_64;
    }
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5->vt->vf12__purecall(v5, v1);
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    return;
}

int32_t class_146631e10__vf7(uint64_t a1, struct s_1445853c0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x48_32;
    return v1 - 1 < 5 ? 5 - v1 : 0;
}

void class_146631e10::ctor()
{
    struct s_1445853e0_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;
    struct class_14663bde0 *v6;

    this->vt = ((struct class_146631e10_vtbl *)((void *)&g_146631e10));
    this->f0x8_64 = (uint64_t)&g_146631eb0;
    v1 = (struct s_1445853e0_32 *)this->f0x98_64;
    if (v1 == NULL) {
        sub_144585310(((struct s_144585320_0 *)(((char *)((void *)this)) + 104))); return;
    }
    v2 = v1->f0x8_64;
    v3 = v2 + 1;
    v4 = ((char *)((void *)v1)) + 16;
    v5 = v3 + (v2 == -1);
    do {
        if (*(uint64_u *)v4 != -2) {
            *(uint64_u *)v4 = 0xfffffffffffffffe;
        }
        v4 = ((char *)(v4)) + 24;
        v5 = v5 - 1;
    } while (v5 != 0);
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, v1, v3);
    this->f0x98_64 = 0;
    sub_144585310(((struct s_144585320_0 *)(((char *)((void *)this)) + 104))); return;
}
