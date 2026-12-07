#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d5a40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0f90.h"

uint64_t class_1465f8a70::vf22()
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;
    uint8_t v7;

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        return   v1;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = v1 * *(uint32_u *)&g_14ab73a88;
            v6 = ((char *)(v4)) + v5;
            v7 = *(uint8_t *)(((char *)(v6)) + 254) & 3;
            if (v7 == 2) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1451e15a0)(v6)));
            }
            v3 = (v5 & 0xffffffffffffff00) | v7;
        }
    }
    return   v3;
}
