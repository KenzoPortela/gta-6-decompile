#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b349c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175db80.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"

int8_t sub_145b349c0(void)
{
    sub_145b349d0();
    return 1;
}

void sub_145b349d0(void)
{
    uint8_t local_44[68];

    if (*(uint16_u *)&g_146ba7c38 == 511) {
        *(uint8_t *)&local_44[4] = 0;
        *(uint64_u *)&local_44[53] = 0xf010102010102;
        *(uint32_u *)&local_44[61] = 0x2010102;
        *(uint16_u *)&local_44[65] = 257;
        *(uint8_t *)&local_44[67] = 15;
        *(v256_u *)&local_44[5] = v256(0xf010102010102, 0xf010102010102, 0xf010102010102, 0xf010102010102);
        *(uint64_u *)&local_44[37] = 0x3010102010102;
        *(uint64_u *)&local_44[45] = 0xf010102010102;
        *(uint32_u *)local_44 = 256;
        *(uint16_u *)&g_146ba7c38 = (uint16_t)sub_141819250(local_44);
    }
    return;
}
