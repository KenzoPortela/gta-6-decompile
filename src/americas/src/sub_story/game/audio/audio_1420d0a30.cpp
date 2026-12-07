#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d0a30.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_1465f76a0::vf15()
{
    uint16_t v1, v6, v9, v12;
    uint8_t v2, v3;
    void *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14;

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    v3 = v2;
    if (v1 != 0xffff) {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 != NULL) {
            v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
            if (v5 != NULL) {
                sub_144de2690(((struct class_1465f7e20 *)(((char *)(v5)) + v1 * *(uint32_u *)&g_14ab73a88)));
                v3 = this->f0x7e_8;
            }
        }
    }
    v6 = this->f0xb6_16;
    if (v6 != 0xffff) {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 != NULL) {
            v8 = *(ptr_u *)(((char *)(v7)) + (uint64_t)v3 * 0x8ad0 + 0x8ab8);
            if (v8 != NULL) {
                sub_144de2690(((struct class_1465f7e20 *)(((char *)(v8)) + v6 * *(uint32_u *)&g_14ab73a88)));
                v3 = this->f0x7e_8;
            }
        }
    }
    v9 = this->f0xb8_16;
    if (v9 != 0xffff) {
        v10 = *(ptr_u *)&g_14ab73aa0;
        if (v10 != NULL) {
            v11 = *(ptr_u *)(((char *)(v10)) + (uint64_t)v3 * 0x8ad0 + 0x8ab8);
            if (v11 != NULL) {
                sub_144de2690(((struct class_1465f7e20 *)(((char *)(v11)) + v9 * *(uint32_u *)&g_14ab73a88)));
                v3 = this->f0x7e_8;
            }
        }
    }
    v12 = this->f0xba_16;
    if (v12 != 0xffff) {
        v13 = *(ptr_u *)&g_14ab73aa0;
        if (v13 != NULL) {
            v14 = *(ptr_u *)(((char *)(v13)) + (uint64_t)v3 * 0x8ad0 + 0x8ab8);
            if (v14 != NULL) {
                sub_144de2690(((struct class_1465f7e20 *)(((char *)(v14)) + v12 * *(uint32_u *)&g_14ab73a88))); return;
            }
        }
    }
    return;
}
