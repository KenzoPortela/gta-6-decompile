#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140322670.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"

int8_t class_14631ee50::vf11(void *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6;
    uint8_t v2;
    uint16_t v7;
    uint64_t v8;

    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    v1 = this->f0xb8c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)this->f0xa84_32 << 5)) - v1;
        v4 = (uint32_t)sub_1403220f0(this->f0xa60_32, this->f0xa6c_32);
        v5 = v3 - v4;
        if (v3 < v4) {
            v5 = 0;
            v6 = v4 - v3;
        } else {
            v6 = 0;
        }
        *(uint32_u *)a3 = v5;
        *(uint32_u *)a2 = v6;
        v7 = this->f0xa88_16;
        *(uint32_u *)a3 = (uint32_t)sub_140322100(v7, *(uint32_u *)a3);
        v8 = sub_140322100(v7, *(uint32_u *)a2);
        *(uint32_u *)a2 = v8;
        v2 = *(uint32_u *)a3 != -1;
    }
    return v2;
}
