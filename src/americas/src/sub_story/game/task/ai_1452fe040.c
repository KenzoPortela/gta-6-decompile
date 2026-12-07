#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fe040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/vfx/vfx_14054ec00.h"
#include "americas/src/sub_story/game/network/network_14054ef30.h"
#include "americas/src/sub_story/game/network/network_14054efb0.h"
#include "americas/src/sub_story/game/network/network_1409ea760.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

void sub_1452fe040(struct s_1452fe040_0 *a1)
{
    sub_1452fe070(a1);
    sub_14054ec00(a1, 4096);
    a1->f0x14_32 = 0;
    a1->f0x0_8 = a1->f0x0_8 & 0xd0;
    return;
}

void sub_1452fe070(struct s_1452fe070_0 *a1)
{
    uint64_t r9;
    uint32_t v1, v3, v4, v5, v9, v11, v12, v13, v14;
    struct s_1452fe070_32 *v2;
    void *v6, *v7, *v15;
    struct s_1409ea7e0_0 *v8;
    struct s_1452fe070_33 *v10;

    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_1498f1478;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = v6 + v3 * v2->f0x8_32;
                    sub_14054ef30(*(uint32_u *)v7);
                    v8 = (struct s_1409ea7e0_0 *)sub_144f8cb60(*(uint32_u *)(v7 + 4));
                    if (v8 == NULL) {
                        r9 = __clobbered_r9;
                    } else {
                        sub_1409ea760(v8);
                        sub_14054efb0(v8);
                        r9 = __clobbered_r9;
                    }
                }
            }
        }
    }
    v9 = a1->f0x4_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = *(ptr_u *)&g_14ab7f648;
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((v9 ^ v12) <= 0x1ffff) {
        v13 = v10->f0x30_32;
        v14 = v12 & v13;
        if (v14 == v13) {
            v15 = (void *)v10->f0x0_64;
            if (v15 != NULL) {
                sub_144f917a0(*(uint64_u *)&g_14ab5d000, v15 + v11 * v10->f0x8_32, ((uint64_t)v14 & 0xffffffffffffff00) | 1, (r9 & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}
