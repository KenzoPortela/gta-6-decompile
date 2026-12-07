#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e78c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"

int8_t sub_1429e78c0(int32_t a1)
{
    uint16_t v1;
    uint8_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    int32_t v8;

    v1 = *(uint16_u *)&g_147bc4f48;
    v2 = 1;
    if (v1 < 128) {
        return v2;
    }
    if (a1 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_147bc4f40;
    v4 = v1;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 2));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 12 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v1 * 12 && *(uint32_u *)v5 == (uint32_t)a1) {
        return v2;
    }
    return 0;
}
