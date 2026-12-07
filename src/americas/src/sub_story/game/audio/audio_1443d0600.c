#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d0600.h"
#include "americas/src/sub_story/game/network/network_14003bd50.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"

void sub_1443d0600(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v5, v6, v7, v10, v11, v14;
    bool v3, v8, v12;
    uint64_t v4, v9, v13;

    v1 = *(uint32_u *)a2;
    v2 = *(uint32_u *)a1;
    v3 = sub_14003bd50(sub_140048a40(v1), "Extra") != 0;
    if ((sub_14003bd50(sub_140048a40(v2), "Extra") == 0) ^ v3) {
        v4 = sub_140048780(v1, 0, 0);
        if ((uint32_t)v4 >= (uint32_t)sub_140048780(v2, 0, 0)) goto L_b3;
    } else if (v3) goto L_b3;
    v5 = *(uint32_u *)a2;
    *(uint32_u *)a2 = *(uint32_u *)a1;
    *(uint32_u *)a1 = v5;
L_b3:
    v6 = *(uint32_u *)a3;
    v7 = *(uint32_u *)a2;
    v8 = sub_14003bd50(sub_140048a40(v6), "Extra") != 0;
    if ((sub_14003bd50(sub_140048a40(v7), "Extra") == 0) ^ v8) {
        v9 = sub_140048780(v6, 0, 0);
        if ((uint32_t)v9 >= (uint32_t)sub_140048780(v7, 0, 0)) {
            return;
        }
    } else if (v8) {
        return;
    }
    v10 = *(uint32_u *)a3;
    *(uint32_u *)a3 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v10;
    v11 = *(uint32_u *)a1;
    v12 = sub_14003bd50(sub_140048a40(v10), "Extra") != 0;
    if ((sub_14003bd50(sub_140048a40(v11), "Extra") == 0) ^ v12) {
        v13 = sub_140048780(v10, 0, 0);
        if ((uint32_t)v13 >= (uint32_t)sub_140048780(v11, 0, 0)) {
            return;
        }
    } else if (v12) {
        return;
    }
    v14 = *(uint32_u *)a2;
    *(uint32_u *)a2 = *(uint32_u *)a1;
    *(uint32_u *)a1 = v14;
    return;
}
