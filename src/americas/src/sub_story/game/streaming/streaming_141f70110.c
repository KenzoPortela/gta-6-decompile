#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f70110.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_141f70110(struct s_141f70110_0 *a1)
{
    struct s_141f70110_32 *v1;
    void *v2;
    uint64_t v3, v4, v5, v7, v8;
    uint32_t v6;
    struct s_141f70110_33 *v9;

    v1 = (struct s_141f70110_32 *)a1->f0x480_64;
    if (v1 != NULL) {
        if (v1->f0x20_32 != 0) {
            sub_144e71130(v1->f0x18_32);
            v1->f0x1e_16 = 0;
            v1->f0x20_32 = 0;
            v2 = (void *)v1->f0x0_64;
            if (v2 != NULL) {
                memset(v2, 0, (uint32_t)v1->f0x1c_16 << 6);
                if (v1->f0x1c_16 != 0) {
                    v3 = 0;
                    v4 = 42;
                    do {
                        v3 = v3 + 1;
                        v5 = v1->f0x0_64 + v4;
                        *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v5 = 0;
                        *(uint16_u *)(v5 - 2) = 0xffff;
                        v4 = v4 + 64;
                    } while (v3 < v1->f0x1c_16);
                }
            }
        }
    }
    v6 = a1->f0x54_32;
    if (v6 == 0) {
        a1->f0x50_64 = 12;
        return;
    }
    v7 = (uint64_t)v6 * 88;
    v8 = 0;
    do {
        v9 = *(ptr_u *)((void *)a1 + v8 + 88);
        if (v9 != NULL) {
            sub_144dd1d70(v9->f0x30_64);
        }
        v8 = v8 + 88;
    } while (v7 != v8);
    a1->f0x50_64 = 12;
    return;
}
