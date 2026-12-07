#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d9340.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc960.h"
#include "americas/src/sub_story/game/audio/audio_140fac130.h"

void sub_1411d9340(struct s_1411d9340_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    if (a1->f0xa8_64 == 0) {
        return;
    }
    if ((a1->f0xa1_8 & 0x40) != 0 || a1->f0xb8_64 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147890b30;
    if (v1 != 16) {
        v2 = a1->f0x30_32;
        if ((uint8_t)sub_140a77d80(v2) != 0) {
            if (*(uint32_u *)(sub_1408815c0(v2) + 320) != 0) {
                *(uint32_u *)&g_147890b30 = v1 + 1;
                sub_140fac130(g_14788fc30 + (int64_t)v1 * 240, a1); return;
            }
        }
    }
    return;
}
