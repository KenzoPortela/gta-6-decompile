#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc56b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_141232b70.h"
#include "americas/src/sub_story/game/streaming/streaming_141281f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b299e0.h"
#include "americas/src/sub_story/game/streaming/DistantObjects.h"

void sub_141dc56b0(void)
{
    uint64_t v1, v9, v11, v13;
    struct s_141dc56b0_32 *v2;
    uint16_t v3, v6, v8;
    void *v4;
    uint8_t v5, v7, v10, v12, v14;
    uint8_t local_58[16];
    uint8_t local_48[32];

    if (*(uint64_u *)&g_149164f48 == 0) {
        sub_145bc00e0();
    }
    *(uint16_u *)local_58 = 259;
    *(uint8_t *)&local_58[2] = 1;
    *(uint64_u *)&local_58[3] = 0;
    *(uint8_t *)&local_58[11] = 0;
    *(uint32_u *)&local_58[12] = 0x2000101;
    v1 = sub_1411bc650(local_58);
    v2 = *(ptr_u *)&g_149164f48;
    *(uint8_t *)&g_146b51e2e = v1;
    v3 = v2->f0xcf8_16;
    v4 = (void *)v2->f0xc80_64;
    v5 = (uint8_t)sub_144f28cd0(v4, v3, 0x75eaa6fe);
    *(uint8_t *)&g_146b51e2f = v5;
    *(uint8_t *)&g_146b51e30 = (uint8_t)sub_144f28cd0(v4, v3, 0xe5724681);
    *(uint16_u *)&g_1487ba608 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x7a194e72, 0, 129);
    *(uint16_u *)&g_1487ba60a = (uint16_t)sub_1408e8930(0x70470473, 0);
    *(uint16_u *)&g_1487ba60c = (uint16_t)sub_1408e8930(0x6592029d, 0);
    *(uint16_u *)&g_1487ba60e = (uint16_t)sub_1408e8930(0xc7a20374, 1);
    *(uint16_u *)&g_1487ba610 = (uint16_t)sub_1408e8930(0x4083c57a, 1);
    sub_14140f340(local_48);
    *(uint8_t *)&local_48[23] = 10;
    *(uint32_u *)&local_48[24] = 0;
    *(uint32_u *)&local_48[27] = 0;
    *(uint8_t *)&local_48[31] = 20;
    v6 = *(uint16_u *)&g_149ab399a;
    v7 = *(uint8_t *)&g_149c3d7e4;
    v8 = *(uint16_u *)&g_14909ebc0;
    *(uint64_u *)local_48 = *(uint64_u *)(v2->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v2->f0xc68_64 + ((uint64_t)v5 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_48[8] = 0;
    *(uint16_u *)&local_48[16] = v6;
    *(uint16_u *)&local_48[18] = v8;
    *(uint8_t *)&local_48[20] = v7;
    *(uint8_t *)&local_48[21] = *(uint8_t *)&local_48[21] & 0x80;
    *(uint8_t *)&local_48[22] = 4;
    v9 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_48, (uint8_t)v8, (uint8_t)v6);
    v10 = *(uint8_t *)&g_146b51e2e;
    *(uint64_u *)&g_1487ba5f0 = v9;
    *(uint8_t *)&local_48[20] = v10;
    v11 = sub_140b5a490(local_48);
    v12 = *(uint8_t *)g_1487ba643;
    *(uint64_u *)&g_1487ba600 = v11;
    if (v12 == 0) {
        *(uint8_t *)g_1487ba643 = 1;
        v13 = 0xffffffffffffffcf;
        v14 = 125;
        do {
            *(uint8_t *)(g_1487ba675 + v13) = *(uint8_t *)(g_1487ba643 + v13) + v14;
            v13 = v13 + 1;
            v14 = v14 - 1;
        } while (v13 != 0);
    }
    if ((uint8_t)sub_145b299e0() == 0) {
        *(uint8_t *)&g_1487ba5ec = 0;
        sub_141282120(4800);
    } else {
        *(uint8_t *)&g_1487ba5ec = 1;
        sub_141281f70();
    }
    return;
}
