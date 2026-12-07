#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143819880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_1418517d0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

void sub_143819880(struct s_143819880_0 *a1, void *a2, struct s_140c275f0_0 *a3, struct s_143819880_3 *a4)
{
    struct s_1451a42f0_0 *v1;
    struct s_1451a42f0_0 *v2;
    bool v3;
    int32_t v4, v8, v12;
    void *v5, *v9, *v13, *v15;
    uint32_t v6, v11, v14, v17;
    int64_t v7, v10;
    uint64_t v16, v18;
    uint64_t local_60;
    uint8_t local_58[24];

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_1451a42f0_0 *)sub_140c275f0(a3, 0x318fcd3f3ba5919c);
    v2 = (struct s_1451a42f0_0 *)sub_140c275f0(a3, 0x8026eb1f6bf011b4);
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    v3 = a4 == NULL;
    sub_141899e20(a2, *(uint32_u *)(v3 ? (uint64_t)&a1->f0x4_32 : (uint64_t)&a4->f0x8_32), v1);
    v4 = a1->f0x4_32;
    if (v4 < 1) {
        return;
    }
    local_60 = (uint64_t)a1 + 1032;
    if (v3) {
        v5 = (void *)a1 + 24;
        v6 = 0;
        v7 = 0;
        v8 = v4;
        for (;;) {
            if (*(uint32_u *)v5 != 0 && *(uint32_u *)(v5 - 4) != -1) {
                sub_1418517d0(local_58, v5 - 16, local_60, v2);
                sub_1453c7f30(*(uint64_u *)a2, v6, local_58);
                v8 = a1->f0x4_32;
                v6 = v6 + 1;
            }
            v7 = v7 + 1;
            if (v7 >= v8) {
                return;
            }
            v5 = v5 + 32;
        }
    }
    v9 = (void *)a1 + 8;
    v10 = 0;
    v11 = 0;
    v12 = v4;
    do {
        v13 = v9 + (v10 << 5);
        if (*(uint32_u *)(v13 + 16) == 0 || *(uint32_u *)(v13 + 12) == -1) goto continue_b14;
        v14 = a4->f0x8_32;
        if (v14 == 0) goto continue_b14;
        v15 = (void *)a4->f0x0_64;
        v16 = (uint64_t)v14 << 2;
        v17 = *(uint32_u *)*(uint64_u *)v13;
        v18 = 0;
        while (*(uint32_u *)(v15 + v18) != v17) {
            v18 = v18 + 4;
            if (v16 == v18) goto continue_b14;
        }
        sub_1418517d0(local_58, v13, local_60, v2);
        sub_1453c7f30(*(uint64_u *)a2, v11, local_58);
        v12 = a1->f0x4_32;
        v11 = v11 + 1;
    continue_b14:
        v10 = v10 + 1;
    } while (v10 < v12);
    return;
}
