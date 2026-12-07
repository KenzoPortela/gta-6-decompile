#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1447ac110.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8fb0.h"

int8_t class_14667a400::vf5(uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint8_t v2;
    float v4;
    uint32_t local_14;

    v1 = (void *)a5;
    if (a2 != 0x98e1750c && a2 != 0x7aaa9f60 && a2 != 0xf791a95f) {
        return sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x28_8);
    }
    if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(this->f0x30_64)), a3, &local_14) == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(this->f0x38_64 + 24);
        v4 = *(float_u *)(((char *)(v3)) + ((uint64_t)local_14 << 2));
        *(float_u *)v1 = v4;
        v2 = v4 > 0.0f;
    }
    return v2;
}
