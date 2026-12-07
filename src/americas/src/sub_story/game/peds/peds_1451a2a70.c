#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a2a70.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/audio/audio_1450c00c0.h"

void sub_1451a2a70(uint32_t a1)
{
    int32_t v1, v4, v10;
    uint64_t v2, v3, v5, v6, v8, v9, v12;
    bool v7, v14;
    uint16_t v11, v13;

    v1 = *(uint32_u *)&g_1498cc67c;
    v2 = *(uint64_u *)&g_1498cc670;
    v3 = *(uint64_u *)&g_1498cc668;
    if ((~v3 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&g_1498cc668, v3, v5);
        v7 = v3 == v6;
        v8 = v7 ? v3 : v6;
        if (v3 == v6) break;
        if ((~v8 & 0xffff00000000) == 0) {
            __trap("bp");
        }
        v3 = v8;
    }
    v9 = *(uint64_u *)&g_1498cc670;
    v10 = *(uint32_u *)&g_1498cc67c;
    v11 = ((uint32_t)v2 + v4 - (uint32_t)v9) / v10;
    if (__builtin_expect(!!(v11 == 0xffff), 0)) {
        __trap("bp");
    }
    if (v9 != 0) {
        *(uint32_u *)(v9 + v10 * v11) = a1;
    }
    v12 = *(uint16_u *)&g_1498cc680;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_1498cc688 + ((uint64_t)v11 << 1)) = v12;
        v13 = atomic_cas16((uint64_t)&g_1498cc680, (uint16_t)v12, v11);
        v14 = (uint16_t)v12 == v13;
        if ((uint16_t)v12 != v13) {
            v12 = v14 ? v12 : (v12 & 0xffffffffffff0000) | v13;
        } else {
            break;
        }
    }
    return;
}
