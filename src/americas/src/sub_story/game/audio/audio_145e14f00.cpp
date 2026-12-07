#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e14f00.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_1465fa1b0::vf15()
{
    uint16_t v1;
    void *v2, *v3;

    v1 = this->f0xb4_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                sub_144de2690(((struct class_1465f7e20 *)(((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88))); return;
            }
        }
    }
    return;
}
