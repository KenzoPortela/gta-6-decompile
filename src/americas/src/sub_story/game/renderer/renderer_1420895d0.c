#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420895d0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"

int32_t sub_1420895d0(struct s_1420895d0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = sub_1406d3bd0(a1->f0x24_32, 0xb91a6f39);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
        if ((uint8_t)sub_1406d3bd0(a1->f0x30_32, 0xb91a6f39) != 0) {
            return v2;
        }
    }
    return 0;
}
