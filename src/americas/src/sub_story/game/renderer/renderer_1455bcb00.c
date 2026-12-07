#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bcb00.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"

int8_t sub_1455bcb00(struct s_1455bcb00_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;

    if (a1->f0x14e0_32 == -1) {
        return 0;
    }
    v1 = a1->f0x1610_8;
    if ((v1 & 0xfe) != 2) {
        return 0;
    }
    v2 = a1->f0x14e8_32;
    if (v1 == 3 || (a1->f0x1611_8 & 1) != 0) {
        v3 = v2 & 6;
        if (v3 == 6) {
            return 1;
        }
        return (v3 != 0) & ((uint8_t)v2 >> 6);
    }
    return 0;
}
