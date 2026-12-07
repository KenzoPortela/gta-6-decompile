#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a6aa0.h"
#include "americas/src/sub_story/game/audio/audio_141dd6380.h"

uint64_t class_1465f51a0::vf16()
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = this->f0x20_32;
    for (;;) {
        if ((int32_t)v1 < 1) {
            v2 = 0;
            break;
        }
        v3 = v1 - 1;
        v4 = ((char *)((void *)this)) + v1;
        if (*(uint8_t *)(((char *)(v4)) + 167) > *(uint8_t *)(((char *)(v4)) + 175)) {
            v2 = *(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 104);
            break;
        }
        v1 = v3;
    }
    return v2;
}
