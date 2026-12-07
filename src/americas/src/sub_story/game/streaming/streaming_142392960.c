#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142392960.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d70.h"

void sub_142392960(struct s_142392960_0 *a1)
{
    uint8_t v1, v2, v5, v8;
    uint32_t v3, v4, v9;
    void *v6;
    uint64_t v7;
    struct s_141517f60_0 *v10;
    uint8_t local_1c[4];

    v1 = a1->f0x73_8;
    if (v1 == 2) {
        v2 = a1->f0x74_8;
        if (v2 == 1) {
            v3 = 0x9c27fc4c;
            a1->f0x78_32 = v3;
        } else if (v2 == 2) {
            v4 = 0x352ba690;
            a1->f0x78_32 = v4;
        }
    } else {
        if (v1 == 1) {
            v5 = a1->f0x74_8;
            if (v5 > 2) goto L_1423929c2;
            v6 = (void *)&g_1461ce1d4;
            v7 = v5;
        } else {
            if (v1 != 0) goto L_1423929c2;
            v8 = a1->f0x74_8;
            if (v8 > 2) goto L_1423929c2;
            v6 = (void *)&g_1461ce1c8;
            v7 = v8;
        }
        v9 = *(uint32_u *)(v6 + (v7 << 2));
        a1->f0x78_32 = v9;
    }
L_1423929c2:
    v10 = *(ptr_u *)&g_149e24da8;
    sub_1414f55e0(local_1c);
    sub_141517f60(v10, (void *)a1 + 120, local_1c, 2);
    return;
}
