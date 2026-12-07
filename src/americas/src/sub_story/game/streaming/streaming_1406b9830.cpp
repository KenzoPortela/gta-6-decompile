#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_1403441f0.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145440e10.h"

struct class_1461ff660 *class_1461ff660::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_146501340 *class_146501340::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146501340_vtbl *)((void *)&g_146501340));
    sub_145440e10(((char *)((void *)this)) + 40);
    sub_145440e10(((char *)((void *)this)) + 36);
    sub_145440e10(((char *)((void *)this)) + 32);
    sub_145440e10(((char *)((void *)this)) + 28);
    sub_145440e10(((char *)((void *)this)) + 24);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1461ff660::dtor()
{
    void *v1;

    this->vt = ((struct class_1461ff660_vtbl *)((void *)&g_1461ff660));
    if (this->f0x200_64 != 0) {
        sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)this)) + 504)));
    }
    v1 = ((char *)((void *)this)) + 504;
    sub_1406b9940(((struct s_140001550_33 *)(v1)));
    sub_144fefc30(v1);
    sub_1406b9950(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 408)));
    sub_1406b9950(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 312)));
    sub_1406b9950(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 216)));
    sub_1406b9950(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 120)));
    sub_1406b9950(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 24))); return;
}

int32_t sub_1406b9940(struct s_1406b9940_0 *a1)
{
    a1->f0x4_32 = 0;
    return sub_144fefc30(a1);
}

void sub_1406b9950(struct s_1406b9950_0 *a1)
{
    uint64_t v1;

    sub_1406b9990(a1);
    a1->f0x4c_32 = 0;
    v1 = a1->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    return;
}

void sub_1406b9990(struct s_1406b9990_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;
    struct s_1406b9a20_0 *v6;
    struct s_1406b9990_32 *v7, *v8;

    v1 = a1->f0x4c_32;
    if (v1 != 0) {
        v2 = (rdi & 0xffffffffffff0000) | 1;
        v3 = v1;
        for (;;) {
            v4 = (void *)a1->f0x50_64;
            v5 = (uint64_t)(uint16_t)(v2 - 1) << 3;
            v6 = ((struct class_1461ecda0 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 != NULL) {
                sub_1406b9a20(v6);
                v4 = (void *)a1->f0x50_64;
                v3 = a1->f0x4c_32;
            }
            *(uint64_u *)(((char *)(v4)) + v5) = 0;
            if (v3 > (uint16_t)v2) {
                v2 = (uint32_t)v2 + 1;
            } else {
                break;
            }
        }
    }
    v7 = (struct s_1406b9990_32 *)a1->f0x18_64;
    if (v7 == NULL) {
        *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
        return;
    }
    v8 = (struct s_1406b9990_32 *)a1->f0x18_64;
    if (v7->f0x46_16 != 1) {
        sub_144fb0380(v8);
    } else if (v8 != NULL) {
        sub_140bfb010(v8);
    }
    a1->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    return;
}
