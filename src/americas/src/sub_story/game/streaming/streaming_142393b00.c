#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142393b00.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d70.h"
#include "americas/src/sub_story/game/streaming/streaming_142393c10.h"

void sub_142393b00(struct s_142393b00_0 *a1)
{
    uint32_t v1, v2, v4, v5, v8, v9, v11;
    struct s_141517f60_0 *v3;
    uint64_t v6, v12;
    struct s_141517f60_0 *v7;
    struct s_141517f60_0 *v10;
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    if (v1 != v2) {
        v3 = *(ptr_u *)&g_149e24da8;
        sub_1414f55e0(local_4c);
        sub_141517f60(v3, (void *)a1 + 20, local_4c, 2);
        a1->f0x10_32 = a1->f0x14_32;
    }
    v4 = a1->f0x34_32;
    v5 = a1->f0x30_32;
    if (v5 == v4) {
        v6 = v4;
    } else {
        v7 = *(ptr_u *)&g_149e24da8;
        sub_1414f55e0(local_48);
        sub_141517f60(v7, (void *)a1 + 52, local_48, 2);
        v8 = a1->f0x34_32;
        a1->f0x30_32 = v8;
        v6 = v8;
    }
    v9 = a1->f0x54_32;
    if (a1->f0x50_32 != v9) {
        v10 = *(ptr_u *)&g_149e24da8;
        sub_1414f55e0(local_44);
        sub_141517f60(v10, (void *)a1 + 84, local_44, 2);
        v11 = a1->f0x54_32;
        a1->f0x50_32 = v11;
        v6 = a1->f0x34_32;
        v12 = v11;
    } else {
        if (((v1 ^ v2) | (v5 ^ v4)) == 0) {
            return;
        }
        v12 = v9;
    }
    sub_142393c10(a1, a1->f0x14_32, v6, v12); return;
}
