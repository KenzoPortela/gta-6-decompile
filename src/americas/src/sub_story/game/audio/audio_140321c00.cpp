#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140321c00.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

int8_t class_1466436d0::vf4()
{
    void *v1;

    v1 = (void *)sub_144ed2680();
    return sub_140321c20(v1, this->f0x10_32);
}

int8_t sub_140321c20(void *a1, int32_t a2)
{
    return *(uint8_t *)(((char *)(a1)) + ((int64_t)a2 << 6) + 60) & 1;
}
