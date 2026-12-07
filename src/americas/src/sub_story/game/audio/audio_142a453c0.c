#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a453c0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"

int8_t class_14630f3c0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a45420)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f060__vf3((struct class_14630f060 *)__noarg, &local_18);
    }
    return v3;
}

void *class_14630f3c0__vf4(uint64_t a1, void *a2)
{
    sub_142a45420(a2);
    return a2;
}

void sub_142a45420(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146973790;
    return;
}
