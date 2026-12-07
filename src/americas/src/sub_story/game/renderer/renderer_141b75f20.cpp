#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b75f20.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

int8_t sub_141b75f20(uint64_t a1, uint8_t a2, uint64_t a3, struct s_141b75f20_3 *a4, uint64_t a5)
{
    struct class_14663bde0 *v1;
    uint64_t v2;
    bool v3;
    struct class_146632020 *v4, *v5, *v6, *v7;
    uint32_t local_24;

    if (a4->f0x28_64 != 0) {
        return 1;
    }
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = a5;
    local_24 = 67;
    v3 = a3 != 0;
    v4 = (struct class_146632020 *)v1->vt->vf14__purecall(v1, v2, 112, &local_24);
    ((struct class_146632020 *)(v4))->ctor(a2, v3);
    v5 = (struct class_146632020 *)a4->f0x28_64;
    if (((v5 == v4) | (v5 == NULL)) == 0) {
        sub_14503e5b0(((struct class_146568df0 *)(v5)));
        v6 = (struct class_146632020 *)a4->f0x28_64;
        sub_140181f60(((struct class_146568df0 *)(v6)), a4);
        sub_14503e5c0(((struct class_146568df0 *)(v6)));
    }
    sub_14503e5b0(((struct class_146568df0 *)(v4)));
    v7 = (struct class_146632020 *)a4->f0x28_64;
    if (v7 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v7)));
    }
    a4->f0x28_64 = (uint64_t)v4;
    a4->f0x12_16 = 0;
    sub_14503e5c0(((struct class_146568df0 *)(v4)));
    return a4->f0x28_64 != 0;
}

struct class_146632020 *class_146632020::ctor(uint64_t a2, uint8_t a3)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146632020_vtbl *)((void *)&g_146633fb0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x30_8 = 1;
    this->f0x34_32 = 0;
    sub_14503e890(((struct class_146631fc0 *)(this)), a2, 0);
    this->f0x30_8 = 1;
    this->vt = ((struct class_146632020_vtbl *)((void *)&g_146632020));
    this->f0x40_32 = 1;
    this->f0x38_64 = (uint64_t)&g_146633fd0;
    this->f0x48_64 = (uint64_t)&g_146633fe0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0;
    this->f0x68_8 = a3;
    return this;
}
