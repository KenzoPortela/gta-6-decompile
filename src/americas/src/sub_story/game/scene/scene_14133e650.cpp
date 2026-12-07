#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133e650.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/scene/scene_14133e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

struct class_146537340 *sub_14133e650(uint64_t a1, void *a2)
{
    struct class_146537340 *v1;
    uint8_t v2;

    v1 = ((struct class_146537340 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x28_64 = 0;
    v1->vt = ((struct class_146537340_vtbl *)((void *)&g_146537340));
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    sub_14133e6a0(v1);
    return v1;
}

void sub_14133e6a0(struct class_146537340 *a1)
{
    ((struct class_14671af50 *)(a1))->sub_14133e6b0(); return;
}
