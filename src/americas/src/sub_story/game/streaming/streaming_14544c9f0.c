#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14544c9f0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/network/network_143822890.h"
#include "americas/src/sub_story/game/audio/audio_143824eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"

uint64_t sub_14544c9f0(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_14544c9f0_32 *v1, *v4;
    bool v2, v11;
    uint64_t v3, v5, v6, v8, v9, v10;
    uint8_t v7;

    v1 = *(ptr_u *)a1;
    v2 = ((uint8_t)a3 & 0x3f) != 0;
    if (v1 == NULL) {
        return 0;
    }
    v3 = v1->f0x0_64;
    if (((v3 <= a2) & (v3 + 1280 > a2)) != 0) {
        v4 = v1;
        v1 = NULL;
    } else {
        for (;;) {
            v4 = (struct s_14544c9f0_32 *)v1->f0x18_64;
            if (v4 == NULL) {
                return 0;
            }
            v3 = v4->f0x0_64;
            if (((v3 + 1280 > a2) & (v3 <= a2)) != 1) {
                v1 = v4;
            } else {
                break;
            }
        }
    }
    v5 = ~(~((uint64_t)0xffffffffffffffff << ((uint8_t)(v2 + (a3 >> 6)) & 0x3f)) << ((uint8_t)(((uint32_t)a2 - (uint32_t)v3) >> 6) & 0x3f));
    v6 = v4->f0x8_64 & v5;
    v4->f0x8_64 = v6;
    if (__builtin_expect(!!(v6 != 0), 1)) {
        return v5;
    }
    *(uint64_u *)(v1 == NULL ? (uint64_t)a1 : (uint64_t)&v1->f0x18_64) = v4->f0x18_64;
    v7 = v4->f0x10_8;
    if (__builtin_expect(!!(v7 != 255), 0)) {
        return sub_1438a37e0(g_14908f0c0 + (uint64_t)v7 * 72, v4);
    }
    v8 = *(uint64_u *)&g_14908f090 + (uint32_t)((int64_t)((uint64_t)v4 - *(uint64_u *)&g_14908f098) / *(uint32_u *)&g_14908f0a8);
    *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfe;
    v9 = (uint32_t)((int64_t)((uint64_t)v4 - *(uint64_u *)&g_14908f098) / *(uint32_u *)&g_14908f0a8) & 0x1ffff;
    v5 = *(uint64_u *)&g_14908f0a0;
    for (;;) {
        v4->f0x0_32 = (uint32_t)v5 & 0x1ffff;
        v10 = atomic_cas64((uint64_t)&g_14908f0a0, v5, ((v5 & 0xfffffffc00000000) | 0x3fffe0000) + (((v5 + 0x3fffe0000) & 0x3fffe0000) | v9) + 0x20000);
        v11 = v5 == v10;
        v5 = v11 ? v5 : v10;
        if (v11) break;
    }
    return v5;
}
