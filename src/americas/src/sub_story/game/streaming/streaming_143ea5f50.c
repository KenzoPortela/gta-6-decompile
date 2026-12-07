#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea5f50.h"
#include "americas/src/sub_story/game/network/network_1419111b0.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"

int8_t sub_143ea5f50(int32_t a1, struct s_143ea5f50_1 *a2)
{
    struct s_143ea5f50_32 *v1;

    if ((uint8_t)sub_1419111b0((uint32_t)a1) != 0) {
        v1 = *(ptr_u *)(g_1498f7378 + ((int64_t)a1 << 4));
        if (((a2 == NULL) | (v1 == NULL)) == 0) {
            if (*(uint64_u *)(a2->f0x0_64 + 16) == 0xb28e5fa5ca551f78) {
                v1->f0x114_32 = a2->f0x8_32;
                v1->f0x118_32 = a2->f0x10_32;
                v1->f0x11c_32 = a2->f0x14_32;
                *(uint128_u *)((void *)v1 + 308) = *(uint128_u *)((void *)a2 + 24);
                return 1;
            }
        }
    }
    return 0;
}
