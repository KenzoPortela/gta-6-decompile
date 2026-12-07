#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8ad10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"

void sub_140c8ad10(struct class_1463d2470 *a1)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    struct class_1463d1380 *v4;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v2 != 255) {
        v3 = *(uint64_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_14ab7ef10;
            v4->vt->vf4__purecall(v4, v3, a1); return;
        }
    }
    return;
}
