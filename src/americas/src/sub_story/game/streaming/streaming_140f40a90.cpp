#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f40a90.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"

uint64_t class_1465f9120::sub_140f40a90()
{
    uint64_t v1, v3;
    uint16_t v2;
    void *v4, *v5, *v6;

    v1 = 0;
    do {
        v2 = *(uint16_u *)(((char *)((void *)this)) + (v1 << 1) + 180);
        if (v2 == 0xffff) {
            v3 = v2;
            goto continue_b2;
        }
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) {
            v3 = v2;
            goto continue_b2;
        }
        v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v5 == NULL) {
            v3 = v2;
        } else {
            v6 = ((char *)(v5)) + v2 * *(uint32_u *)&g_14ab73a88;
            v3 = VCALL(v6, 7)(v6, v5);
        }
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 16);
    return v3;
}

uint64_t class_1465f9120::vf7()
{
    return this->sub_140f40a90();
}
