#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a21860.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_140fde930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631cb10 *sub_142a21860(void)
{
    struct class_14631cb10 *v1;

    v1 = (struct class_14631cb10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 8);
    if (v1 != NULL) {
        ((struct class_14630f060 *)((struct class_14630f060 *)v1))->ctor();
        v1->vt = ((struct class_14631cb10_vtbl *)((void *)&g_14631cb10));
        v1->f0x8_64 = (uint64_t)&g_14631ccf8;
        v1->f0x10_64 = (uint64_t)&g_14631cd08;
        v1->f0x18_64 = (uint64_t)&g_14631cd18;
        v1->f0x20_64 = (uint64_t)&g_14631cd28;
        v1->f0x28_64 = (uint64_t)&g_14631cd38;
        v1->f0x168_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 344) = 0;
    }
    return v1;
}

void sub_142a218f0(uint64_t a1, struct class_14631cb10 *a2)
{
    if (a2 != NULL) {
        ((struct class_14630f060 *)((struct class_14630f060 *)a2))->ctor();
        a2->vt = ((struct class_14631cb10_vtbl *)((void *)&g_14631cb10));
        a2->f0x8_64 = (uint64_t)&g_14631ccf8;
        a2->f0x10_64 = (uint64_t)&g_14631cd08;
        a2->f0x18_64 = (uint64_t)&g_14631cd18;
        a2->f0x20_64 = (uint64_t)&g_14631cd28;
        a2->f0x28_64 = (uint64_t)&g_14631cd38;
        a2->f0x168_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 344) = 0;
    }
    return;
}
