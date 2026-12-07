#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415f000.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/network/network_141a600d0.h"
#include "americas/src/sub_story/game/camera/camera_14415ef00.h"
#include "americas/src/sub_story/game/camera/camera_14415ef90.h"
#include "americas/src/sub_story/game/camera/camera_14415efb0.h"
#include "americas/src/sub_story/game/camera/camera_14415efc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b2388 *sub_14415f000(void)
{
    struct class_1465b2388 *v1;

    v1 = (struct class_1465b2388 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(824, 8);
    if (v1 != NULL) {
        ((struct class_1465b2388 *)(v1))->ctor();
    }
    return v1;
}

void sub_14415f030(uint64_t a1, struct class_1465b2388 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465b2388 *)(a2))->ctor(); return;
}

struct class_1465b2388 *class_1465b2388::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_1465b2388_vtbl *)((void *)&g_1465b2388));
    sub_14415ef00(((struct s_14415ef00_0 *)(((char *)((void *)this)) + 48)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 228)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 236)));
    this->f0xf4_32 = 0;
    sub_14415efb0(((char *)((void *)this)) + 248);
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 264)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 272)));
    this->f0x118_32 = 0;
    sub_14415efb0(((char *)((void *)this)) + 284);
    sub_14415ef90(((struct s_140001830_35 *)(((char *)((void *)this)) + 300)));
    sub_14415ef90(((struct s_140001830_35 *)(((char *)((void *)this)) + 324)));
    sub_14415ef90(((struct s_140001830_35 *)(((char *)((void *)this)) + 348)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 372)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 380)));
    this->f0x184_32 = 0;
    sub_14415efb0(((char *)((void *)this)) + 392);
    sub_14415ef90(((struct s_140001830_35 *)(((char *)((void *)this)) + 408)));
    sub_14415f1c0(((struct s_14415f1c0_0 *)(((char *)((void *)this)) + 432)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 480)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 488)));
    this->f0x1f0_32 = 0;
    sub_14415efb0(((char *)((void *)this)) + 500);
    sub_14415ef90(((struct s_140001830_35 *)(((char *)((void *)this)) + 516)));
    ((struct class_1466409b0 *)((struct class_1466409b0 *)((uint64_t)this + 544)))->ctor();
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 640)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 648)));
    this->f0x290_32 = 0;
    sub_14415efb0(((char *)((void *)this)) + 660);
    sub_14415ef90(((struct s_140001830_35 *)(((char *)((void *)this)) + 676)));
    ((struct class_1466409b0 *)((struct class_1466409b0 *)((uint64_t)this + 704)))->ctor();
    sub_14415efc0(((struct s_14415efc0_0 *)(((char *)((void *)this)) + 800)));
    return this;
}

struct s_14415f1c0_0 *sub_14415f1c0(struct s_14415f1c0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)a1)) + 24)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)a1)) + 32)));
    a1->f0x28_32 = 0;
    a1->f0x0_32 = 0x280842c6;
    return a1;
}

struct class_1465b2388 *class_1465b2388::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5;

    this->vt = ((struct class_1465b2388_vtbl *)((void *)&g_1465b2388));
    this->f0x2c0_64 = (uint64_t)&g_1466409b0;
    this->f0x308_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x310_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x2f8_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x300_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0x220_64 = (uint64_t)&g_1466409b0;
    this->f0x268_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0x270_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    this->f0x258_64 = (uint64_t)&g_14671a010;
    v4 = (void *)this->f0x260_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    if (this->f0x1c2_16 != 0) {
        v5 = this->f0x1b8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
