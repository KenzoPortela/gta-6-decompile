#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441acd60.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"

int32_t sub_1441acd60(struct class_1465b2600 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_14;

    if ((uint8_t)sub_140902f00(a1->f0x2a8_64) == 0) {
        return 0;
    }
    v1 = sub_140e267f0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    local_14 = 0;
    if ((uint8_t)sub_14036b000(a1, &local_14) != 0) {
        v3 = a1->f0x290_32;
        if (v3 != 0 && v3 != local_14) {
            return v2;
        }
    }
    return 0;
}
