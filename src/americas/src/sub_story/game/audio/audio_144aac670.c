#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aac670.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_141a5dbf0.h"

uint64_t sub_144aac670(uint32_t a1)
{
    struct s_144aac670_32 *v1;
    uint32_t v2, v5, v6, v8, v9, v10, v11, v12;
    uint64_t v3, v7;
    void *v4;

    v1 = *(ptr_u *)&g_14a4b9c40;
    if (v1->f0x10_32 <= a1) {
        return 0;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return 0;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        v7 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (v8 == a1) break;
            v9 = v3 + 1;
            v8 = v8 + 1;
            v10 = v2 > v9 ? v2 : v9;
            v11 = v10 - 1;
            for (;;) {
                if (v11 == (uint32_t)v3) {
                    v3 = v10;
                    break;
                }
                v12 = (uint32_t)v3 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v3 = v12;
                    break;
                }
                v3 = v12;
            }
            if ((uint32_t)v3 == v2) {
                return 0;
            }
        }
        v7 = *(uint64_u *)(v1->f0x0_64 + (uint32_t)v3 * v1->f0x8_32 + 96);
    }
    return v7;
}
