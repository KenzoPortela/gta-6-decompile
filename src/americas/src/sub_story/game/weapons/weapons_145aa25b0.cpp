#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa25b0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/peds/peds_143a66120.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_14666e300 *class_146399040__vf54(void)
{
    struct class_14666e300 *v1;

    v1 = (struct class_14666e300 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_14666e300 *)(v1))->ctor();
    }
    return v1;
}

struct class_14666e300 *class_14666e300::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666e300_vtbl *)((void *)&g_14666e300));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 280)));
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 312)))->ctor_5();
    this->f0x1c8_64 = 0x1ffff00003fff;
    this->f0x1d0_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_8 = this->f0x1f8_8 & 0xf0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x55;
    if ((*(uint8_t *)&g_14a95501a & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x200000);
    }
    if ((*(uint8_t *)&g_14a95509a & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x200000);
    }
    return this;
}
