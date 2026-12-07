#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df28c0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_140cad320.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3b0.h"
#include "americas/src/sub_story/game/network/network_1411d04f0.h"
#include "americas/src/sub_story/game/network/network_1411d0540.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"
#include "americas/src/sub_story/game/physics/physics_141dc8a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1451c4210.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/network/network_145347870.h"

struct class_1465b5c60 *class_1465b5c60::ctor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 328;
    this->vt = ((struct class_1465b5c60_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->ctor(v1);
    this->vt = ((struct class_1465b5c60_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v1))->ctor();
    this->vt = ((struct class_1465b5c60_vtbl *)((void *)&g_1465b5c60));
    this->f0x140_64 = (uint64_t)"pH";
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 424)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 464)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 504)));
    sub_145347870(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 544)));
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 596) = 0;
    return this;
}

void sub_145df2970(struct s_1411d0540_0 *a1, void *a2, void *a3)
{
    void *v1;

    sub_140cad3b0(a1);
    if (a2 != NULL) {
        sub_1451c4230(a1);
        sub_1411d04f0(a1, a2);
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = ((char *)((void *)a1)) + 40;
        sub_1451c4230(((struct s_1408a0000_0 *)(v1)));
        sub_1411d04f0(((struct s_1408a0000_0 *)(v1)), a3); return;
    }
    return;
}

struct class_1465b5c60 *class_1465b5c60::deleting_dtor(uint32_t a2)
{
    struct s_14190a010_0 *v1;

    this->vt = ((struct class_1465b5c60_vtbl *)((void *)&g_1465b5c60));
    this->f0x140_64 = (uint64_t)"pH";
    v1 = (struct s_14190a010_0 *)this->f0x258_64;
    if (v1 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_14190a010)(v1, "pH");
    }
    sub_1451c4230(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 544)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 504)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 464)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 424)));
    this->vt = ((struct class_1465b5c60_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->dtor();
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
