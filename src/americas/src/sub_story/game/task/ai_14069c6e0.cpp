#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14069c6e0.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/script/script_14021e850.h"
#include "americas/src/sub_story/game/task/ai_14069c7e0.h"
#include "americas/src/sub_story/game/task/ai_14069c9f0.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

struct class_146677a40 *sub_14069c6e0(struct s_14069c6e0_0 *a1)
{
    struct s_14069c6e0_32 *v1;
    struct class_146677a40 *v2;
    uint32_t v3;
    uint8_t local_28[12];

    v1 = (struct s_14069c6e0_32 *)a1->f0x0_64;
    v2 = (struct class_146677a40 *)sub_14069c770(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146677a40 *)(v2))->ctor(v1);
        v2->vt = ((struct class_146677a40_vtbl *)((void *)&g_146677a40));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a1->f0x8_64)));
    v3 = a1->f0x5c_32;
    *(uint64_u *)local_28 = a1->f0x60_64;
    *(uint32_u *)&local_28[8] = v3;
    sub_14069c9f0(((struct s_14069c9f0_0 *)(v2)), ((void *)(a1->f0x30_64)), a1->f0x2c_32, ((struct s_140004ce0_1 *)(local_28)));
    sub_14069c7e0(v2, ((void *)(a1->f0x938_64)), a1->f0x934_32);
    return v2;
}

uint64_t sub_14069c770(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 208);
}

struct class_146677a40 *class_146677a40::ctor(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 46, 2);
    this->f0x48_64 = (uint64_t)this + 80;
    this->f0x40_64 = 4;
    this->f0x78_64 = (uint64_t)this + 128;
    this->f0x70_64 = 4;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146677a40_vtbl *)((void *)&g_146677a40));
    return this;
}
