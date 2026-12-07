#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad02b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d910.h"
#include "americas/src/sub_story/game/renderer/renderer_143ef7fc0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"

struct s_1450f7570_16 *sub_145ad02b0(uint64_t a1, uint64_t a2, struct s_145ad02d0_1 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    return (struct s_1450f7570_16 *)sub_145ad02d0(&local_8, a3);
}

struct s_1450f7570_16 *sub_145ad02d0(void *a1, struct s_145ad02d0_1 *a2)
{
    uint8_t local_38[24];

    *(uint64_u *)a1 = *(uint64_u *)(a2->f0x0_64 + 8);
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_38)), ((void *)(a2->f0x0_64)), a2->f0x10_64, a2->f0x8_32);
    sub_145ad0330(((struct class_14655e520 *)(*(uint64_u *)a1)));
    sub_1450f75c0(((void *)(a2->f0x0_64)));
    *(uint64_u *)a2->f0x0_64 = 0;
    return (struct s_1450f7570_16 *)sub_1450f7570(*(uint64_u *)&local_38[16]);
}

void sub_145ad0330(struct class_14655e520 *a1)
{
    if (a1 != NULL) {
        ((struct class_14655e520 *)(a1))->ctor(a1);
    }
    sub_141d2d910(a1); return;
}

struct class_14655e520 *class_14655e520::ctor(struct class_14655e520 *a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14655e520_vtbl *)((void *)&g_14655e520));
    *(uint128_u *)(((char *)((void *)this)) + 16) = *(uint128_u *)(((char *)((void *)a2)) + 16);
    this->f0x20_64 = a2->f0x20_64;
    return this;
}
