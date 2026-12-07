#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145813cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/network/network_141bc33c0.h"
#include "americas/src/sub_story/game/control/control_1423bf440.h"
#include "americas/src/sub_story/game/control/control_1423bf880.h"
#include "americas/src/sub_story/game/control/control_1423bf890.h"

void sub_145813cc0(struct s_145813cc0_0 *a1, struct s_145813cc0_1 *a2)
{
    uint32_t v1;

    sub_141b19dd0(*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)a2->f0x48_32 << 3) + 4264), a2);
    sub_145813d20(a1, a2);
    v1 = a2->f0x48_32;
    if (v1 == 11) {
        a1->f0x1124_32 = *(uint32_u *)&g_14a943788 + 300;
    } else if (v1 == 2) {
        a1->f0x1128_32 = *(uint32_u *)&g_14a943788 + 300;
    }
    return;
}

void sub_145813d20(struct s_145813d20_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (a2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 13))(a2)   == 0) {
        return;
    }
    VCALL(a2, 8)(a2, &local_1c);
    sub_1423bf880(&local_20);
    v1 = local_1c;
    if (v1 != local_20) {
        sub_1423bfb50(&local_24);
        if (v1 == local_24) {
            a1->f0x1120_32 = *(uint32_u *)&g_14a94378c + 1;
        }
    } else {
        sub_1423bf890(a1);
        if (a1->f0x1138_8 == 0) {
            sub_1423bfb10();
        }
    }
    return;
}
