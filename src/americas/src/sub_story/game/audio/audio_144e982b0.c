#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e982b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/renderer/renderer_145017c20.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb8a0.h"

void sub_144e982b0(uint64_t a1, struct s_144e98350_1 *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t v2;
    v256_t v3;
    uint64_t v4, v5;
    uint8_t local_28[32];

    v1 = (rax & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&g_14a942e50 != 0);
    if (__builtin_expect(!!(*(uint64_u *)&g_14a942e40 == 0), 0)) {
        v2 = v1;
    } else {
        v2 = 1;
    }
    if (v2 == 0) {
        return;
    }
    v3 = *(v256_u *)&g_14a942e40;
    *(v256_u *)local_28 = v3;
    v4 = *(uint64_u *)&local_28[24];
    if (v4 != (uint64_t)sub_145edb8a0) {
        ((fn_t)v4)(local_28, a1, a2);
    } else {
        v5 = *(uint64_u *)local_28;
        if (__builtin_expect(!!(v5 != (uint64_t)sub_144e98340), 0)) {
            ((fn_t)v5)(trunc128_256(v3), a2);
        } else {
            sub_144e98340(a1, a2);
        }
    }
    return;
}

uint64_t sub_144e98340(uint64_t a1, struct s_144e98350_1 *a2)
{
    return sub_144e98350(a1, a2);
}

uint64_t sub_144e98350(uint64_t a1, struct s_144e98350_1 *a2)
{
    struct s_144e98350_32 *v1;
    int8_t v2;
    uint64_t v3, v5, v6, v7, v9, v10, v14;
    uint32_t v4, v8, v11, v12;
    bool v13;

    v1 = (struct s_144e98350_32 *)a2->f0x90_64;
    v2 = v1->f0x411_8;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        return v2;
    }
    v3 = v1->f0x180_64;
    v4 = (uint32_t)v3 & 0x38000000;
    if (popcnt32(v4) != 1) {
        return v2;
    }
    v5 = *(uint64_u *)(v1->f0x188_64 + (popcnt64(((uint64_t)v4 - 1) & v3) << 3));
    if (v2 == 2 && a2->f0x380_32 == 1) {
        v6 = v2;
    } else {
        if (v5 == 0) {
            return v2;
        }
        v7 = sub_144e98420(a1);
        v8 = (uint32_t)sub_14501ab80(a2);
        v9 = (uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4;
        v10 = v9 + (uint64_t)g_149dd7e84;
        v11 = *(uint32_u *)(g_149dd7e80 + v9);
        v6 = *(uint32_u *)v10;
        for (;;) {
            if ((uint32_t)v6 == v11) {
                return v6;
            }
            v12 = atomic_cas32(v10, (uint32_t)v6, (uint32_t)(v6 + 1));
            v13 = (uint32_t)v6 == v12;
            v14 = v13 ? v6 : (uint64_t)v12;
            if ((uint32_t)v6 != v12) {
                v6 = v14;
            } else {
                break;
            }
        }
        v6 = (uint32_t)v14;
        *(uint64_u *)(*(uint64_u *)(g_149dd7e88 + v9) + (v6 << 3)) = ((uint64_t)v8 << 32) | (uint32_t)v7;
    }
    return v6;
}
