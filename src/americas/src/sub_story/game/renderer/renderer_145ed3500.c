#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3500.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d180.h"

int8_t sub_145ed3500(struct s_145ed3500_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x98_32 == 2 && a1->f0x2c8_64 != 0), 0)) {
        v1 = 1;
        if ((a1->f0x91_8 & 2) != 0) {
            return v1;
        }
    }
    return 0;
}
