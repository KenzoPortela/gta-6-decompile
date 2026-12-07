#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88dd0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/audio/audio_142cde2a0.h"

void sub_145a88dd0(uint64_t a1, struct class_14634e700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634e700 *)(a2))->ctor(); return;
}

struct class_14634e700 *class_14634e700::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634e700_vtbl *)((void *)&g_14634e700));
    this->f0x28_64 = 0x3f00000000000000;
    this->f0x30_64 = 0;
    sub_1407cc710(((char *)((void *)this)) + 56);
    return this;
}
