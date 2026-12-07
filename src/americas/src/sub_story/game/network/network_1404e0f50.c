#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1452d5b10.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_1404e0f50(struct s_1404e0f50_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1452d5b10(a1->f0x58_64, a1->f0x74_32) == 0) {
        sub_1457d1ec0(&g_146cb4798, 5, 2599, 0x60db24c0);
        v1 = 0;
    } else {
        v1 = a1->f0x1dc0_32;
    }
    return v1;
}
