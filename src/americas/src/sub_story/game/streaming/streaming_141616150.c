#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141616150.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_140fc9020.h"

int32_t sub_141616150(struct s_141616150_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v17, v18, v20;
    void *v4, *v12, *v19;
    uint32_t v16;
    uint64_t local_38;
    uint64_t local_30;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 == 0 || a3 == 0) {
        return 0;
    }
    a1->f0x30_64 = a2;
    a1->f0x28_64 = a3;
    v1 = a1->f0x10_64;
    v2 = a1->f0x38_64;
    v3 = v1 - v2;
    if (v1 > v2) {
        v4 = (void *)a1->f0x48_64;
        v5 = a3 < v3 ? a3 : v3;
        local_30 = v2 >> 4;
        local_38 = v5;
        if ((uint8_t)sub_140fc9020(v4) == 0) {
            return 0;
        }
        v1 = a1->f0x10_64;
        a3 = a1->f0x28_64 - v5;
        a1->f0x28_64 = a3;
        v2 = a1->f0x38_64 + v5;
        a1->f0x38_64 = v2;
        a2 = v5 + a1->f0x30_64;
        a1->f0x30_64 = a2;
        v3 = a2;
    }
    while (v2 >= v1) {
        v6 = a1->f0x18_64;
        if (v2 >= v6) break;
        v7 = v6 < v2 ? 0 : v6 - v2;
        v8 = a3 < v7 ? a3 : v7;
        if (v8 == 0) break;
        v3 = a1->f0x0_64;
        if (v3 == 0) {
            a3 = a3 - v8;
            v2 = v2 + v8;
            a2 = a2 + v8;
        } else {
            v9 = a1->f0x8_64 + v3;
            v10 = (v2 - v1) % v9;
            v11 = v3 - v10;
            if (v3 > v10) {
                v12 = (void *)a1->f0x48_64;
                v13 = v8 < v11 ? v8 : v11;
                local_30 = v2 >> 4;
                local_38 = v13;
                if ((uint8_t)sub_140fc9020(v12) == 0) {
                    return 0;
                }
                v1 = a1->f0x10_64;
                a3 = a1->f0x28_64 - v13;
                a1->f0x28_64 = a3;
                v2 = a1->f0x38_64 + v13;
                a1->f0x38_64 = v2;
                a2 = v13 + a1->f0x30_64;
                a1->f0x30_64 = a2;
                v3 = a2;
                continue;
            }
            v14 = v9 - v10;
            v15 = v8 < v14 ? v8 : v14;
            a3 = a3 - v15;
            v2 = v2 + v15;
            a2 = a2 + v15;
            v3 = v11;
        }
        a1->f0x28_64 = a3;
        a1->f0x38_64 = v2;
        a1->f0x30_64 = a2;
    }
    v16 = (v3 & 0xffffffffffffff00) | 1;
    if (v2 < a1->f0x18_64) {
        return v16;
    }
    v17 = a1->f0x20_64;
    v18 = v17 - v2;
    if (v17 <= v2) {
        return v16;
    }
    v19 = (void *)a1->f0x48_64;
    v20 = a3 < v18 ? a3 : v18;
    local_30 = v2 >> 4;
    local_38 = v20;
    if ((uint8_t)sub_140fc9020(v19) != 0) {
        a1->f0x28_64 = a1->f0x28_64 - v20;
        a1->f0x38_64 = a1->f0x38_64 + v20;
        a1->f0x30_64 = a1->f0x30_64 + v20;
        return v16;
    }
    return 0;
}
