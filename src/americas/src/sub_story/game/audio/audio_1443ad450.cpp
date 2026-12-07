#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ad450.h"
#include "americas/src/sub_story/game/audio/audio_141e7f580.h"

int32_t class_1465f4c00::vf4(void *a2)
{
    if (a2 != NULL) {
        sub_1443ad480(this, *(uint32_u *)a2, *(uint32_u *)&g_146cee0a8 << 10);
    }
    return SetEvent(((void *)(this->f0x38_64)));
}

void sub_1443ad480(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a2;
    memset(((void *)(*(uint64_u *)(((char *)(a1)) + (v1 << 3) + 32))), 0, a3);
    *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 8) = 0;
    return;
}
