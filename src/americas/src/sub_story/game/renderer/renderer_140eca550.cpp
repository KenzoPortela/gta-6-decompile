#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140eca550.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465006b0 *sub_140eca550(struct s_140eca590_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1465006b0 *v1;

    v1 = (struct class_1465006b0 *)sub_144f97130(120);
    if (v1 != NULL) {
        ((struct class_1465006b0 *)(v1))->ctor(a1, a4);
    }
    return v1;
}

struct class_1465006b0 *class_1465006b0::ctor(struct s_140eca590_1 *a2, uint64_t a3)
{
    struct s_140eca590_1 *v1;

    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(6, a3, 0);
    this->vt = ((struct class_1465006b0_vtbl *)((void *)&g_1465006b0));
    this->f0x20_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_8 = 1;
    this->f0x70_64 = (uint64_t)a2;
    ((void * (*)(FD_ANYARGS))sub_140eca610)(this, 6);
    v1 = (struct s_140eca590_1 *)this->f0x70_64;
    if (VCALL(v1, 21)(v1)   != 0) {
        sub_1402758a0(this, ((struct s_1402758a0_1 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x28_64 + 8) + 24))), 0);
    }
    return this;
}

void *sub_140eca610(struct s_140eca610_0 *a1)
{
    void *v1, *v2, *v3, *v6;
    uint32_t v4, v7;
    uint64_t v5, v8;

    v1 = (void *)a1->f0x70_64;
    v2 = (void *)VCALL(v1, 21)(v1);
    if (v2 == NULL) {
        return v2;
    }
    v3 = (void *)a1->f0x70_64;
    v4 = *(uint32_u *)(VCALL(v3, 21)(v3)   + 468);
    if (a1->f0x3c_32 < v4) {
        if (__builtin_expect(!!(a1->f0x38_32 < v4), 1)) {
            v5 = (uint64_t)v4 << 1;
            v6 = (void *)sub_144d9c140(2, v5);
            v7 = a1->f0x3c_32;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                memcpy(v6, ((void *)(a1->f0x40_64)), (uint64_t)v7 << 1);
            }
            v8 = a1->f0x40_64;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                sub_144d9c130(v8);
            }
            a1->f0x40_64 = (uint64_t)v6;
            a1->f0x38_32 = v4;
            a1->f0x3c_32 = v4;
            goto L_b8;
        }
    }
    a1->f0x3c_32 = v4;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 1;
        v6 = (void *)a1->f0x40_64;
    L_b8:
        memset(v6, (__clobbered_rdx & 0xffffffffffffff00) | 255, v5);
    }
    a1->f0x2c_32 = 0;
    a1->f0x4c_32 = 0;
    a1->f0x68_8 = 1;
    return NULL;
}
