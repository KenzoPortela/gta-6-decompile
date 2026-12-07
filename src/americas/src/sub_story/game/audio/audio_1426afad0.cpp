#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426afad0.h"
#include "americas/src/sub_story/game/audio/audio_1406768f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"

int32_t class_14651fbb0::vf2()
{
    int32_t v1;
    uint32_t v2;
    void *v3, *v5;
    int64_t v4;
    v256_t v6;

    v1 = this->f0x14c_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)this)) + 8;
        v4 = 0;
        v2 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v4 << 1) + 300) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v2 = this->f0x14c_32;
            }
            v4 = v4 + 1;
        } while (v4 < (int32_t)v2);
    }
    v6 = *(v256_t *)&g_14615c000;
    this->f0x14c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 264) = v6;
    this->f0x128_16 = 16;
    return v2;
}
