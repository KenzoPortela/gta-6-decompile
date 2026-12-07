#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d66960.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d668f0.h"

uint64_t class_146546430::vf1(uint32_t a2)
{
    uint32_t v1;
    struct class_1462f9ce8 *v2;
    uint64_t v3, v4, v6, v7, v8, v10;
    void *v5;
    struct class_1462f9ce8 *v9;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            v2 = (struct class_1462f9ce8 *)(uint64_t)v1;
        } else {
            v3 = a2;
            v4 = (v3 << 5) + (v3 << 6);
            v5 = ((char *)((void *)this)) + v4 + 56;
            v6 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6) - v4;
            do {
                v2 = (struct class_1462f9ce8 *)VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 96;
                v6 = v6 - 96;
            } while (v6 != 0);
        }
    } else {
        v7 = a2;
        v8 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        v9 = ((struct class_1462f9ce8 *)(((char *)((void *)this)) + v8 + 56));
        v10 = (v7 << 5) + (v7 << 6) - v8;
        do {
            v2 = (struct class_1462f9ce8 *)((struct class_1462f9ce8 *)(v9))->ctor_7();
            v9 = ((struct class_1462f9ce8 *)(((char *)((void *)v9)) + 96));
            v10 = v10 - 96;
        } while (v10 != 0);
    }
    this->f0x34_32 = a2;
    return (uint64_t)v2;
}

uint64_t sub_143d669f0(struct s_143d669f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)a1)) + 56;
        v4 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            v2 = VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 96;
            v4 = v4 - 96;
        } while (v4 != 0);
    }
    a1->f0x30_64 = 6;
    return v2;
}

struct class_1462f9ce8 *class_1462f9ce8::ctor_7()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1462f9ce8_vtbl *)((void *)&g_1462f9ce8));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x54_64 = 0xffffffff00000000;
    return this;
}
