#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140caed00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_140caed00(struct s_140caed00_0 *a1)
{
    struct s_1452e2b10_0 *v1;

    v1 = (struct s_1452e2b10_0 *)a1->f0x9e8_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x9e0_16);
    }
    a1->f0x9e8_64 = 0;
    sub_140caed50(((struct class_1463708a0 *)(((char *)((void *)a1)) + 576)));
    ((struct class_146535450 *)((struct class_146535450 *)a1))->ctor(); return;
}

void sub_140caed50(struct s_144e510e0_0 *a1)
{
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 576)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 480)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 384)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 288)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 192)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 96)));
    sub_144e510e0(a1); return;
}
