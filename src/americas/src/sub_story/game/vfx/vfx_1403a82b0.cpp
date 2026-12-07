#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/system/system_1400e9fd0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8270.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

struct class_1463d1510 *class_1463d1510::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 3536);
    }
    return this;
}

struct class_1465e38c0 *class_1465e38c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465e38c0_vtbl *)((void *)&g_1465e38c0));
    this->f0x130_64 = 256;
    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 1344);
    }
    return this;
}

void class_1465e23a0::dtor()
{
    this->vt = ((struct class_1465e23a0_vtbl *)((void *)&g_1465e23a0));
    ((struct class_1465e22a0 *)((struct class_1465e22a0 *)this))->dtor(); return;
}

void class_1463d1510::dtor()
{
    void *v1;
    struct class_14653d608 *v2;

    v1 = ((char *)((void *)this)) + 2224;
    this->vt = ((struct class_1463d1510_vtbl *)((void *)&g_1463d1510));
    sub_14017dc60(((struct s_14002eb40_35 *)(v1)), 0);
    this->f0xba0_64 = 128;
    v2 = (struct class_14653d608 *)this->f0xb90_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    this->f0xae8_64 = 4;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2744)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2704)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2664)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2624)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2584)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2544)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2504)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2464)));
    ((struct class_14667af70 *)((struct class_14667af70 *)v1))->dtor();
    sub_1400e9fd0(((struct s_1400d0610_32 *)(((char *)((void *)this)) + 1264)));
    ((struct class_1465e22a0 *)((struct class_1465e22a0 *)this))->dtor(); return;
}
