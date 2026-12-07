#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14262d0e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_141ddd490.h"

void sub_14262d0e0(uint64_t a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v5, v7;
    uint8_t local_9;

    *(uint32_u *)&g_1476cfb54 = *(uint32_u *)&g_1476cfb54 | (uint32_t)a1;
    v1 = *(uint32_u *)&g_1476d1898;
    if (v1 == (uint32_t)a1) {
        return;
    }
    if (*(uint64_u *)&g_14ab56e38 == 0) {
        *(uint32_u *)&g_1476d1898 = a1;
        return;
    }
    local_9 = 0;
    if (v1 == 0x8000) {
        sub_141ddd490(0xad3a702e, &local_9, 0);
        a1 = (uint32_t)a1;
    }
    local_9 = 1;
    if ((int32_t)a1 > 32767) {
        if ((int32_t)a1 > 131071) {
            if ((uint32_t)a1 == 0x20000) {
                v2 = 0x431117f3;
                v3 = a1;
            } else if ((uint32_t)a1 == 0x40000) {
                v2 = 0x65cc53fe;
                v3 = a1;
            } else {
                if ((uint32_t)a1 != 0x80000) {
                    *(uint32_u *)&g_1476d1898 = a1;
                    return;
                }
                v2 = 0xe7e43ad4;
                v3 = a1;
            }
        } else {
            if ((uint32_t)a1 == 0x8000) {
                v4 = 0xad3a702e;
                v5 = (uint64_t)&local_9;
                v6 = a1;
                sub_141ddd490(v4, v5, 0);
                a1 = v6;
                *(uint32_u *)&g_1476d1898 = a1;
                return;
            }
            if ((uint32_t)a1 != 0x10000) {
                *(uint32_u *)&g_1476d1898 = a1;
                return;
            }
            v2 = 0xd28884d0;
            v3 = a1;
        }
    } else if ((int32_t)a1 > 7) {
        if ((uint32_t)a1 == 8) {
            v2 = 0x1109b569;
            v3 = a1;
        } else if ((uint32_t)a1 == 16) {
            v2 = 0xbc29e48;
            v3 = a1;
        } else {
            if ((uint32_t)a1 != 0x4000) {
                *(uint32_u *)&g_1476d1898 = a1;
                return;
            }
            v2 = 0xe123620d;
            v3 = a1;
        }
    } else if ((uint32_t)a1 == 2) {
        v2 = 0x83504c9c;
        v3 = a1;
    } else {
        if ((uint32_t)a1 != 4) {
            *(uint32_u *)&g_1476d1898 = a1;
            return;
        }
        v2 = 0xd1f64bb3;
        v3 = a1;
    }
    v7 = 0;
    sub_141ddd490(v2, v7, 0);
    a1 = v3;
    *(uint32_u *)&g_1476d1898 = a1;
    return;
}
