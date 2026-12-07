#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d0450.h"
#include "americas/src/sub_story/game/network/network_14003bd50.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"

void sub_1443d0450(void *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v4, v14;
    void *v5, *v15;
    uint32_t v6, v7, v16, v17;
    uint64_t v8, v10, v11, v12, v19;
    bool v9, v18;
    uint8_t v13;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = a1 + (v4 << 3);
            v6 = *(uint32_u *)(v5 + 8);
            v7 = *(uint32_u *)(v5 + 4);
            v8 = sub_14003bd50(sub_140048a40(v6), "Extra");
            v9 = v8 != 0;
            v10 = sub_14003bd50(sub_140048a40(v7), "Extra");
            if ((v10 == 0) ^ v9) {
                v11 = sub_140048780(v6, 0, 0);
                v12 = sub_140048780(v7, 0, 0);
                v13 = (uint32_t)v11 < (uint32_t)v12;
            } else {
                v13 = v8 == 0;
            }
            if (v13 != 0) {
                v3 = (v4 << 1) + 1;
            } else {
                v3 = (v4 << 1) + 2;
            }
            *(uint32_u *)(a1 + (v4 << 2)) = *(uint32_u *)(a1 + (v3 << 2));
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        *(uint32_u *)(a1 + (v2 << 2)) = *(uint32_u *)(a1 + (a3 << 2) - 4);
        v3 = v1;
    }
    if (v3 <= a2) {
        v14 = v3;
        *(uint32_u *)(a1 + (v14 << 2)) = *(uint32_u *)a4;
        return;
    }
    do {
        v14 = (v3 - 1) >> 1;
        v15 = a1 + (v14 << 2);
        v16 = *(uint32_u *)v15;
        v17 = *(uint32_u *)a4;
        v18 = sub_14003bd50(sub_140048a40(v16), "Extra") != 0;
        if ((sub_14003bd50(sub_140048a40(v17), "Extra") == 0) ^ v18) {
            v19 = sub_140048780(v16, 0, 0);
            if ((uint32_t)v19 >= (uint32_t)sub_140048780(v17, 0, 0)) {
                v14 = v3;
                *(uint32_u *)(a1 + (v14 << 2)) = *(uint32_u *)a4;
                return;
            }
        } else if (v18) {
            v14 = v3;
            *(uint32_u *)(a1 + (v14 << 2)) = *(uint32_u *)a4;
            return;
        }
        *(uint32_u *)(a1 + (v3 << 2)) = *(uint32_u *)v15;
        v3 = v14;
    } while (v3 > a2);
    *(uint32_u *)(a1 + (v14 << 2)) = *(uint32_u *)a4;
    return;
}
