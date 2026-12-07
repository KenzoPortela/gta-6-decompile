#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1434014b0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"

int8_t sub_1434014b0(void *a1, struct s_1434014b0_1 *a2)
{
    uint64_t v1;
    v256_t v2;

    if (a1 != NULL) {
        v1 = VCALL(a1, 10)(a1);
        a2->f0x120_8 = (a2->f0x120_8 & 0xfe) | (uint8_t)v1;
        v2 = *(v256_u *)(a1 + 48);
        *(v256_u *)a2 = *(v256_u *)(a1 + 32);
        *(v256_u *)((void *)a2 + 16) = v2;
        memcpy((void *)a2 + 48, a1 + 80, 240);
    }
    return a1 != NULL;
}
