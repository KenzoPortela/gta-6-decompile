#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140685c90.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_140685a80.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"

void sub_140685c90(struct s_140685c90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1465b2600 *v1;
    uint64_t v2, v3, v5;
    struct s_140685c90_32 *v4;

    v1 = (struct class_1465b2600 *)a1->f0x748_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1454c57f0(v1->f0x90_32, v1->f0x284_8) != 0) {
        return;
    }
    v2 = sub_140685a80(a1->f0x930_32);
    v3 = (a3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        v1->vt->vf5(v1, a1->f0x10_64, v3, 1); return;
    }
    v4 = (struct s_140685c90_32 *)a1->f0x630_64;
    if (v4 != NULL) {
        v5 = sub_140a0e620(v4);
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v5 != 0 && (int32_t)v4->f0x110_32 > 1) {
            v1->vt->vf5(v1, a1->f0x10_64, v3, 1); return;
        }
    }
    v3 = (v3 & 0xffffffffffffff00) | ((a1->f0x6a1_8 & 0x20) >> 5);
    v1->vt->vf5(v1, a1->f0x10_64, v3, 1); return;
}
