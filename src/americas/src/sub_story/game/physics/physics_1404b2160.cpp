#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1404b2160.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"

struct class_1465f6488 *sub_1404b2160(struct s_1404b2160_0 *a1)
{
    struct s_1404b2160_32 *v1;
    struct class_1465f6488 *v2;
    uint8_t local_38[24];

    v1 = (struct s_1404b2160_32 *)a1->f0x0_64;
    v2 = (struct class_1465f6488 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_38)), v1, a1->f0x10_64, a1->f0x8_32);
    sub_1404b21c0(v2, local_38);
    sub_1450f75c0(((void *)(a1->f0x0_64)));
    *(uint64_u *)a1->f0x0_64 = 0;
    sub_1450f7570(*(uint64_u *)&local_38[16]);
    return v2;
}

void sub_1404b21c0(struct class_1465f6488 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1465f6488 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1465f6488 *class_1465f6488::ctor(void *a2)
{
    uint64_t v1, v2;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1465f6488_vtbl *)((void *)&g_1465f6488));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 24);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    v1 = this->f0x20_64;
    v2 = *(uint64_u *)&g_149e1dac0;
    if (v2 <= v1 && *(uint64_u *)&g_149e1dac8 + v2 > v1) {
        v1 = v1 - v2 + *(uint64_u *)&g_149e1dad0;
    }
    this->f0x20_64 = v1;
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 56);
    this->f0x12_16 = ((uint32_t)this->f0x12_16 & 0xfffffff9) | 4;
    return this;
}
