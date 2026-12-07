#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440af5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164030.h"

void *class_1465a4360::vf7(void *a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 160;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    *(uint128_t *)(((char *)(a2)) + 16) = *(uint128_t *)v1;
    return a2;
}
