#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aa4c0.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"

void sub_1455aa4c0(struct class_146187fe0 *a1, struct s_1455aa4c0_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v3;

    v1 = (void *)a2->f0x10_64;
    v2 = (void *)a2->f0x18_64;
    v3 = (void *)a1 + ((uint64_t)a3 << 3);
    *(ptr_u *)(v1 != NULL ? (uint64_t)v1 + 24 : (uint64_t)v3 + 48) = v2;
    *(uint64_u *)(v2 != NULL ? (uint64_t)v2 + 16 : (uint64_t)v3 + 2352) = a2->f0x10_64;
    return;
}
