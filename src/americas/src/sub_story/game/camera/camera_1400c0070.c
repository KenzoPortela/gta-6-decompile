#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400c0070.h"

int8_t sub_1400c0070(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((((a1 & 0x80081000) != 0) | ((a1 & 6) == 4)) != 0), 1)) {
        return 0;
    }
    return ((int16_t)a1 > -1) | a2;
}
