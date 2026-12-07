#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bbc0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_14060bd40.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1412806a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141417400.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

uint64_t sub_14150bbc0(struct class_146307620 *a1)
{
    sub_14150bbe0(((struct class_146307620 *)(((char *)((void *)a1)) + 72)));
    return sub_14150bbe0(a1);
}

uint64_t sub_14150bbe0(struct class_146307620 *a1)
{
    sub_14150bc10(((struct s_14060bd40_32 *)(a1)));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 24)));
    return sub_1408ddd90(a1);
}

void sub_14150bc10(struct s_14150bc10_0 *a1)
{
    struct s_14150bc10_32 *v1;
    struct s_140d87a10_0 *v2;

    v1 = ((struct s_140ad9ac0_0 *)(*(ptr_u *)&g_14ab739c0));
    sub_1412806f0(((void *)(v1->f0xc08_64)), v1->f0xc10_16, a1);
    ((struct class_14631d570 *)((struct class_14631d570 *)a1))->vf1();
    v2 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x18_64)));
    if (v2 != NULL) {
        sub_140d87a10(v2, 0); return;
    }
    return;
}

uint64_t class_14631d570::vf1()
{
    this->f0x10_64 = 0;
    return ((struct class_14631ec50 *)((struct class_14631ec50 *)this))->vf1();
}
