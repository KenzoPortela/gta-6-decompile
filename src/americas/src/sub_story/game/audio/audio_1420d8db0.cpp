#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d8db0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/network/network_140091680.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_1465f9760::vf15()
{
    uint16_t v1, v5;
    uint64_t v2;
    struct s_144de2690_0 *v3;
    void *v4, *v7;
    struct s_144de2690_0 *v6;

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 == 0xffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_144de2690_0 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v4)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    v5 = this->f0xb6_16;
    if (v5 == 0xffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_144de2690_0 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v7)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    if (v3 != NULL) {
        sub_144de2690(v3);
    }
    if (v6 == NULL) {
        return;
    }
    sub_144de2690(v6); return;
}
