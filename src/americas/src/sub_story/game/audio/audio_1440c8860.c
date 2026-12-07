#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c8860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef5a0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/audio/audio_1440c87d0.h"
#include "americas/src/sub_story/game/peds/peds_1440c8a10.h"
#include "americas/src/sub_story/game/audio/audio_1440c8a60.h"

void sub_1440c8860(struct s_1440c8860_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9, v12, v13;
    struct s_1440c8860_32 *v2;
    uint64_t v5, v7, v10;
    struct s_1440c8860_33 *v11;
    void *v14;
    uint8_t local_78[12];
    uint8_t local_6c[16];
    uint8_t local_5c[20];
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = a1->f0x4_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                v6 = a1->f0x0_32;
                v7 = v3 * v2->f0x8_32;
                *(uint32_u *)local_5c = v6;
                *(uint32_u *)&local_5c[4] = v1;
                *(uint64_u *)&local_5c[8] = a1->f0x8_64;
                v8 = a1->f0x10_32;
                *(uint32_u *)local_6c = v6;
                *(uint32_u *)&local_5c[16] = v8;
                *(uint64_u *)&local_6c[4] = a1->f0x8_64;
                *(uint32_u *)&local_6c[12] = a1->f0x10_32;
                *(ptr_u *)local_28 = local_6c;
                *(ptr_u *)&local_28[8] = (void *)sub_1440c87d0;
                *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                *(ptr_u *)local_48 = local_5c;
                *(ptr_u *)&local_48[8] = (void *)sub_1440c8a60;
                *(ptr_u *)&local_48[16] = (void *)sub_142784d80;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                *(uint64_u *)local_78 = a1->f0x8_64;
                *(uint32_u *)&local_78[8] = a1->f0x10_32;
                sub_1419e4e60(v5 + v7, local_78, 1, 0, local_48, local_28);
                return;
            }
        }
    }
    v9 = a1->f0x0_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        sub_140c3c670((void *)a1 + 8); return;
    }
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v11 == NULL) {
        sub_140c3c670((void *)a1 + 8); return;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
        v13 = v11->f0x30_32;
        if ((v12 & v13) == v13) {
            v14 = (void *)v11->f0x0_64;
            if (v14 != NULL) {
                sub_1440c8a10(v14 + (uint32_t)v10 * v11->f0x8_32);
            }
        }
    }
    sub_140c3c670((void *)a1 + 8); return;
}
