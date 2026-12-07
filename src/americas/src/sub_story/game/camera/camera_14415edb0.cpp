#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415edb0.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/camera/camera_14415ef00.h"
#include "americas/src/sub_story/game/camera/camera_14415ef90.h"
#include "americas/src/sub_story/game/camera/camera_14415efb0.h"
#include "americas/src/sub_story/game/camera/camera_14415efc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b2398 *sub_14415edb0(void)
{
    struct class_1465b2398 *v1;

    v1 = (struct class_1465b2398 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(528, 8);
    if (v1 != NULL) {
        ((struct class_1465b2398 *)(v1))->ctor();
    }
    return v1;
}

void sub_14415ede0(uint64_t a1, struct class_1465b2398 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465b2398 *)(a2))->ctor(); return;
}

struct class_1465b2398 *class_1465b2398::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_1465b2398_vtbl *)((void *)&g_1465b2398));
    sub_14415ef00(((struct s_14415ef00_0 *)(((char *)((void *)this)) + 48)));
    sub_14415ef90(((struct s_140001830_35 *)(((char *)((void *)this)) + 228)));
    sub_14415ef90(((struct s_140001830_35 *)(((char *)((void *)this)) + 252)));
    sub_14415ef90(((struct s_140001830_35 *)(((char *)((void *)this)) + 276)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 300)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 308)));
    this->f0x13c_32 = 0;
    sub_14415efb0(((char *)((void *)this)) + 320);
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 336)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 344)));
    this->f0x160_32 = 0;
    sub_14415efb0(((char *)((void *)this)) + 356);
    sub_14415ef90(((struct s_140001830_35 *)(((char *)((void *)this)) + 372)));
    sub_14415ef90(((struct s_140001830_35 *)(((char *)((void *)this)) + 396)));
    sub_14415ef90(((struct s_140001830_35 *)(((char *)((void *)this)) + 420)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 444)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 452)));
    this->f0x1cc_32 = 0;
    sub_14415efb0(((char *)((void *)this)) + 464);
    sub_14415ef90(((struct s_140001830_35 *)(((char *)((void *)this)) + 480)));
    sub_14415efc0(((struct s_14415efc0_0 *)(((char *)((void *)this)) + 504)));
    return this;
}
