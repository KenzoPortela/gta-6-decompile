#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb01a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_145cb01a0(struct s_145cb01a0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v7;
    struct s_1401d89d0_1 *v5;
    struct s_1401d89d0_1 *v8;
    uint8_t local_48[48];

    v1 = sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156));
    *(uint8_t *)&local_48[12] = 0;
    *(uint32_u *)&local_48[8] = 0;
    *(uint16_u *)&local_48[13] = 257;
    *(uint64_u *)local_48 = 0x300000000;
    *(uint32_u *)&local_48[15] = 0;
    *(uint16_u *)&local_48[19] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    if (v1 == 0) {
        return;
    }
    v2 = v1 + 16;
    if (a1->f0x118_64 != 0 && a1->f0x120_64 != 0) {
        v3 = sub_140535600(a1, (void *)a1 + 280, 1);
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)v3;
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = sub_1401d89d0(v3 + 128, v5);
            }
        }
        *(uint64_u *)&local_48[24] = v4;
        sub_140532b80(v2, (void *)a1 + 280, 0, local_48);
        sub_144fa99a0((void *)a1 + 280);
        a1->f0x128_32 = 1;
    }
    if (a1->f0x130_64 == 0 || a1->f0x138_64 == 0) {
        return;
    }
    v6 = sub_140535600(a1, (void *)a1 + 304, 1);
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v7 = sub_1401d89d0(v6 + 128, v8);
        }
    }
    *(uint64_u *)&local_48[24] = v7;
    sub_140532b80(v2, (void *)a1 + 304, 1, local_48);
    sub_144fa99a0((void *)a1 + 304);
    a1->f0x140_32 = 1;
    return;
}
