#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1422230f0.h"
#include "americas/src/sub_story/game/network/network_142220ed0.h"
#include "americas/src/sub_story/game/network/network_142223020.h"
#include "americas/src/sub_story/game/script/script_1429deb90.h"
#include "americas/src/sub_story/game/peds/peds_145a785e0.h"

void sub_1422230f0(void)
{
    int32_t v1, v2, v4, v5;
    uint32_t v3, v6, v9;
    void *v7;
    uint64_t v8;

    if (*(uint8_t *)&g_147445e78 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_146845e90;
    v2 = *(uint32_u *)&g_147445e6c;
    if (((v1 > -1) & (v1 < v2)) != 0) {
        v3 = v1;
    } else {
        *(uint32_u *)&g_146845e90 = 0;
        v3 = 0;
    }
    v4 = *(uint32_u *)&g_146845e94;
    if (((v4 > -1) & (v4 < v2)) != 0) {
        v5 = v4;
    } else {
        v6 = v2 - 1;
        *(uint32_u *)&g_146845e94 = v6;
        v5 = v6;
    }
    if ((int32_t)v3 > v5) {
        sub_145a78610(); return;
    }
    v7 = *(ptr_u *)&g_147445e70;
    for (;;) {
        v8 = (uint64_t)v3 << 2;
        v9 = *(uint32_u *)(v7 + v8);
        if (v9 == 0) goto continue_b12;
        if (*(uint64_u *)&g_147bc5d88 != 0) {
            sub_1429df150(v9);
            v7 = *(ptr_u *)&g_147445e70;
        }
        *(uint32_u *)(v7 + v8) = 0;
        v5 = *(uint32_u *)&g_146845e94;
    continue_b12:
        if ((int32_t)v3 < v5) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    sub_145a78610(); return;
}
