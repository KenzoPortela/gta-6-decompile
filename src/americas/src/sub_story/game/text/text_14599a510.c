#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599a510.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/network/network_141dee6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"

void sub_14599a510(struct class_1461cf360 *a1, void *a2)
{
    uint8_t local_138[12];
    uint8_t local_128[260];

    *(uint32_u *)&local_128[256] = 0x3fffff;
    *(uint8_t *)local_128 = 0;
    sub_144e4cc20(local_128, "%s");
    *(ptr_u *)local_138 = local_128;
    *(uint32_u *)&local_138[8] = 1;
    sub_141dee6c0(a1, local_138);
    *(uint32_u *)a2 = *(uint32_u *)&local_128[256];
    return;
}
