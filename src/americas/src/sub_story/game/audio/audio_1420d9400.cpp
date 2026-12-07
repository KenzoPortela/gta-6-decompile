#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d9400.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f80.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_1465f9940::vf15()
{
    uint16_t v1, v5;
    uint64_t v2, v6;
    void *v3;
    struct s_144de2690_0 *v4;
    struct s_144de2690_0 *v7;
    uint32_t v8;

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_144de2690_0 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v3)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v4 = NULL;
    }
    v5 = this->f0xb6_16;
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)&g_14ab73aa0;
        if (v6 != 0) {
            v7 = (struct s_144de2690_0 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(v6 + v2 * 0x8ad0 + 0x8ab8));
            v8 = this->f0x11c_32;
            if (((v4 != NULL) & (v8 == 0)) != 0) {
                sub_144de2690(v4); return;
            }
            if (((v7 == NULL) | (v8 != 1)) == 0) {
                sub_144de2690(v7); return;
            }
            return;
        }
    }
    v7 = NULL;
    v8 = this->f0x11c_32;
    if (((v4 != NULL) & (v8 == 0)) != 0) {
        sub_144de2690(v4); return;
    }
    if (((v7 == NULL) | (v8 != 1)) == 0) {
        sub_144de2690(v7); return;
    }
    return;
}
