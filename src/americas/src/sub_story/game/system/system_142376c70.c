#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142376c70.h"
#include "americas/src/sub_story/game/peds/peds_145470560.h"

void sub_142376c70(void *a1, void *a2, void *a3)
{
    uint64_t v1, v5, v6, v10, v11, v15;
    uint32_t v2, v3, v4, v7, v8, v9, v12, v13, v14;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];

    v1 = *(uint64_u *)a1;
    local_58 = *(uint64_u *)a2;
    local_50 = v1;
    sub_145472600(local_48, &local_58);
    v2 = *(uint32_u *)&local_48[12];
    v3 = *(uint32_u *)((uint64_t)(v2 & 0xf) * 536 + ((uint64_t)(v2 >> 4) * 8592 + *(uint64_u *)local_48) + 548);
    sub_145472600(local_48, &local_50);
    v4 = *(uint32_u *)&local_48[12];
    if (v3 < *(uint32_u *)((uint64_t)(v4 & 0xf) * 536 + ((uint64_t)(v4 >> 4) * 8592 + *(uint64_u *)local_48) + 548)) {
        v5 = *(uint64_u *)a2;
        *(uint64_u *)a2 = *(uint64_u *)a1;
        *(uint64_u *)a1 = v5;
    }
    v6 = *(uint64_u *)a2;
    local_58 = *(uint64_u *)a3;
    local_50 = v6;
    sub_145472600(local_48, &local_58);
    v7 = *(uint32_u *)&local_48[12];
    v8 = *(uint32_u *)((uint64_t)(v7 & 0xf) * 536 + ((uint64_t)(v7 >> 4) * 8592 + *(uint64_u *)local_48) + 548);
    sub_145472600(local_48, &local_50);
    v9 = *(uint32_u *)&local_48[12];
    if (v8 < *(uint32_u *)((uint64_t)(v9 & 0xf) * 536 + ((uint64_t)(v9 >> 4) * 8592 + *(uint64_u *)local_48) + 548)) {
        v10 = *(uint64_u *)a3;
        *(uint64_u *)a3 = *(uint64_u *)a2;
        *(uint64_u *)a2 = v10;
        v11 = *(uint64_u *)a1;
        local_58 = v10;
        local_50 = v11;
        sub_145472600(local_48, &local_58);
        v12 = *(uint32_u *)&local_48[12];
        v13 = *(uint32_u *)((uint64_t)(v12 & 0xf) * 536 + ((uint64_t)(v12 >> 4) * 8592 + *(uint64_u *)local_48) + 548);
        sub_145472600(local_48, &local_50);
        v14 = *(uint32_u *)&local_48[12];
        if (v13 < *(uint32_u *)((uint64_t)(v14 & 0xf) * 536 + ((uint64_t)(v14 >> 4) * 8592 + *(uint64_u *)local_48) + 548)) {
            v15 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            *(uint64_u *)a1 = v15;
        }
    }
    return;
}
