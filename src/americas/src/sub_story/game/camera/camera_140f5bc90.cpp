#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f5bc90.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

int8_t sub_140f5bc90(uint64_t a1, uint8_t a2, struct s_14503e5b0_0 *a3, struct s_140f5bc90_3 *a4, uint64_t a5)
{
    struct class_14663bde0 *v1;
    uint64_t v2;
    struct class_1466320a0 *v3, *v4, *v5, *v6;
    uint32_t local_24;

    if (a4->f0x28_64 != 0) {
        return 1;
    }
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = a5;
    local_24 = 67;
    v3 = (struct class_1466320a0 *)v1->vt->vf14__purecall(v1, v2, 88, &local_24);
    ((struct class_1466320a0 *)(v3))->ctor(a2, a3);
    v4 = (struct class_1466320a0 *)a4->f0x28_64;
    if (((v4 == v3) | (v4 == NULL)) == 0) {
        sub_14503e5b0(((struct class_146568df0 *)(v4)));
        v5 = (struct class_1466320a0 *)a4->f0x28_64;
        sub_140181f60(((struct class_146568df0 *)(v5)), a4);
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    sub_14503e5b0(((struct class_146568df0 *)(v3)));
    v6 = (struct class_1466320a0 *)a4->f0x28_64;
    if (v6 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v6)));
    }
    a4->f0x28_64 = (uint64_t)v3;
    a4->f0x12_16 = 0;
    sub_14503e5c0(((struct class_146568df0 *)(v3)));
    return a4->f0x28_64 != 0;
}

struct class_1466320a0 *class_1466320a0::ctor(uint64_t a2, struct class_146568df0 *a3)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_1466320a0_vtbl *)((void *)&g_146633fb0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x30_8 = 1;
    this->f0x34_32 = 0;
    sub_14503e890(((struct class_146631fc0 *)(this)), a2, 0);
    this->f0x30_8 = 1;
    this->vt = ((struct class_1466320a0_vtbl *)((void *)&g_1466320a0));
    this->f0x40_32 = 1;
    this->f0x38_64 = (uint64_t)&g_146634040;
    this->f0x48_64 = (uint64_t)&g_146634050;
    if (a3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5b0)(a3, 64);
    }
    this->f0x50_64 = (uint64_t)a3;
    return this;
}
