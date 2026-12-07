#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df1bf0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_144378400.h"

struct class_1465e5fc0 *sub_144df1bf0(struct class_1465e5fc0 *a1, void *a2, void *a3)
{
    ((struct class_1465e5fc0 *)(a1))->ctor(((uint64_t)(a2)));
    ((struct class_1465e5fe0 *)((struct class_1465e5fe0 *)((uint64_t)a1 + 16)))->ctor(((uint64_t)(a2)));
    ((struct class_1465e5fc0 *)((struct class_1465e5fc0 *)((uint64_t)a1 + 32)))->ctor(((uint64_t)(a3)));
    return a1;
}

struct class_1465e5fc0 *class_1465e5fc0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465e5fc0_vtbl *)((void *)&g_1465e5fc0));
    this->f0x8_64 = a2;
    return this;
}

struct class_1465e5fe0 *class_1465e5fe0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465e5fe0_vtbl *)((void *)&g_1465e5fe0));
    this->f0x8_64 = a2;
    return this;
}

struct s_144df1c70_0 *sub_144df1c70(struct s_144df1c70_0 *a1, void *a2, float a3)
{
    void *v1, *v2;

    ((struct class_1465e5fc0 *)((struct class_1465e5fc0 *)a1))->ctor(((uint64_t)(a2)));
    v1 = ((char *)((void *)a1)) + 16;
    ((struct class_1465e5fe0 *)((struct class_1465e5fe0 *)v1))->ctor(((uint64_t)(a2)));
    v2 = ((char *)((void *)a1)) + 32;
    ((struct class_1465e5fc0 *)((struct class_1465e5fc0 *)((uint64_t)a1 + 48)))->ctor(((uint64_t)(a2)));
    a1->f0x40_32 = as_u32(a3);
    sub_144df1ce0(((struct s_140095400_0 *)(v2)), a1, v1);
    return a1;
}

void sub_144df1ce0(struct s_144df1ce0_0 *a1, void *a2, void *a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    return;
}
