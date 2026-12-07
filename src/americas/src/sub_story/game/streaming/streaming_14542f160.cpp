#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14542f160.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/renderer/renderer_14233c370.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc67a0.h"
#include "americas/src/sub_story/game/physics/physics_14525fba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aad00.h"
#include "americas/src/sub_story/game/control/control_145eaa630.h"
#include "americas/src/sub_story/game/control/control_145eaa640.h"
#include "americas/src/sub_story/game/control/control_145eaa680.h"

void sub_14542f160(void)
{
    uint32_t v1, v4, v7, v8, v11;
    void *v2, *v5;
    uint64_t v3, v6, v9, v13, v15, v16;
    uint32_t v10;
    struct class_1461b4f60 *v12;
    struct class_1461b4fa0 *v14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1474f7688)));
    v1 = *(uint32_u *)&g_1474f76ac;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1474f76b0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + (v3 << 3));
            v6 = *(uint64_u *)(*(uint64_u *)v5 + 160);
            if (__builtin_expect(!!(v6 != (uint64_t)class_1461b4fa0__vf20), 0)) {
                ((fn_t)v6)(v5, v2);
                v4 = *(uint32_u *)&g_1474f76ac;
                v2 = *(ptr_u *)&g_1474f76b0;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = *(uint32_u *)&g_1474f76e4;
    v8 = v7 + (uint64_t)((v7 + 1) / 3 * 0xfffffffd) + 1;
    v9 = v8;
    ((void (*)(FD_ANYARGS))sub_14542f3d0)(v8, __noarg);
    v10 = *(uint32_u *)&g_1474f76ac;
    if (v10 < 1) {
        v11 = 0;
    } else {
        v12 = ((struct class_1461b4f60 *)(*(ptr_u *)(g_1474f76c0 + (v9 << 3))));
        v13 = 0;
        do {
            v14 = ((struct class_1461b4fa0 *)(*(ptr_u *)(*(uint64_u *)&g_1474f76b0 + (v13 << 3))));
            sub_14542f280(v14, v12);
            v15 = (uint64_t)v14->vt->vf20__purecall;
            if (__builtin_expect(!!(v15 != (uint64_t)class_1461b4fa0__vf20), 0)) {
                v16 = ((fn_t)v15)(v14);
            } else {
                v16 = 48;
            }
            v13 = v13 + 1;
            v12 = ((struct class_1461b4f60 *)(((char *)((void *)v12)) + v16));
        } while (v13 < *(uint32_u *)&g_1474f76ac);
        v11 = v10;
    }
    *(uint32_u *)(g_1474f76d8 + (v9 << 2)) = v11;
    *(uint32_u *)&g_1474f76e4 = v8;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1474f7688))); return;
}

void sub_14542f280(struct class_1461b4fa0 *a1, struct class_1461b4f60 *a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1->vt->vf19__purecall;
    if (v1 != (uint64_t)class_1461b4fa0__vf19) {
        a2 = (struct class_1461b4f60 *)((fn_t)v1)(a1, a2);
    } else {
        class_1461b4fa0__vf19(a1, a2);
    }
    if (a2 == NULL) {
        return;
    }
    sub_14542f2e0(a2, ((struct s_14542f2e0_1 *)(((char *)((void *)a1)) + 64))); return;
}

void sub_14542f2e0(struct class_1461b4f60 *a1, struct s_14542f2e0_1 *a2)
{
    sub_14542f310(((struct class_1461b47f0 *)(a1)), a2->f0x10_8, a2->f0x11_8, a2->f0x8_32, a2->f0xc_32);
    return;
}

void sub_14542f310(struct s_14542f310_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x8_32 = a4;
    a1->f0x10_8 = a2;
    a1->f0x11_8 = a3;
    a1->f0xc_32 = v1;
    return;
}

struct class_1461b4f60 *class_1461b4fa0__vf19(struct class_1461b4fa0 *self, struct class_1461b4f60 *a2)
{
    struct class_146568900 *v1;
    struct class_146597d80 *v2;
    bool v3;
    uint32_t v4, v6, v7;
    uint64_t v5;

    v1 = (struct class_146568900 *)self->f0x78_64;
    v2 = (struct class_146597d80 *)self->f0x80_64;
    v3 = v2 == NULL;
    if (__builtin_expect(!!(!v3), 0)) {
        v4 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
    }
    if (__builtin_expect(!!(self->f0xcf_8 != 0), 0)) {
        if (a2 != NULL) {
            ((struct class_1461b4f60 *)(a2))->ctor_2(((struct class_146568df0 *)(v1->f0xc0_64)), ((char *)((void *)self)) + 192, self->f0xc8_32);
        }
    } else {
        v5 = v1->f0xe8_64;
        if (a2 != NULL) {
            ((struct class_1461b4f60 *)(a2))->ctor(((struct class_146568df0 *)(v1->f0xc0_64)), v5, self->f0xc8_32);
        }
    }
    if (__builtin_expect(!!(!v3), 0)) {
        v6 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            v2->vt->vf1(v2);
            v7 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                v2->vt->vf2(v2);
            }
        }
    }
    return a2;
}

void sub_14542f3d0(uint32_t a1)
{
    uint64_t v1, v2, v7, v8, v9, v10;
    int32_t v3;
    struct class_1461b4f60 *v4;
    uint32_t v5;
    void *v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1474f7688)));
    v1 = a1;
    v2 = (v1 << 2) + (uint64_t)g_1474f76d8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = 0;
    if (v3 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1474f7688))); return;
    }
    v4 = ((struct class_1461b4f60 *)(*(ptr_u *)(g_1474f76c0 + (v1 << 3))));
    v5 = v3;
    do {
        v6 = (void *)(uint64_t)v4->vt;
        v7 = *(uint64_u *)(((char *)(v6)) + 48);
        if (v7 != (uint64_t)sub_145eaa680) {
            v8 = ((fn_t)v7)(v4);
        } else {
            v9 = *(uint64_u *)(((char *)(v6)) + 24);
            if (v9 != (uint64_t)class_1461b4f60__vf3) {
                v8 = ((fn_t)v9)(v4);
            } else {
                v8 = 48;
            }
        }
        v10 = (uint64_t)v4->vt->vf4_deleting_dtor;
        if (v10 != (uint64_t)class_1461b4f60__deleting_dtor) {
            ((fn_t)v10)(v4, 0);
        } else {
            v4->vt = ((struct class_1461b4f60_vtbl *)((void *)&g_1461b4f60));
            sub_14525fba0(((char *)((void *)v4)) + 24);
        }
        v4 = ((struct class_1461b4f60 *)(((char *)((void *)v4)) + v8));
        v5 = v5 - 1;
    } while (v5 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1474f7688))); return;
}
