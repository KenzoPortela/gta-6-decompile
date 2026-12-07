#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14526a040.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t sub_14526a040(uint64_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1450bd950(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if ((*(uint8_t *)(v1 + 17) & 1) != 0 && *(uint8_t *)(v1 + 688) == 1) {
        v2 = 1;
        if (__builtin_expect(!!(*(uint8_t *)(v1 + 691) == 2), 0)) {
            return v2;
        }
    }
    return 0;
}
