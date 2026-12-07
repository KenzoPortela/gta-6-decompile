#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"

uint64_t class_146396d00::vf20()
{
    struct s_1452f3210_32 *v1;

    v1 = (struct s_1452f3210_32 *)sub_1452f3230(this);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        v1 = NULL;
    }
    return (uint64_t)v1;
}

void *sub_1452f3230(struct class_146396d00 *a1)
{
    return *(ptr_u *)(a1->f0x8_64 + 304);
}
