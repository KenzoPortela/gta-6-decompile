#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587b340.h"
#include "americas/src/sub_story/game/scene/scene_14133e6b0.h"
#include "americas/src/sub_story/game/audio/audio_143c39da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

struct class_1465372f0 *sub_14587b340(uint64_t a1, void *a2)
{
    struct class_1465372f0 *v1;
    uint8_t v2;

    v1 = ((struct class_1465372f0 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x28_64 = 0;
    v1->vt = ((struct class_1465372f0_vtbl *)((void *)&g_1465372f0));
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    sub_14587b390(v1);
    return v1;
}

void sub_14587b390(struct class_1465372f0 *a1)
{
    ((struct class_14671af50 *)(a1))->sub_14133e6b0(); return;
}
