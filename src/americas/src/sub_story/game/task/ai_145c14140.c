#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c14140.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/network/network_141e03380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145a3a990.h"

int8_t sub_145c14140(void *a1)
{
    struct s_145c14140_32 *v1;
    uint8_t v2;
    uint8_t local_2c8[8];
    uint8_t local_2c0[24];
    uint8_t local_2a8[127];
    uint8_t local_228[520];

    if (*(uint64_u *)&g_149251b00 == 0) {
        v1 = (struct s_145c14140_32 *)sub_144f97130(24);
        if (v1 != NULL) {
            v1->f0x8_64 = 0;
            v1->f0x10_32 = 0;
            v1->f0x0_8 = 1;
        }
        *(ptr_u *)&g_149251b00 = v1;
    }
    memset(local_228, 0, 512);
    sub_140643cd0();
    sub_14128bb70(local_228, 512, a1, "zmt");
    sub_145c14210(local_2c0);
    *(uint64_u *)local_2a8 = *(uint64_u *)&g_149251b00;
    *(uint64_u *)&local_2a8[8] = 0;
    *(uint32_u *)&local_2a8[120] = 0;
    *(uint32_u *)&local_2a8[123] = 0;
    sub_141621ae0(local_2c0, local_2c8, local_228, local_2a8);
    v2 = *(uint8_t *)&local_2a8[120];
    if (v2 != 0) {
        sub_141e03380();
    }
    return v2 != 0;
}

void sub_145c14210(struct s_145c14210_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469bdf38;
    return;
}
